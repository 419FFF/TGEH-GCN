#include "common.h"
typedef struct PackEntry {
  char *file;
  char *dir;
  int offset;
  unsigned int size;
} PackEntry;
typedef struct PackRecord {
  int offset;
  int compressed;
  int size;
  int unk_0C;
  int file;
  int dir;
} PackRecord;
typedef struct PackHeader {
  char magic[4];
  int unk_04;
  int count;
  int dataOffset;
  int fileNameSize;
  int dirNameSize;
} PackHeader;
typedef struct Pack {
  void *handle;
  char *fileNames;
  char *dirNames;
  PackHeader header;
  int counts[256];
  PackEntry *buckets[256];
  PackEntry *entries;
  int current;
  int time;
} Pack;
extern void *fn_80169720(int, int, int);
extern void fn_80169C38(void *);
extern void fn_80169E14(void);
extern void fn_80169E54(void);
extern void *fn_8018417C(const char *, int);
extern int fn_801841F8(void *, void *, int);
extern int fn_80184494(void *, int, int);
extern void fn_80184568(void *);
extern int fn_80134374(const void *, const void *, int);
extern void fn_801341C8(char *, const char *);
extern void fn_80134090(char *, const char *);
extern unsigned int fn_801600E4(const char *);
extern int fn_8019383C(void);
Pack *fn_801B9C80(const char *name)
{
  Pack *pack;
  PackRecord *records;
  PackRecord *rec;
  PackEntry *entry;
  char buf[256];
  unsigned int hash;
  int size;
  short i;

  pack = fn_80169720(sizeof(Pack), 1, 1);
  if (pack == NULL)
  {
    return NULL;
  }
  pack->handle = fn_8018417C(name, 0);
  if (pack->handle == NULL)
  {
    fn_80169C38(pack);
    return NULL;
  }
  fn_801841F8(pack->handle, &pack->header, sizeof(PackHeader));
  pack->entries = fn_80169720(pack->header.count * sizeof(PackEntry), 1, 1);
  pack->dirNames = fn_80169720(pack->header.dirNameSize, 1, 1);
  pack->fileNames = fn_80169720(pack->header.fileNameSize, 1, 1);
  if (fn_80134374(&pack->header, "WART", 4) != 0)
  {
    fn_80169C38(pack);
    return NULL;
  }
  size = pack->header.count * sizeof(PackRecord);
  fn_80169E14();
  records = fn_80169720(size, 1, 1);
  fn_80169E54();
  if (records == NULL)
  {
    fn_80184568(pack->handle);
    fn_80169C38(pack);
    return NULL;
  }
  fn_801841F8(pack->handle, records, size);
  fn_80184494(pack->handle, pack->header.dataOffset, 0);
  fn_801841F8(pack->handle, pack->dirNames, pack->header.dirNameSize);
  fn_801841F8(pack->handle, pack->fileNames, pack->header.fileNameSize);
  for (i = 0; i < pack->header.count; i++)
  {
    rec = &records[i];
    fn_801341C8(buf, pack->dirNames + rec->dir);
    fn_80134090(buf, pack->fileNames + rec->file);
    hash = fn_801600E4(buf);
    hash = hash + (hash >> 8) + (hash >> 16) + (hash >> 24);
    pack->counts[hash & 0xff]++;
  }
  pack->buckets[0] = pack->entries;
  for (i = 1; i < 256; i++)
  {
    pack->buckets[i] = pack->buckets[i - 1] + pack->counts[i - 1];
  }
  for (i = 0; i < 256; i++)
  {
    pack->counts[i] = 0;
  }
  for (i = 0; i < pack->header.count; i++)
  {
    rec = &records[i];
    fn_801341C8(buf, pack->dirNames + rec->dir);
    fn_80134090(buf, pack->fileNames + rec->file);
    hash = fn_801600E4(buf);
    hash = hash + (hash >> 8) + (hash >> 16) + (hash >> 24);
    entry = &pack->buckets[hash & 0xff][pack->counts[hash & 0xff]++];
    entry->file = pack->fileNames + rec->file;
    entry->dir = pack->dirNames + rec->dir;
    entry->offset = rec->offset;
    entry->size = rec->size;
    if (rec->compressed)
    {
      entry->size |= 0x80000000;
    }
  }
  fn_80169C38(records);
  pack->current = -1;
  pack->time = fn_8019383C();
  return pack;
}

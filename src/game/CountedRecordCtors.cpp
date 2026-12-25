// Constructors of CountedBuffer.h records with two values and a copied 8-byte key (+0x18..+0x28): the
// base level sets the type id and counts the object in a per-type and the global counter. Names are
// guesses.
#include "types.h"

extern u8 gCountedRecordVtbl0[] __asm__("g_7101788160");
extern s32 gCountedRecordObjects __asm__("g_71018520C0");

struct CountedRecord {
    void* mVtbl;
    u32 mTypeId;   // 0x08
    void* mBuf;    // 0x10
    u64 mA;        // 0x18
    u64 mB;        // 0x20
    u64 mKey;      // 0x28
};

// m (all users): the type id is stored before the buffer pointer (the original stores the buffer first)
[[gnu::always_inline]] inline void InitCountedRecord(CountedRecord* self, u64 a, u64 b, const u64* key, u32 typeId, s32* typeCount, u8* vtbl) {
    u64 k = *key;
    self->mVtbl = gCountedRecordVtbl0;
    self->mBuf = nullptr;
    self->mTypeId = typeId;
    ++*typeCount;
    __atomic_add_fetch(&gCountedRecordObjects, 1, __ATOMIC_SEQ_CST);
    self->mA = a;
    self->mB = b;
    self->mKey = k;
    self->mVtbl = vtbl;
}

extern s32 gCountedRecordCount3A0798 __asm__("g_710185178C");
extern u8 gCountedRecordVtbl3A0798[] __asm__("g_7101795748");

void InitCountedRecord3A0798(CountedRecord* self, u64 a, u64 b, const u64* key);  // 0x71003A0798

// 0x71003A0798
void InitCountedRecord3A0798(CountedRecord* self, u64 a, u64 b, const u64* key) {
    InitCountedRecord(self, a, b, key, 0x590002, &gCountedRecordCount3A0798, gCountedRecordVtbl3A0798);
}

extern s32 gCountedRecordCount3A1FD8 __asm__("g_710185179C");
extern u8 gCountedRecordVtbl3A1FD8[] __asm__("g_7101795A58");

void InitCountedRecord3A1FD8(CountedRecord* self, u64 a, u64 b, const u64* key);  // 0x71003A1FD8

// 0x71003A1FD8
void InitCountedRecord3A1FD8(CountedRecord* self, u64 a, u64 b, const u64* key) {
    InitCountedRecord(self, a, b, key, 0x5B0002, &gCountedRecordCount3A1FD8, gCountedRecordVtbl3A1FD8);
}

extern s32 gCountedRecordCount3A2218 __asm__("g_7101851794");
extern u8 gCountedRecordVtbl3A2218[] __asm__("g_71017958D0");

void InitCountedRecord3A2218(CountedRecord* self, u64 a, u64 b, const u64* key);  // 0x71003A2218

// 0x71003A2218
void InitCountedRecord3A2218(CountedRecord* self, u64 a, u64 b, const u64* key) {
    InitCountedRecord(self, a, b, key, 0x5A0002, &gCountedRecordCount3A2218, gCountedRecordVtbl3A2218);
}

extern s32 gCountedRecordCount42F968 __asm__("g_71018515E4");
extern u8 gCountedRecordVtbl42F968[] __asm__("g_710179BE88");

void InitCountedRecord42F968(CountedRecord* self, u64 a, u64 b, const u64* key);  // 0x710042F968

// 0x710042F968
void InitCountedRecord42F968(CountedRecord* self, u64 a, u64 b, const u64* key) {
    InitCountedRecord(self, a, b, key, 0x240001, &gCountedRecordCount42F968, gCountedRecordVtbl42F968);
}

extern s32 gCountedRecordCount4B70C8 __asm__("g_7101851D34");
extern u8 gCountedRecordVtbl4B70C8[] __asm__("g_71017A10C8");

void InitCountedRecord4B70C8(CountedRecord* self, u64 a, u64 b, const u64* key);  // 0x71004B70C8

// 0x71004B70C8
void InitCountedRecord4B70C8(CountedRecord* self, u64 a, u64 b, const u64* key) {
    InitCountedRecord(self, a, b, key, 0x10E0005, &gCountedRecordCount4B70C8, gCountedRecordVtbl4B70C8);
}

extern s32 gCountedRecordCountDFC618 __asm__("g_71018515EC");
extern u8 gCountedRecordVtblDFC618[] __asm__("g_710179C010");

void InitCountedRecordDFC618(CountedRecord* self, u64 a, u64 b, const u64* key);  // 0x7100DFC618

// 0x7100DFC618
void InitCountedRecordDFC618(CountedRecord* self, u64 a, u64 b, const u64* key) {
    InitCountedRecord(self, a, b, key, 0x250001, &gCountedRecordCountDFC618, gCountedRecordVtblDFC618);
}

extern s32 gCountedRecordCountDFC678 __asm__("g_71018515F4");
extern u8 gCountedRecordVtblDFC678[] __asm__("g_710179C198");

void InitCountedRecordDFC678(CountedRecord* self, u64 a, u64 b, const u64* key);  // 0x7100DFC678

// 0x7100DFC678
void InitCountedRecordDFC678(CountedRecord* self, u64 a, u64 b, const u64* key) {
    InitCountedRecord(self, a, b, key, 0x260001, &gCountedRecordCountDFC678, gCountedRecordVtblDFC678);
}

extern s32 gCountedRecordCountE0E650 __asm__("g_7101851D24");
extern u8 gCountedRecordVtblE0E650[] __asm__("g_71017A0DB8");

void InitCountedRecordE0E650(CountedRecord* self, u64 a, u64 b, const u64* key);  // 0x7100E0E650

// 0x7100E0E650
void InitCountedRecordE0E650(CountedRecord* self, u64 a, u64 b, const u64* key) {
    InitCountedRecord(self, a, b, key, 0x10C0005, &gCountedRecordCountE0E650, gCountedRecordVtblE0E650);
}

extern s32 gCountedRecordCountE0E6B0 __asm__("g_7101851D2C");
extern u8 gCountedRecordVtblE0E6B0[] __asm__("g_71017A0F40");

void InitCountedRecordE0E6B0(CountedRecord* self, u64 a, u64 b, const u64* key);  // 0x7100E0E6B0

// 0x7100E0E6B0
void InitCountedRecordE0E6B0(CountedRecord* self, u64 a, u64 b, const u64* key) {
    InitCountedRecord(self, a, b, key, 0x10D0005, &gCountedRecordCountE0E6B0, gCountedRecordVtblE0E6B0);
}

extern s32 gCountedRecordCountE173BC __asm__("g_7101851B6C");
extern u8 gCountedRecordVtblE173BC[] __asm__("g_71017A49B0");

void InitCountedRecordE173BC(CountedRecord* self, u64 a, u64 b, const u64* key);  // 0x7100E173BC

// 0x7100E173BC
void InitCountedRecordE173BC(CountedRecord* self, u64 a, u64 b, const u64* key) {
    InitCountedRecord(self, a, b, key, 0xD50003, &gCountedRecordCountE173BC, gCountedRecordVtblE173BC);
}

extern s32 gCountedRecordCountE1741C __asm__("g_7101851B74");
extern u8 gCountedRecordVtblE1741C[] __asm__("g_71017A4B38");

void InitCountedRecordE1741C(CountedRecord* self, u64 a, u64 b, const u64* key);  // 0x7100E1741C

// 0x7100E1741C
void InitCountedRecordE1741C(CountedRecord* self, u64 a, u64 b, const u64* key) {
    InitCountedRecord(self, a, b, key, 0xD60003, &gCountedRecordCountE1741C, gCountedRecordVtblE1741C);
}

extern s32 gCountedRecordCountE1747C __asm__("g_7101851B7C");
extern u8 gCountedRecordVtblE1747C[] __asm__("g_71017A4CC0");

void InitCountedRecordE1747C(CountedRecord* self, u64 a, u64 b, const u64* key);  // 0x7100E1747C

// 0x7100E1747C
void InitCountedRecordE1747C(CountedRecord* self, u64 a, u64 b, const u64* key) {
    InitCountedRecord(self, a, b, key, 0xD70003, &gCountedRecordCountE1747C, gCountedRecordVtblE1747C);
}

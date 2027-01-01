// Constructors of CountedBuffer.h records with four to six copied values: the base level sets the type id and
// counts the object in a per-type and the global counter. Names are guesses.
#include "types.h"
#include "util/Atomic.h"

extern u8 gCountedRecordVtbl0[] __asm__("g_7101788160");
extern s32 gCountedRecordObjects __asm__("g_71018520C0");

struct RecordHead {
    void* mVtbl;
    u32 mTypeId;  // 0x08
    void* mBuf;   // 0x10
    u64 mValues[6];  // 0x18
};
// the barrier keeps the buffer before the type id
[[gnu::always_inline]] inline void InitHead(RecordHead* self, u32 typeId, s32* typeCount) {
    self->mVtbl = gCountedRecordVtbl0;
    asm("" : "+r"(typeId));
    self->mBuf = nullptr;
    self->mTypeId = typeId;
    asm("" ::: "memory");
    ++*typeCount;
    AddCount(&gCountedRecordObjects);
}
void InitTail3A0DD4(void* tail) __asm__("Fn_71003A0DD4");

extern s32 gRecordCountBC0003 __asm__("g_7101851AA4");
extern u8 vt_RecordBC0003[] __asm__("g_71017A3D60");
extern s32 gRecordCountB90003 __asm__("g_7101851A8C");
extern u8 vt_RecordB90003[] __asm__("g_71017A3A50");
extern s32 gRecordCount1130007 __asm__("g_7101851D5C");
extern u8 vt_Record1130007[] __asm__("g_71017ABD50");
void Init3A1B34(RecordHead* self, const u64* a, const u64* b, const u64* c, const u64* d) __asm__("Fn_71003A1B34");
void Init3A0D54(RecordHead* self, const u64* a, const u64* b, const u64* c, const u64* d, const u64* e, const u64* f) __asm__("Fn_71003A0D54");
void Init7FE0A8(RecordHead* self, const u64* a, const u64* b, const u64* c, const u64* d, bool e) __asm__("Fn_71007FE0A8");

// 0x71003A1B34
void Init3A1B34(RecordHead* self, const u64* pa, const u64* pb, const u64* pc, const u64* pd) {
    u64 a = *pa, b = *pb, c = *pc, d = *pd;
    InitHead(self, 0xBC0003, &gRecordCountBC0003);
    self->mValues[0] = a;
    self->mValues[1] = b;
    self->mValues[2] = c;
    self->mValues[3] = d;
    self->mVtbl = vt_RecordBC0003;
    InitTail3A0DD4(&self->mValues[4]);
}

// 0x71003A0D54
void Init3A0D54(RecordHead* self, const u64* pa, const u64* pb, const u64* pc, const u64* pd, const u64* pe, const u64* pf) {
    u64 a = *pa, b = *pb, c = *pc, d = *pd, e = *pe, f = *pf;
    InitHead(self, 0xB90003, &gRecordCountB90003);
    self->mValues[0] = a;
    self->mValues[1] = b;
    self->mValues[2] = c;
    self->mValues[3] = d;
    self->mValues[4] = e;
    self->mValues[5] = f;
    self->mVtbl = vt_RecordB90003;
    InitTail3A0DD4(&self->mValues[6]);
}

// 0x71007FE0A8
void Init7FE0A8(RecordHead* self, const u64* pa, const u64* pb, const u64* pc, const u64* pd, bool e) {
    u64 a = *pa, b = *pb, c = *pc, d = *pd;
    InitHead(self, 0x1130007, &gRecordCount1130007);
    self->mValues[0] = a;
    self->mValues[1] = b;
    self->mValues[2] = c;
    self->mValues[3] = d;
    self->mVtbl = vt_Record1130007;
    *(bool*)&self->mValues[4] = e;
}

extern s32 gRecordCountFD0005 __asm__("g_7101851CAC");
extern u8 vt_RecordFD0005[] __asm__("g_71017A0600");
void InitE0DAAC(RecordHead* self, const u64* a, const u64* b, const u64* c, const u64* d, const u32* e, const u32* f) __asm__("Fn_7100E0DAAC");

// 0x7100E0DAAC
void InitE0DAAC(RecordHead* self, const u64* pa, const u64* pb, const u64* pc, const u64* pd, const u32* pe, const u32* pf) {
    u64 a = *pa, b = *pb, c = *pc, d = *pd;
    InitHead(self, 0xFD0005, &gRecordCountFD0005);
    self->mValues[0] = a;
    self->mValues[1] = b;
    self->mValues[2] = c;
    self->mValues[3] = d;
    self->mVtbl = vt_RecordFD0005;
    ((u32*)&self->mValues[4])[0] = *pe;
    ((u32*)&self->mValues[4])[1] = *pf;
}

struct ListedRecord {
    void* mVtbl;
    u32 mTypeId;    // 0x08
    void* mBuf;     // 0x10
    void* mSource;  // 0x18
    u8 mLoops;      // 0x20
    s32 mCount;     // 0x24
    f32 mStart;     // 0x28
    f32 mLength;    // 0x2C
    f32 mInverse;   // 0x30
    void* mList;    // 0x38
    void* unk40;    // 0x40
};
extern s32 gRecordCount470002 __asm__("g_71018516FC");
extern u8 vt_Record470002[] __asm__("g_7101794C90");
void ReadList39CFD4(void** list, void* reader) __asm__("Fn_710039CFD4");
void InitDF4EB8(ListedRecord* self, u8 loops, void* const* source, s32 count, void* reader, f32 start, f32 length) __asm__("Fn_7100DF4EB8");

// 0x7100DF4EB8
void InitDF4EB8(ListedRecord* self, u8 loops, void* const* pSource, s32 count, void* reader, f32 start, f32 length) {
    void* source = *pSource;
    InitHead((RecordHead*)self, 0x470002, &gRecordCount470002);
    self->mSource = source;
    self->mVtbl = vt_Record470002;
    self->mLoops = loops;
    self->mCount = count;
    self->mStart = start;
    self->mLength = length;
    self->mInverse = 1.0f / length;
    self->mList = nullptr;
    self->unk40 = nullptr;
    ReadList39CFD4(&self->mList, reader);
}

void* operator new(size_t size, const char* name, void* pool);

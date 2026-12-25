// Constructor of an object with two shared filters (taken from the arguments; a missing first one is made
// with the mask g_7101827618 | g_7101827620, a missing second one from the key g_710182763C), two vectors of
// 0x60-byte variant records reserved for 32 (type +0, 0x3C bytes of data, a payload of 0 / 16 / 24 / 28 / 32
// bytes by type) and five more containers sized 32 / 32 / 32 / 5 / 5. Names are guesses.
// Status M: equiv REAL-EQUAL in all 160 states (100 % / 100 %, MP4_EQUIV_VOIDRET=1) with tools/synth/FnEFBEA8.py;
// the only notes are saved frame registers next to the key passed to Fn_7100863D60. 23 of 24 mutants caught,
// the other one changes a relocated address.
#include "util/Heap.h"
#include "util/SharedPtr.h"
#include "util/VectorInsert.h"

void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap);
void* operator new(size_t size, const char* tag, void* heap);
// memcpy that clang does not expand inline (the original calls it for the 0x3C bytes)
void CopyBytesEFBEA8(void* dst, const void* src, size_t size) __asm__("memcpy");
void ZeroBytesEFBEA8(void* dst, int value, size_t size) __asm__("memset");

extern const u8 vt_ObjEFBEA8[] __asm__("g_71017BEB20");
extern const u8 vt_FilterCtrlEFBEA8[] __asm__("g_71017BEB80");
extern const u8 vt_FilterEFBEA8[] __asm__("g_71017B8A78");
extern const u32 gMaskAEFBEA8 __asm__("g_7101827618");
extern const u32 gMaskBEFBEA8 __asm__("g_7101827620");
extern const u32 gKeyEFBEA8 __asm__("g_710182763C");

struct P16EFBEA8 {
    u64 a, b;
};
struct P24EFBEA8 {
    u64 a, b, c;
};
struct P28EFBEA8 {
    u64 a, b, c;
    u32 d;
};
struct P32EFBEA8 {
    u64 a, b, c, d;
};

struct RecordEFBEA8 {
    s32 mType;       // 0x00
    u8 mData[0x3C];  // 0x04
    union {          // 0x40
        P24EFBEA8 m1;
        P16EFBEA8 m3;
        P32EFBEA8 m4;
        P28EFBEA8 m5;
    };

    RecordEFBEA8(RecordEFBEA8&& o) {
        mType = o.mType;
        CopyBytesEFBEA8(mData, o.mData, sizeof(mData));
        switch (mType) {
        case 1:
            m1 = o.m1;
            break;
        case 3:
            m3 = o.m3;
            break;
        case 4:
            m4 = o.m4;
            break;
        case 5:
            m5.a = o.m5.a;
            m5.b = o.m5.b;
            m5.c = o.m5.c;
            m5.d = o.m5.d;
            break;
        }
    }
};
static_assert(sizeof(RecordEFBEA8) == 0x60);

struct RecordVecEFBEA8 {
    s32 mCount;            // 0x00
    s32 mCapacity;         // 0x04
    RecordEFBEA8* mData;   // 0x08

    static RecordEFBEA8* Allocate(u64 cap) {
        return (RecordEFBEA8*)AllocTagged(cap * sizeof(RecordEFBEA8), 2, 1, 8, "NA(0)", "uint8");
    }
    static void Release(RecordEFBEA8* data) { HeapFree(data); }
};

struct ListEFBEA8 {
    u64 m00, m08;
};

// the made filter: a shared control block with the filter behind it
struct FilterBlockEFBEA8 {
    const void* mCtrlVtbl;  // 0x00
    s32 mRefCount;          // 0x08
    u8 _0C[4];
    const void* mVtbl;      // 0x10
    u32 m18;                // 0x18
    u32 mMask;              // 0x1C
};

void InitList80(ListEFBEA8* l, s32 n) __asm__("fn_71002102D8");
void InitList90(ListEFBEA8* l, s32 n) __asm__("Fn_710091D9CC");
void InitListA0(ListEFBEA8* l, s32 n) __asm__("Fn_71004463DC");
void InitListB0(ListEFBEA8* l, s32 n) __asm__("fn_71008F1BA4");
void InitListC0(ListEFBEA8* l, s32 n) __asm__("Fn_71008F1C3C");
TSharedPtr<void> MakeFilterEFBEA8(const u32* key) __asm__("Fn_7100863D60");

struct ObjEFBEA8 {
    const void* mVtbl;            // 0x00
    u64 mOwner;                   // 0x08
    u64 m10;                      // 0x10
    TSharedPtr<void> mFilterA;    // 0x18
    TSharedPtr<void> mFilterB;    // 0x28
    u64 m38;                      // 0x38
    u32 m40;                      // 0x40
    u32 m44, m48, m4C, m50, m54;  // 0x44
    u8 m58;                       // 0x58
    struct {
        RecordVecEFBEA8 mRecordsA;    // 0x60
        RecordVecEFBEA8 mRecordsB;    // 0x70
        ListEFBEA8 m80, m90, mA0, mB0, mC0, mD0;
    } mC;                         // 0x60

    ObjEFBEA8(u64 owner, const TSharedPtr<void>& a, const TSharedPtr<void>& b) __asm__("Fn_7100EFBEA8");
};
static_assert(__builtin_offsetof(ObjEFBEA8, mC) == 0x60);
static_assert(sizeof(ObjEFBEA8) == 0xE0);

// 0x7100EFBEA8
ObjEFBEA8::ObjEFBEA8(u64 owner, const TSharedPtr<void>& a, const TSharedPtr<void>& b)
    : mVtbl(vt_ObjEFBEA8), mOwner(owner), m10(0), mFilterA(a), mFilterB(b), m38(0), m40(0), m44(0), m48(0),
      m4C(0), m50(0), m54(0), m58(0) {
    ZeroBytesEFBEA8(&mC, 0, sizeof(mC));
    if (!mFilterA.mPtr) {
        u32 mask = gMaskAEFBEA8 | gMaskBEFBEA8;
        FilterBlockEFBEA8* f = (FilterBlockEFBEA8*)operator new(0x20, "NA(0)", nullptr);
        f->mRefCount = 1;
        f->mCtrlVtbl = vt_FilterCtrlEFBEA8;
        f->m18 = 0;
        f->mMask = mask;
        f->mVtbl = vt_FilterEFBEA8;
        mFilterA.MoveFromCold(TSharedPtr<void>(&f->mVtbl, (RefCounted*)f, TSharedPtr<void>::AdoptTag{}));
    }
    if (!mFilterB.mPtr) {
        u32 key = gKeyEFBEA8;
        TSharedPtr<void> made = MakeFilterEFBEA8(&key);
        mFilterB.MoveFromCold(static_cast<TSharedPtr<void>&&>(made));
    }
    InitList90(&mC.m90, 32);
    ReserveElements<RecordEFBEA8>(&mC.mRecordsA, 32);
    ReserveElements<RecordEFBEA8>(&mC.mRecordsB, 32);
    InitListA0(&mC.mA0, 32);
    InitList80(&mC.m80, 32);
    m44 = 0;
    m48 = 0;
    m4C = 0;
    m50 = 0;
    m54 = 0;
    InitListB0(&mC.mB0, 5);
    InitListC0(&mC.mC0, 5);
}

// Constructor of a large manager (0x1DD48 bytes): owner, a back pointer, ids and three lengths derived from a
// table value (Fn_710084B570), two pools of 25 shared slots (Fn_7100846098), a table of 0xD27 entries, a free
// list over them (Fn_71007AB214), and the first pool filled with 25 fresh items (blocks of 0x720 bytes,
// vtable 0x71017847F8) that know the owner, the back pointer and their index. Names are guesses.
#include "util/KeyedSharedPtr.h"
#include "util/Heap.h"

extern "C" void* memset(void* dst, int c, size_t n);

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

f32 BaseLength845D84(u32 kind) __asm__("Fn_710084B570");  // 0x710084B570
extern const f32 kLengthScale845D84 __asm__("g_71013BEE5C");  // 0x71013BEE5C

struct Blob845D84 {
    u32 m[6];
};
extern const Blob845D84 kBlob845D84 __asm__("g_71013C2E70");  // 0x71013C2E70

struct Slot845D84 {
    u32 a = 0;
    u32 b = 0;
    u8 c = 0;
    u8 d = 0xFF;
};
static_assert(sizeof(Slot845D84) == 0xC);

struct Pair845D84 {
    s32 mId = -1;
    u32 mValue = 0;
};

struct Item845D84 {
    u64 mOwner;          // 0x000
    void* mParent;       // 0x008
    u32 mIndex;          // 0x010
    u32 mZero[12] = {};  // 0x014
    u8 mFlag = 0;        // 0x044
    u8 mLast = 0xFF;     // 0x045
    u32 mSlotCapacity = 16;   // 0x048
    Slot845D84 mSlots[16];    // 0x04C
    u32 mPairCapacity = 192;  // 0x10C
    Pair845D84 mPairs[192];   // 0x110

    Item845D84(u64 owner, void* parent, u32 index) : mOwner(owner), mParent(parent), mIndex(index) {}
};
static_assert(sizeof(Item845D84) == 0x710);

struct ItemBlock845D84 {
    void* mVtbl;       // 0x00
    s32 mRefCount;     // 0x08
    Item845D84 mItem;  // 0x10
};
extern u8 vt_ItemBlock845D84[] __asm__("g_71017847F8");  // 0x71017847F8

// a TKeyedPtr<Item845D84> that Fn_7100846098 constructs
struct SlotPtr845D84 {
    Item845D84* mPtr;
    RefCounted* mOwner;
};
struct Pool845D84 {
    u32 mCount;                  // 0x00
    SlotPtr845D84 mSlots[25];    // 0x08
};
static_assert(sizeof(Pool845D84) == 0x198);
void InitPool845D84(Pool845D84* pool) __asm__("Fn_7100846098");  // 0x7100846098

struct Entry845D84 {
    s32 a = -1, b = -1, c = -1;
    u32 d = 0;
    s32 e = -1, f = -1;
    u32 g = 0;
};
static_assert(sizeof(Entry845D84) == 0x1C);

struct Table845D84 {
    Entry845D84 mEntries[0xD27];
};

struct FreeList845D84 {
    u8 mData[0x18];
};
void InitFreeList845D84(FreeList845D84* list, u64 count, u32 first) __asm__("Fn_71007AB214");  // 0x71007AB214

struct Manager845D84 {
    u64 mOwner;          // 0x00
    void* mSelf;         // 0x08
    u8 mFlag;            // 0x10
    u32 mId;             // 0x14
    u32 mKind;           // 0x18
    f32 mLength;         // 0x1C
    f32 mLength4;        // 0x20
    f32 mLengthScaled;   // 0x24
    s64 m28;             // 0x28
    s64 m30;             // 0x30
    s32 m38;             // 0x38
    u8 m3C;              // 0x3C
    u64 m40, m48, m50;   // 0x40
    u32 m58;             // 0x58
    Blob845D84 mBlob;    // 0x5C
    Pool845D84 mPoolA;   // 0x78
    Pool845D84 mPoolB;   // 0x210
    alignas(4) u8 mTable[sizeof(Table845D84)];  // 0x3A8, a Table845D84 built in the body
    u32 mCount;          // 0x173EC
    u64 mStorage[0xD27];      // 0x173F0
    FreeList845D84 mFree;     // 0x1DD28
    u32 m1DD40;               // 0x1DD40

    Manager845D84(u64 owner, u32 id, u32 kind, u8 flag);
};
static_assert(__builtin_offsetof(Manager845D84, mPoolA) == 0x78);
static_assert(__builtin_offsetof(Manager845D84, mTable) == 0x3A8);
static_assert(sizeof(Table845D84) == 0x17044);
static_assert(__builtin_offsetof(Manager845D84, mCount) == 0x173EC);
static_assert(__builtin_offsetof(Manager845D84, mFree) == 0x1DD28);

// 0x7100845D84
Manager845D84::Manager845D84(u64 owner, u32 id, u32 kind, u8 flag)
    : mOwner(owner), mSelf(this), mFlag(flag), mId(id), mKind(kind), mLength(BaseLength845D84(kind)),
      mLength4(mLength * 4.0f), mLengthScaled(mLength * kLengthScale845D84), m28(-1), m30(-1), m38(-1), m3C(0),
      m40(0), m48(0), m50(0), m58(0), mBlob(kBlob845D84) {
    InitPool845D84(&mPoolA);
    InitPool845D84(&mPoolB);
    new (mTable) Table845D84();  // value-initialized: zeroed, then its entries constructed
    mCount = 0;
    InitFreeList845D84(&mFree, 0xD27, 0);
    m1DD40 = 0;
    for (s64 i = 0; i < 25; i++) {
        ItemBlock845D84* block = (ItemBlock845D84*)operator new(sizeof(ItemBlock845D84), "NA(0)", nullptr);
        block->mRefCount = 1;
        block->mVtbl = vt_ItemBlock845D84;
        new (&block->mItem) Item845D84(mOwner, &mSelf, (u32)i);
        Item845D84* nv = &block->mItem;
        RefCounted* nb = (RefCounted*)block;
        SlotPtr845D84* slot = &mPoolA.mSlots[i];
        if (slot->mPtr != nv) {
            if (__atomic_sub_fetch(&slot->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                slot->mOwner->Destroy();  // cold
            slot->mPtr = nv;
            slot->mOwner = nb;
            nb = &gEmptyKeyedObject;
            nb->AddRef();
        }
        if (__atomic_sub_fetch(&nb->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            nb->Destroy();  // cold
    }
}

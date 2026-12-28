// Constructor of a handle to the slot of a 16 byte id in a global registry (created on first use): finds
// the id without the lock, else under the registry's spin lock appends it with an empty slot (a small
// vector of keyed references with room for one inline). The invalid id gets slot -2. The other copy of
// this code (dupes.py) is the same constructor for another registry type. Names are guesses.
#include "types.h"
#include "util/KeyedSharedPtr.h"
#include "util/Heap.h"

namespace nn::os {
void YieldThread();
}

struct FrameTiming;
void WaitForLock(FrameTiming* timing);  // 0x7100057E44

void Memcpy(void* dst, const void* src, u64 size) __asm__("memcpy");

struct [[gnu::packed, gnu::aligned(4)]] Id108120 {
    u64 lo, hi;
};

struct SlotItem {
    TKeyedPtr<void> mRef;  // 0x00
    u8 mData[0x24];        // 0x10

    [[gnu::always_inline]] SlotItem(SlotItem&& o) : mRef((TKeyedPtr<void>&&)o.mRef) {
        Memcpy(mData, o.mData, sizeof(mData));
    }
};
static_assert(sizeof(SlotItem) == 0x38);

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

struct Slot {
    u32 mUnk00;                   // 0x00
    bool mOnHeap;                 // 0x04
    s32 mCount;                   // 0x08, items in mInline
    alignas(8) u8 mInline[0x38];  // 0x10, one SlotItem
    s32 mHeapCount;               // 0x48
    u32 mHeapCapacity;            // 0x4C
    SlotItem* mHeap;              // 0x50
    SlotItem* mData;              // 0x58, mInline or mHeap

    SlotItem* Inline() { return (SlotItem*)mInline; }

    Slot() : mUnk00(0), mOnHeap(false), mCount(0), mHeapCount(0), mHeapCapacity(0), mHeap(nullptr) {
        mData = Inline();
    }
    [[gnu::always_inline]] void DestroyInline() {
        for (s32 i = 0; i < mCount; ++i)
            Inline()[i].~SlotItem();
    }
    [[gnu::always_inline]] void DestroyHeap() {
        if (mHeapCount != 0) {
            for (SlotItem *it = mHeap, *end = mHeap + mHeapCount; it != end; ++it)
                it->~SlotItem();
        }
    }
    [[gnu::always_inline]] ~Slot() {
        DestroyHeap();
        if (mHeap)
            HeapFree(mHeap);
        DestroyInline();
    }
    [[gnu::always_inline]] Slot& operator=(Slot&& o) {
        if (this != &o) {
            mUnk00 = o.mUnk00;
            mOnHeap = o.mOnHeap;
            o.mUnk00 = 0;
            o.mOnHeap = false;
            DestroyInline();
            mCount = o.mCount;
            for (s32 i = 0; i < mCount; ++i)
                new (&Inline()[i]) SlotItem((SlotItem&&)o.Inline()[i]);
            o.DestroyInline();
            o.mCount = 0;
            DestroyHeap();
            mHeapCount = 0;
            if (mHeap)
                HeapFree(mHeap);
            mHeapCount = o.mHeapCount;
            mHeapCapacity = o.mHeapCapacity;
            mHeap = o.mHeap;
            o.mHeapCount = 0;
            o.mHeapCapacity = 0;
            o.mHeap = nullptr;
            mData = mOnHeap ? mHeap : Inline();
            o.mData = o.Inline();
            o.mOnHeap = false;
        }
        return *this;
    }
};
static_assert(sizeof(Slot) == 0x60);

struct Registry {
    u32 _00;
    Id108120 mIds[0x400];  // 0x00004
    u8 _4004[0xC];
    Slot mSlots[0x400];    // 0x04010
    u32 mCount;            // 0x1C010, atomic
    s32 mSpinCount;        // 0x1C014, FrameTiming
    s32 mLock;             // 0x1C018
    u8 _1C01C[0x1C088 - 0x1C01C];
};
static_assert(sizeof(Registry) == 0x1C088);
static_assert(__builtin_offsetof(Registry, mSlots) == 0x4010);

void ConstructRegistry(Registry* r) __asm__("Fn_7100134078");

extern Registry* gRegistry __asm__("g_710182FB50");
extern const Id108120 gInvalidId __asm__("g_710182F520");
extern u8* const gBaseVtable __asm__("g_7101822F28");  // GOT entry
extern u8 gVtable[] __asm__("g_7101776590");
extern u8 gVtable202EF0[] __asm__("g_7101776600");

struct GuidSlotHandle {
    void* mVtable;  // 0x00
    u64 mUnk08;     // 0x08
    u64 mUnk10;     // 0x10
    u32 mArg;       // 0x18
    s32 mSlot;      // 0x1C
};

static inline s64 Find(Registry* r, const Id108120* id, u32 count) {
    u32 i = 0;
    for (; i < count; ++i)
        if (r->mIds[i].lo == id->lo && r->mIds[i].hi == id->hi)
            break;
    return i == count ? -1 : (s64)i;
}

void InitGuidSlotHandle108120(GuidSlotHandle* self, const Id108120* id, u32 arg)
    __asm__("_Z24InitGuidSlotHandle108120P20GuidSlotHandle108120PK8Id108120j");  // 0x7100108120
void InitGuidSlotHandle202EF0(GuidSlotHandle* self, const Id108120* id, u32 arg)
    __asm__("Fn_7100202EF0");  // 0x7100202EF0

[[gnu::always_inline]] static inline void InitGuidSlotHandle(GuidSlotHandle* self, const Id108120* id, u32 arg,
                                                            u8* vtable) {
    self->mUnk10 = 0;
    self->mArg = arg;
    self->mVtable = gBaseVtable + 0x10;
    self->mUnk08 = 0;
    s32 slot;
    if (id->lo == gInvalidId.lo && id->hi == gInvalidId.hi) {
        slot = -2;
    } else {
        Registry* r = gRegistry;
        if (!r) {
            r = (Registry*)operator new(sizeof(Registry), "NA(0)", nullptr);
            ConstructRegistry(r);
            gRegistry = r;
        }
        s64 found = Find(r, id, __atomic_load_n(&r->mCount, __ATOMIC_ACQUIRE));
        if (found >= 0) {
            slot = (s32)found;
        } else {
            for (s32 i = 0;; i++) {
                s32 expected = 0;
                if (__atomic_compare_exchange_n(&r->mLock, &expected, 1, true, __ATOMIC_ACQ_REL,
                                                __ATOMIC_ACQUIRE))
                    break;
                s32 n = r->mSpinCount;
                if (n == 0) {
                    if (i >= 10000)
                        nn::os::YieldThread();
                } else if (i < (n >> 2)) {
                } else if (i < (n >> 1)) {
                    asm volatile("yield");  // warm 100
                } else if (i < n) {
                    nn::os::YieldThread();
                } else {
                    WaitForLock((FrameTiming*)&r->mSpinCount);
                }
            }
            found = Find(r, id, __atomic_load_n(&r->mCount, __ATOMIC_ACQUIRE));
            if (found >= 0) {
                slot = (s32)found;
            } else {
                u32 n = __atomic_load_n(&r->mCount, __ATOMIC_ACQUIRE);
                r->mIds[n] = *id;
                r->mSlots[n] = Slot();
                __atomic_add_fetch(&r->mCount, 1, __ATOMIC_ACQ_REL);
                slot = (s32)n;
            }
            __atomic_store_n(&r->mLock, 0, __ATOMIC_RELEASE);
        }
    }
    self->mSlot = slot;
    self->mVtable = vtable;
}

// 0x7100108120
void InitGuidSlotHandle108120(GuidSlotHandle* self, const Id108120* id, u32 arg) {
    InitGuidSlotHandle(self, id, arg, gVtable);
}

// the same handle with another final vtable: original and compiled code equal those of 0x7100108120 up to
// that address. equiv with tools/synth/GuidSlot202EF0.py: REAL-EQUAL, 67 % / 70 %; most of the rest moves and
// destroys the items of the empty temporary Slot and never runs.
// 0x7100202EF0
void InitGuidSlotHandle202EF0(GuidSlotHandle* self, const Id108120* id, u32 arg) {
    InitGuidSlotHandle(self, id, arg, gVtable202EF0);
}

extern ENGINE_API const Id108120 gInvalidIdGot131530;  // GOT entry 0x71018231E8

s32 FindOrAddGuidSlot(const Id108120* id) __asm__("fn_7100131530");

// the slot lookup of the constructor alone, returning the slot (-2 for the invalid id); the invalid id
// is read through the GOT here
// 0x7100131530
s32 FindOrAddGuidSlot(const Id108120* id) {
    if (id->lo == gInvalidIdGot131530.lo && id->hi == gInvalidIdGot131530.hi)
        return -2;
    Registry* r = gRegistry;
    if (!r) {
        r = (Registry*)operator new(sizeof(Registry), "NA(0)", nullptr);
        ConstructRegistry(r);
        gRegistry = r;
    }
    s64 found = Find(r, id, __atomic_load_n(&r->mCount, __ATOMIC_ACQUIRE));
    if (found >= 0)
        return (s32)found;
    for (s32 i = 0;; i++) {
        s32 expected = 0;
        if (__atomic_compare_exchange_n(&r->mLock, &expected, 1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE))
            break;
        s32 n = r->mSpinCount;
        if (n == 0) {
            if (i >= 10000)
                nn::os::YieldThread();
        } else if (i < (n >> 2)) {
        } else if (i < (n >> 1)) {
            asm volatile("yield");  // warm 100
        } else if (i < n) {
            nn::os::YieldThread();
        } else {
            WaitForLock((FrameTiming*)&r->mSpinCount);
        }
    }
    s32 slot;
    found = Find(r, id, __atomic_load_n(&r->mCount, __ATOMIC_ACQUIRE));
    if (found >= 0) {
        slot = (s32)found;
    } else {
        u32 n = __atomic_load_n(&r->mCount, __ATOMIC_ACQUIRE);
        r->mIds[n] = *id;
        r->mSlots[n] = Slot();
        __atomic_add_fetch(&r->mCount, 1, __ATOMIC_ACQ_REL);
        slot = (s32)n;
    }
    __atomic_store_n(&r->mLock, 0, __ATOMIC_RELEASE);
    return slot;
}

// More small helpers the generators could not express. Names are guesses.
#include "types.h"
#include "nn/Result.h"
#include "util/RefCounted.h"

extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

// a {key, reference} item in a ring buffer
struct RefItem2CEA60 {
    u64 mKey;
    RefCounted* mObj;
};
struct Ring2CEA60 {
    RefItem2CEA60* mData;  // 0x00
    u64 mStart;            // 0x08
    u64 unk10;
    s32 mCapacity;         // 0x18
};

// moves the items from (ring, index) up to (endRing, endIndex) to out; the sources keep empty references
void MoveRingItems2CEA60(Ring2CEA60* ring, u64 index, Ring2CEA60* endRing, u64 endIndex, RefItem2CEA60* out) __asm__("fn_71002CEA60");
// the same function under its placeholder name: the original's recursion is a plain tail call (the callee
// was another instance that the linker folded into this one)
void MoveRingItemsNext2CEA60(Ring2CEA60* ring, u64 index, Ring2CEA60* endRing, u64 endIndex, RefItem2CEA60* out) __asm__("Fn_71002CEA60");
// 0x71002CEA60
void MoveRingItems2CEA60(Ring2CEA60* ring, u64 index, Ring2CEA60* endRing, u64 endIndex, RefItem2CEA60* out) {
    if (ring == endRing) {
        if (index == endIndex)
            return;  // cold
    }
    RefItem2CEA60* data = ring->mData;
    u64 i = ring->mStart + index;
    u64 wrapped;
    bool below = __builtin_sub_overflow(i, (u64)(s64)ring->mCapacity, &wrapped);
    RefItem2CEA60* src = &data[below ? i : wrapped];
    out->mKey = src->mKey;
    out->mObj = src->mObj;
    src->mKey = 0;
    src->mObj = &gEmptyKeyedObject;
    gEmptyKeyedObject.AddRef();
    MoveRingItemsNext2CEA60(ring, index + 1, endRing, endIndex, out + 1);
}

namespace nn::result::detail {
[[noreturn]] void OnUnhandledResult(Result result);
}
namespace nn::hid {
struct VibrationNodeConnection {
    VibrationNodeConnection();
    u8 storage[0x38];
};
class VibrationPlayer {
public:
    VibrationPlayer();
    Result Load(const void* data, size_t size);
    u8 storage[0xD0];
};
}  // namespace nn::hid

// a vibration file played into two connections
struct VibrationClipD3608C {
    nn::hid::VibrationPlayer mPlayer;          // 0x000
    nn::hid::VibrationNodeConnection mConnA;   // 0x0D0
    nn::hid::VibrationNodeConnection mConnB;   // 0x108
    u16 mUnk140;                               // 0x140
    u32 mUnk144;                               // 0x144
    void* mUnk148;                             // 0x148

    VibrationClipD3608C(const void* data, s32 size) __asm__("fn_7100D3608C");
};

// 0x7100D3608C
VibrationClipD3608C::VibrationClipD3608C(const void* data, s32 size) : mUnk140(0), mUnk144(0), mUnk148(nullptr) {
    nn::Result r = mPlayer.Load(data, size);
    if (r.IsFailure())
        nn::result::detail::OnUnhandledResult(r);  // cold
}

struct Toggle790680 {
    float mValue;
    bool mOn;
};
struct Obj790680 {
    u8 unk000[0x450];
    Toggle790680 mA;  // 0x450
    Toggle790680 mB;  // 0x458
};
struct Msg790680 {
    s32 mType;
    u8 unk004[0x104];
    float mValue;  // 0x108
};
void Apply7906E4(Obj790680* self) __asm__("Fn_71007906E4");

void OnMessage790680(Obj790680* self, void* sender, const Msg790680* msg) __asm__("fn_7100790680");
// 0x7100790680
void OnMessage790680(Obj790680* self, void* sender, const Msg790680* msg) {  // hot 1
    switch (msg->mType) {
    case 0xF: {
        float value = msg->mValue;  // warm 100
        self->mB.mOn = true;
        self->mB.mValue = value;
        break;
    }
    case 0xD: {
        float value = msg->mValue;
        self->mA.mOn = true;
        self->mA.mValue = value;
        break;
    }
    case 0xE:
        self->mA.mOn = false;
        break;
    case 0x10:
        self->mB.mOn = false;
        break;
    default:
        return;
    }
    Apply7906E4(self);
}

// AppResUnk18Unk10's 0x18 byte items: {object, control block (count at +8), extra}
struct AppResUnk18Item30DB10 {
    void* mObj;
    u8* mCtrl;
    u64 mExtra;
};
void Free(void* ptr);  // 0x7100002A38

void DestroyAppResUnk18Items(u8* begin, u8* end) __asm__("Fn_710030DB10");
// 0x710030DB10
void DestroyAppResUnk18Items(u8* begin, u8* end) {
    for (AppResUnk18Item30DB10* it = (AppResUnk18Item30DB10*)begin; it != (AppResUnk18Item30DB10*)end; it++) {
        if (it->mCtrl && __atomic_sub_fetch((s32*)(it->mCtrl + 8), 1, __ATOMIC_SEQ_CST) == 0)
            Free(it->mCtrl);
    }
}

// ---- virtual call through a vtable slot given by its byte offset
template <typename R, typename... A>
static inline R VCall(void* obj, u32 offset, A... args) {
    return ((R(*)(void*, A...))(*(void***)obj)[offset / 8])(obj, args...);
}

struct Vec3_35ED20 {
    float x, y, z;
};
static inline Vec3_35ED20 operator*(const Vec3_35ED20& v, float s) {
    return Vec3_35ED20{v.x * s, v.y * s, v.z * s};
}
static inline Vec3_35ED20 operator+(const Vec3_35ED20& a, const Vec3_35ED20& b) {
    return Vec3_35ED20{a.x + b.x, a.y + b.y, a.z + b.z};
}
struct Frame35ED20 {
    u8 unk00[0x3C];
    Vec3_35ED20 mPos;  // 0x3C
};
struct Obj35ED20 {
    u8 unk00[0x38];
    Frame35ED20* mFrame;  // 0x38
    u8 unk40[0x4C];
    u16 mFlags;           // 0x8C
};
Vec3_35ED20 Velocity1B9490(void* self, Obj35ED20* obj) __asm__("Fn_71001B9490");
Vec3_35ED20 Predict35ED90(void* self, Obj35ED20* obj, float t) __asm__("Fn_710035ED90");

// where obj is after t seconds
Vec3_35ED20 Predict35ED20(void* self, Obj35ED20* obj, float t) __asm__("fn_710035ED20");
// 0x710035ED20
Vec3_35ED20 Predict35ED20(void* self, Obj35ED20* obj, float t) {
    if (obj->mFlags & 0x80)
        return Predict35ED90(self, obj, t);
    Vec3_35ED20 v = Velocity1B9490(self, obj);
    return obj->mFrame->mPos + v * t;
}

struct PageMap94206C {
    u8* mBase;     // 0x00
    u64 mSize;     // 0x08
    u64* mPages;   // 0x10, one word per MB
    u64 mCount;    // 0x18
};
void ZeroBytes(void* dst, size_t size) __asm__("Fn_7100847E50");

// base and size must be 1 MB aligned; pages needs a word per MB
bool InitPageMap94206C(PageMap94206C* self, u8* base, u64 size, u64* pages, u64 pagesSize) __asm__("fn_710094206C");
// 0x710094206C
[[gnu::cold]] bool InitPageMap94206C(PageMap94206C* self, u8* base, u64 size, u64* pages, u64 pagesSize) {
    if (!self->mPages) {
        if (!base || !size || !pages || !pagesSize)
            return false;
        if (!(((u64)base | size) & 0xFFFFF)) {
            u64 count = (size + 0xFFFFF) >> 20;
            if (pagesSize >= count * 8) {
                self->mBase = base;
                self->mSize = size;
                self->mPages = pages;
                self->mCount = count;
                ZeroBytes(pages, pagesSize);
                return true;
            }
        }
    }
    return false;
}

// ---- take the entry with a handle out of its type's list (under the write lock)
namespace nn::os {
struct ReaderWriterLockType;
void AcquireWriteLock(ReaderWriterLockType* lock);
void ReleaseWriteLock(ReaderWriterLockType* lock);
}  // namespace nn::os

struct HandleList9011C0 {
    u8 unk00[0x68];
};
// removes the first node the predicate accepts and returns it (0 if none)
void* TakeIf9011C0(HandleList9011C0* list, bool (*pred)(void* item, const u64* key),
                   const u64* key) __asm__("Fn_71008EFBA8");
bool HandleEquals9011C0(void* item, const u64* key) __asm__("Fn_7100E76A6C");

struct HandleTable9011C0 {
    u8 unk000[0x558];
    HandleList9011C0 mLists[11];  // 0x558, one per handle type
    u8 unk9D0[0x330];
    u8 mLock[0x20];               // 0xD00
};

struct Handle9011C0 {
    u32 mIndex;
    u8 mType;
    u8 unk05[3];
};

// Status M: equiv EQUAL 100 / 100 % (eqbatch, big budget, weak notes only); mutations: different 6 (50.0 %), inconclusive 6 (50.0 %).
// 0x71009011C0
void* TakeHandle9011C0(HandleTable9011C0* table, u64 handle) {
    nn::os::ReaderWriterLockType* lock = (nn::os::ReaderWriterLockType*)table->mLock;
    nn::os::AcquireWriteLock(lock);
    void* result;
    u32 type = ((u32)(handle >> 32)) << 24 >> 24;
    if (type <= 10) {
        u64 key = handle;
        void* node = TakeIf9011C0(&table->mLists[type], HandleEquals9011C0, &key);
        if (node) {
            result = (u8*)node - 8;
            goto done;
        }
    }
    result = nullptr;  // cold
done:
    nn::os::ReleaseWriteLock(lock);
    return result;
}

// ---- cancel a job slot by its handle and wait until the slot has moved on
struct JobSlot3FA20 {
    u8 unk00[0xC];
    u32 mHandle;  // 0x0C, read with acquire
    u8 unk10[0x70];
};
struct JobSystem3FA20 {
    void* mQueue;              // 0x000
    u8 unk008[0x2F8];
    JobSlot3FA20 mSlots[1024];  // 0x300
};
extern JobSystem3FA20* gJobSystem3FA20;  // 0x710182C830
void CancelSlot3FA20(void* queue, JobSlot3FA20* slot, u64 flag) __asm__("Fn_710008F360");

void CancelJob3FA20(u32 handle, u8 flag) __asm__("fn_710003FA20");
// 0x710003FA20
void CancelJob3FA20(u32 handle, u8 flag) {
    if (!handle)
        return;
    JobSystem3FA20* first = gJobSystem3FA20;
    u32 index = handle & 0x3FF;
    if (__atomic_load_n(&first->mSlots[index].mHandle, __ATOMIC_ACQUIRE) != handle)
        return;
    JobSystem3FA20* sys = gJobSystem3FA20;  // cold
    JobSlot3FA20* slot = &sys->mSlots[index];  // cold
    CancelSlot3FA20(sys->mQueue, slot, flag);  // cold
    while (__atomic_load_n(&gJobSystem3FA20->mSlots[index].mHandle, __ATOMIC_ACQUIRE) == handle)  // cold
        __builtin_arm_yield();  // cold
}

// ---- two fixed pools (0x400 small and 0x400 large entries) behind a spin lock
struct SpinLock134;
void InitSpinLock134(SpinLock134* lock, int spinCount) __asm__("_Z17InitResourceListAP13ResourceListAi");

struct __attribute__((packed, aligned(4))) SmallEntry13420C {
    u64 a, b;
};
struct LargeEntry13420C {
    u32 mId;        // 0x00
    u8 mFlag;       // 0x04
    u32 mCount;     // 0x08
    u32 mUnk0C;     // 0x0C
    u8 mInline[0x38];  // 0x10
    u64 mUnk48;     // 0x48
    u64 mUnk50;     // 0x50
    u8* mData;      // 0x58, mInline at first
};
struct SmallPool13420C {
    u32 mCount;                       // 0x0000
    SmallEntry13420C mEntries[0x400];  // 0x0004
};
struct LargePool13420C {
    u32 mCount;                       // 0x00000
    LargeEntry13420C mEntries[0x400];  // 0x00008
};
struct Pools13420C {
    SmallPool13420C mSmall;  // 0x00000
    LargePool13420C mLarge;  // 0x04008
    u32 mUsed;               // 0x1C010
    u8 mLock[8];             // 0x1C014
};

void InitPools13420C(Pools13420C* p) __asm__("fn_710013420C");
// 0x710013420C
[[gnu::cold]] __attribute__((no_builtin("memset"))) void InitPools13420C(Pools13420C* p) {
    p->mSmall.mCount = 0x400;
    for (SmallEntry13420C& e : p->mSmall.mEntries) {
        e.a = 0;
        e.b = 0;
    }
    p->mLarge.mCount = 0x400;
    for (LargeEntry13420C& e : p->mLarge.mEntries) {
        e.mId = 0;
        e.mFlag = 0;
        e.mCount = 0;
        e.mUnk48 = 0;
        e.mUnk50 = 0;
        e.mData = e.mInline;
    }
    p->mUsed = 0;
    InitSpinLock134((SpinLock134*)p->mLock, 0x20);
}

// ---- release the shared pointers of a ring between two iterators
struct SharedSlot7822C0 {
    void* mPtr;
    RefCounted* mOwner;
};
struct Ring7822C0 {
    SharedSlot7822C0* mSlots;  // 0x00
    u64 mStart;                // 0x08
    u64 mCount;                // 0x10
    s32 mCapacity;             // 0x18
};

void DestroyRange7822C0(Ring7822C0* ring, u64 index, Ring7822C0* endRing, u64 endIndex) __asm__("fn_71007822C0");
// 0x71007822C0
struct RingIter7822C0 {
    Ring7822C0* mRing;
    u64 mIndex;
    bool operator==(const RingIter7822C0& o) const { return mRing == o.mRing && mIndex == o.mIndex; }
    bool operator!=(const RingIter7822C0& o) const { return !(*this == o); }
};

void DestroyRange7822C0(Ring7822C0* ring, u64 index, Ring7822C0* endRing, u64 endIndex) {
    RingIter7822C0 it = {ring, index};
    RingIter7822C0 end = {endRing, endIndex};
    for (; it != end; ++it.mIndex) {
        u64 pos = it.mRing->mStart + it.mIndex;
        u64 cap = (s64)it.mRing->mCapacity;
        u64 wrapped;
        it.mRing->mSlots[__builtin_sub_overflow(pos, cap, &wrapped) ? pos : wrapped].mOwner->Release();
    }
}

// ---- release the shared blocks of a ring of 0x38-byte entries between two iterators
struct SharedBlock919130 {
    u64 mUnk0;
    s32 mRefs;  // 0x08
};
struct Entry919130 {
    u8 mUnk0[0x10];
    SharedBlock919130* mBlock;  // 0x10
    u8 mUnk18[0x20];
};
struct Ring919130 {
    Entry919130* mEntries;  // 0x00
    u64 mStart;             // 0x08
    u64 mCount;             // 0x10
    s32 mCapacity;          // 0x18
};
struct RingIter919130 {
    Ring919130* mRing;
    u64 mIndex;
    bool operator==(const RingIter919130& o) const { return mRing == o.mRing && mIndex == o.mIndex; }
    bool operator!=(const RingIter919130& o) const { return !(*this == o); }
};

void DestroyRange919130(Ring919130* ring, u64 index, Ring919130* endRing, u64 endIndex) __asm__("fn_7100919130");
// 0x7100919130
void DestroyRange919130(Ring919130* ring, u64 index, Ring919130* endRing, u64 endIndex) {
    RingIter919130 it = {ring, index};
    RingIter919130 end = {endRing, endIndex};
    for (; it != end; ++it.mIndex) {
        u64 pos = it.mRing->mStart + it.mIndex;
        u64 cap = (s64)it.mRing->mCapacity;
        u64 wrapped;
        Entry919130& e = it.mRing->mEntries[__builtin_sub_overflow(pos, cap, &wrapped) ? pos : wrapped];
        if (e.mBlock != nullptr && __atomic_sub_fetch(&e.mBlock->mRefs, 1, __ATOMIC_ACQ_REL) == 0)
            Free(e.mBlock);
    }
}

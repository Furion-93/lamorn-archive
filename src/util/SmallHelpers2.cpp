// More small helpers the generators could not express. Names are guesses.
#include "types.h"
#include "nn/Result.h"
#include "util/RefCounted.h"
#include "util/RefPairs.h"

struct RefItemRing {
    KeyedRef* mData;  // 0x00
    u64 mStart;       // 0x08
    u64 unk10;
    s32 mCapacity;   // 0x18
};

// moves the items from (ring, index) up to (endRing, endIndex) to out; the sources keep empty references
void MoveRingItems(RefItemRing* ring, u64 index, RefItemRing* endRing, u64 endIndex, KeyedRef* out)
    __asm__("fn_71002CEA60");
// the same function under its placeholder name: the original's recursion is a plain tail call (the callee
// was another instance that the linker folded into this one)
void MoveRingItemsNext(RefItemRing* ring, u64 index, RefItemRing* endRing, u64 endIndex, KeyedRef* out)
    __asm__("Fn_71002CEA60");
// 0x71002CEA60
void MoveRingItems(RefItemRing* ring, u64 index, RefItemRing* endRing, u64 endIndex, KeyedRef* out) {
    if (ring == endRing) {
        if (index == endIndex)
            return;  // cold
    }
    KeyedRef* data = ring->mData;
    u64 i = ring->mStart + index;
    u64 wrapped;
    bool below = __builtin_sub_overflow(i, (u64)(s64)ring->mCapacity, &wrapped);
    KeyedRef* src = &data[below ? i : wrapped];
    out->mKey = src->mKey;
    out->mRef = src->mRef;
    src->mKey = 0;
    src->mRef = &gEmptyKeyedObject;
    gEmptyKeyedObject.AddRef();
    MoveRingItemsNext(ring, index + 1, endRing, endIndex, out + 1);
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
struct VibrationClip {
    nn::hid::VibrationPlayer mPlayer;          // 0x000
    nn::hid::VibrationNodeConnection mConnA;   // 0x0D0
    nn::hid::VibrationNodeConnection mConnB;   // 0x108
    u16 mUnk140;                               // 0x140
    u32 mUnk144;                               // 0x144
    void* mUnk148;                             // 0x148

    VibrationClip(const void* data, s32 size) __asm__("fn_7100D3608C");
};

// 0x7100D3608C
VibrationClip::VibrationClip(const void* data, s32 size) : mUnk140(0), mUnk144(0), mUnk148(nullptr) {
    nn::Result r = mPlayer.Load(data, size);
    if (r.IsFailure())
        nn::result::detail::OnUnhandledResult(r);  // cold
}

struct Toggle {
    float mValue;
    bool mOn;
};
struct ToggleOwner {
    u8 unk000[0x450];
    Toggle mA;  // 0x450
    Toggle mB;  // 0x458
};
struct Msg {
    s32 mType;
    u8 unk004[0x104];
    float mValue;  // 0x108
};
void Apply(ToggleOwner* self) __asm__("Fn_71007906E4");

void OnMessage(ToggleOwner* self, void* sender, const Msg* msg) __asm__("fn_7100790680");
// 0x7100790680
void OnMessage(ToggleOwner* self, void* sender, const Msg* msg) {  // hot 1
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
    Apply(self);
}

// AppResUnk18Unk10's 0x18 byte items: {object, control block (count at +8), extra}
struct AppResUnk18Item {
    void* mObj;
    u8* mCtrl;
    u64 mExtra;
};
void Free(void* ptr);  // 0x7100002A38

void DestroyAppResUnk18Items(u8* begin, u8* end) __asm__("Fn_710030DB10");
// 0x710030DB10
void DestroyAppResUnk18Items(u8* begin, u8* end) {
    for (AppResUnk18Item* it = (AppResUnk18Item*)begin; it != (AppResUnk18Item*)end; it++) {
        if (it->mCtrl && __atomic_sub_fetch((s32*)(it->mCtrl + 8), 1, __ATOMIC_SEQ_CST) == 0)
            Free(it->mCtrl);
    }
}

// ---- virtual call through a vtable slot given by its byte offset
template <typename R, typename... A>
static inline R VCall(void* obj, u32 offset, A... args) {
    return ((R(*)(void*, A...))(*(void***)obj)[offset / 8])(obj, args...);
}

struct Vec3 {
    float x, y, z;
};
static inline Vec3 operator*(const Vec3& v, float s) {
    return Vec3{v.x * s, v.y * s, v.z * s};
}
static inline Vec3 operator+(const Vec3& a, const Vec3& b) {
    return Vec3{a.x + b.x, a.y + b.y, a.z + b.z};
}
struct Frame {
    u8 unk00[0x3C];
    Vec3 mPos;  // 0x3C
};
struct MovingFrame {
    u8 unk00[0x38];
    Frame* mFrame;  // 0x38
    u8 unk40[0x4C];
    u16 mFlags;     // 0x8C
};
Vec3 GetVelocity(void* self, MovingFrame* obj) __asm__("Fn_71001B9490");
Vec3 Predict35ED90(void* self, MovingFrame* obj, float t) __asm__("Fn_710035ED90");

// where obj is after t seconds
Vec3 Predict35ED20(void* self, MovingFrame* obj, float t) __asm__("fn_710035ED20");
// 0x710035ED20
Vec3 Predict35ED20(void* self, MovingFrame* obj, float t) {
    if (obj->mFlags & 0x80)
        return Predict35ED90(self, obj, t);
    Vec3 v = GetVelocity(self, obj);
    return obj->mFrame->mPos + v * t;
}

struct PageMap {
    u8* mBase;     // 0x00
    u64 mSize;     // 0x08
    u64* mPages;   // 0x10, one word per MB
    u64 mCount;    // 0x18
};
void ZeroBytes(void* dst, size_t size) __asm__("Fn_7100847E50");

// base and size must be 1 MB aligned; pages needs a word per MB
bool InitPageMap(PageMap* self, u8* base, u64 size, u64* pages, u64 pagesSize) __asm__("fn_710094206C");
// 0x710094206C
[[gnu::cold]] bool InitPageMap(PageMap* self, u8* base, u64 size, u64* pages, u64 pagesSize) {  // hot 2
    if (!self->mPages) {
        if (!base || !size || !pages || !pagesSize)
            return false;
        if (!(((u64)base | size) & 0xFFFFF)) {  // count 500
            u64 count = (size + 0xFFFFF) >> 20;  // count 100000
            if (pagesSize >= count * 8) {
                self->mBase = base;
                self->mSize = size;
                self->mPages = pages;
                self->mCount = count;
                ZeroBytes(pages, pagesSize);  // count 100000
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

struct HandleList {
    u8 unk00[0x68];
};
// removes the first node the predicate accepts and returns it (0 if none)
void* TakeIf(HandleList* list, bool (*pred)(void* item, const u64* key),
             const u64* key) __asm__("Fn_71008EFBA8");
bool HandleEquals(void* item, const u64* key) __asm__("Fn_7100E76A6C");

struct HandleTable {
    u8 unk000[0x558];
    HandleList mLists[11];  // 0x558, one per handle type
    u8 unk9D0[0x330];
    u8 mLock[0x20];         // 0xD00
};

struct Handle {
    u32 mIndex;
    u8 mType;
    u8 unk05[3];
};

void* TakeHandle(HandleTable* table, u64 handle)
    __asm__("_Z16TakeHandle9011C0P17HandleTable9011C0m");

// Status M: equiv EQUAL 100 / 100 % (eqbatch, big budget, weak notes only); mutations: different 6 (50.0 %), inconclusive 6 (50.0 %).
// 0x71009011C0
void* TakeHandle(HandleTable* table, u64 handle) {  // hot
    nn::os::ReaderWriterLockType* lock = (nn::os::ReaderWriterLockType*)table->mLock;
    nn::os::AcquireWriteLock(lock);
    void* result = nullptr;
    u32 type = ((u32)(handle >> 32)) << 24 >> 24;
    if (type <= 10) {
        u64 key = handle;
        void* node = TakeIf(&table->mLists[type], HandleEquals, &key);
        if (node)
            result = (u8*)node - 8;
    }
    nn::os::ReleaseWriteLock(lock);
    return result;
}

// ---- cancel a job slot by its handle and wait until the slot has moved on
struct JobSlot {
    u8 unk00[0xC];
    u32 mHandle;  // 0x0C, read with acquire
    u8 unk10[0x70];
};
struct JobSystem {
    void* mQueue;              // 0x000
    u8 unk008[0x2F8];
    JobSlot mSlots[1024];  // 0x300
};
extern JobSystem* gJobSystem3FA20;  // 0x710182C830
void CancelSlot3FA20(void* queue, JobSlot* slot, u64 flag) __asm__("Fn_710008F360");

void CancelJob3FA20(u32 handle, u8 flag) __asm__("fn_710003FA20");
// 0x710003FA20
void CancelJob3FA20(u32 handle, u8 flag) {
    if (!handle)
        return;
    JobSystem* first = gJobSystem3FA20;
    u32 index = handle & 0x3FF;
    if (__atomic_load_n(&first->mSlots[index].mHandle, __ATOMIC_ACQUIRE) != handle)
        return;
    JobSystem* sys = gJobSystem3FA20;  // cold
    JobSlot* slot = &sys->mSlots[index];  // cold
    CancelSlot3FA20(sys->mQueue, slot, flag);  // cold
    while (__atomic_load_n(&gJobSystem3FA20->mSlots[index].mHandle, __ATOMIC_ACQUIRE) == handle)  // cold
        __builtin_arm_yield();  // cold
}

// ---- two fixed pools (0x400 small and 0x400 large entries) behind a spin lock
struct SpinLock134;
void InitSpinLock(SpinLock134* lock, int spinCount) __asm__("_Z17InitResourceListAP13ResourceListAi");

struct __attribute__((packed, aligned(4))) SmallEntry {
    u64 a, b;
};
struct LargeEntry {
    u32 mId;        // 0x00
    u8 mFlag;       // 0x04
    u32 mCount;     // 0x08
    u32 mUnk0C;     // 0x0C
    u8 mInline[0x38];  // 0x10
    u64 mUnk48;     // 0x48
    u64 mUnk50;     // 0x50
    u8* mData;      // 0x58, mInline at first
};
struct SmallPool {
    u32 mCount;                       // 0x0000
    SmallEntry mEntries[0x400];  // 0x0004
};
struct LargePool {
    u32 mCount;                       // 0x00000
    LargeEntry mEntries[0x400];  // 0x00008
};
struct Pools {
    SmallPool mSmall;  // 0x00000
    LargePool mLarge;  // 0x04008
    u32 mUsed;         // 0x1C010
    u8 mLock[8];       // 0x1C014
};

void InitPools(Pools* p) __asm__("fn_710013420C");
// 0x710013420C
[[gnu::cold]] __attribute__((no_builtin("memset"))) void InitPools(Pools* p) {
    p->mSmall.mCount = 0x400;
    for (SmallEntry& e : p->mSmall.mEntries) {
        e.a = 0;
        e.b = 0;
    }
    p->mLarge.mCount = 0x400;
    for (LargeEntry& e : p->mLarge.mEntries) {
        e.mId = 0;
        e.mFlag = 0;
        e.mCount = 0;
        e.mUnk48 = 0;
        e.mUnk50 = 0;
        e.mData = e.mInline;
    }
    p->mUsed = 0;
    InitSpinLock((SpinLock134*)p->mLock, 0x20);
}

// ---- release the shared pointers of a ring between two iterators
struct SharedSlotRing {
    SharedRef* mSlots;  // 0x00
    u64 mStart;         // 0x08
    u64 mCount;         // 0x10
    s32 mCapacity;      // 0x18
};

void DestroyRange7822C0(SharedSlotRing* ring, u64 index, SharedSlotRing* endRing, u64 endIndex)
    __asm__("fn_71007822C0");
// 0x71007822C0
struct SharedSlotIter {
    SharedSlotRing* mRing;
    u64 mIndex;
    bool operator==(const SharedSlotIter& o) const { return mRing == o.mRing && mIndex == o.mIndex; }
    bool operator!=(const SharedSlotIter& o) const { return !(*this == o); }
};

void DestroyRange7822C0(SharedSlotRing* ring, u64 index, SharedSlotRing* endRing, u64 endIndex) {
    SharedSlotIter it = {ring, index};
    SharedSlotIter end = {endRing, endIndex};
    for (; it != end; ++it.mIndex) {
        u64 pos = it.mRing->mStart + it.mIndex;
        u64 cap = (s64)it.mRing->mCapacity;
        u64 wrapped;
        it.mRing->mSlots[__builtin_sub_overflow(pos, cap, &wrapped) ? pos : wrapped].mOwner->Release();
    }
}

// ---- release the shared blocks of a ring of 0x38-byte entries between two iterators
struct SharedBlock {
    u64 mUnk0;
    s32 mRefs;  // 0x08
};
struct Entry {
    u8 mUnk0[0x10];
    SharedBlock* mBlock;  // 0x10
    u8 mUnk18[0x20];
};
struct EntryRing {
    Entry* mEntries;  // 0x00
    u64 mStart;       // 0x08
    u64 mCount;       // 0x10
    s32 mCapacity;    // 0x18
};
struct EntryIter {
    EntryRing* mRing;
    u64 mIndex;
    bool operator==(const EntryIter& o) const { return mRing == o.mRing && mIndex == o.mIndex; }
    bool operator!=(const EntryIter& o) const { return !(*this == o); }
};

void DestroyRange919130(EntryRing* ring, u64 index, EntryRing* endRing, u64 endIndex) __asm__("fn_7100919130");
// 0x7100919130
void DestroyRange919130(EntryRing* ring, u64 index, EntryRing* endRing, u64 endIndex) {
    EntryIter it = {ring, index};
    EntryIter end = {endRing, endIndex};
    for (; it != end; ++it.mIndex) {
        u64 pos = it.mRing->mStart + it.mIndex;
        u64 cap = (s64)it.mRing->mCapacity;
        u64 wrapped;
        Entry& e = it.mRing->mEntries[__builtin_sub_overflow(pos, cap, &wrapped) ? pos : wrapped];
        if (e.mBlock != nullptr && __atomic_sub_fetch(&e.mBlock->mRefs, 1, __ATOMIC_ACQ_REL) == 0)
            Free(e.mBlock);
    }
}

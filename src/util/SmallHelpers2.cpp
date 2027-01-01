// More small helpers the generators could not express. Names are guesses.
#include "game/EntityFlags.h"
#include "jobs/JobSystem.h"
#include "math/Vectors.h"
#include "types.h"
#include "memory/Alloc.h"
#include "nn/Result.h"
#include "nn/os.h"
#include "util/Atomic.h"
#include "util/HandleListParts.h"
#include "util/RefCounted.h"
#include "util/RefPairs.h"
#include "util/Ring.h"
#include "world/Entity.h"
#include "world/EntityPlace.h"

typedef IndexRing<KeyedRef> RefItemRing;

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
    u64 i = ring->mHead + index;
    u64 wrapped;
    bool below = __builtin_sub_overflow(i, (u64)ring->mCapacity, &wrapped);
    KeyedRef* src = &data[below ? i : wrapped];
    MoveKeyedRef(out, src, &gEmptyKeyedObject);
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

void DestroyAppResUnk18Items(u8* begin, u8* end) __asm__("Fn_710030DB10");
// 0x710030DB10
[[gnu::cold]] void DestroyAppResUnk18Items(u8* begin, u8* end) {
    for (AppResUnk18Item* it = (AppResUnk18Item*)begin; it != (AppResUnk18Item*)end; it++) {
        if (it->mCtrl && DropCount((s32*)(it->mCtrl + 8)) == 0)
            Free(it->mCtrl);  // warm 100
    }
}

// ---- virtual call through a vtable slot given by its byte offset
template <typename R, typename... A>
static inline R VCall(void* obj, u32 offset, A... args) {
    return ((R(*)(void*, A...))(*(void***)obj)[offset / 8])(obj, args...);
}

Vec3 GetVelocity(void* self, Entity* obj) __asm__("Fn_71001B9490");
Vec3 Predict35ED90(void* self, Entity* obj, float t) __asm__("Fn_710035ED90");

// where obj is after t seconds
Vec3 Predict35ED20(void* self, Entity* obj, float t) __asm__("fn_710035ED20");
// 0x710035ED20
Vec3 Predict35ED20(void* self, Entity* obj, float t) {
    if (obj->mEntityFlags & kEntityIsPlayer)
        return Predict35ED90(self, obj, t);
    Vec3 v = GetVelocity(self, obj);
    return obj->mPlace->mPosition + v * t;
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

// ---- wait for a posted job (PostJob, src/jobs/PostJobD50190.cpp): runs jobs of the lanes until it is done
void WaitForJob(u32 handle, u8 laneMask) __asm__("fn_710003FA20");
// 0x710003FA20
void WaitForJob(u32 handle, u8 laneMask) {
    if (!handle)
        return;
    JobSystem* first = gJobSystem;
    u32 index = handle & (JobPool::kSize - 1);
    if (LoadAcquire(&first->mPool.mJobs[index].mHandle) != handle)
        return;
    JobSystem* sys = gJobSystem;  // cold
    Job* job = &sys->mPool.mJobs[index];  // cold
    sys->Queue()->RunUntilDone(job, laneMask);  // cold
    while (LoadAcquire(&gJobSystem->mPool.mJobs[index].mHandle) == handle)  // cold
        __builtin_arm_yield();  // cold
}

// ---- two fixed pools (0x400 small and 0x400 large entries) behind a spin lock
struct SpinLock134;
void InitSpinLock(SpinLock134* lock, int spinCount) __asm__("_Z17InitResourceListAP13ResourceListAi");

struct __attribute__((packed, aligned(4))) SmallEntry {
    u64 a, b;
};
struct LargeEntry {
    s32 mCount;                   // 0x00
    bool mIsOnHeap;               // 0x04
    s32 mInlineCount;             // 0x08
    alignas(8) u8 mInline[0x38];  // 0x10
    u64 mUnk48;                   // 0x48, the count and capacity of the heap array
    u8* mHeap;                    // 0x50
    u8* mData;                    // 0x58, mInline at first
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
        e.mCount = 0;
        e.mIsOnHeap = false;
        e.mInlineCount = 0;
        e.mUnk48 = 0;
        e.mHeap = nullptr;
        e.mData = e.mInline;
    }
    p->mUsed = 0;
    InitSpinLock((SpinLock134*)p->mLock, 0x20);
}

// ---- release the shared pointers of a ring between two iterators
typedef IndexRing<SharedRef> SharedSlotRing;

void DestroyRange(SharedSlotRing* ring, u64 index, SharedSlotRing* endRing, u64 endIndex)
    __asm__("fn_71007822C0");
// 0x71007822C0
void DestroyRange(SharedSlotRing* ring, u64 index, SharedSlotRing* endRing, u64 endIndex) {
    IndexRingIter<SharedRef> it = {ring, index};
    IndexRingIter<SharedRef> end = {endRing, endIndex};
    for (; it != end; ++it.mIndex) {
        u64 pos = it.mRing->mHead + it.mIndex;
        u64 cap = (s64)it.mRing->mCapacity;
        u64 wrapped;
        it.mRing->mData[__builtin_sub_overflow(pos, cap, &wrapped) ? pos : wrapped].mOwner->Release();
    }
}

// ---- release the shared blocks of a ring of 0x38-byte entries between two iterators
struct CountedBlock {
    u64 mUnk0;
    s32 mRefs;  // 0x08
};
struct Entry {
    u8 mUnk0[0x10];
    CountedBlock* mBlock;  // 0x10
    u8 mUnk18[0x20];
};
typedef IndexRing<Entry> EntryRing;

void DestroyRange(EntryRing* ring, u64 index, EntryRing* endRing, u64 endIndex) __asm__("fn_7100919130");
// 0x7100919130
void DestroyRange(EntryRing* ring, u64 index, EntryRing* endRing, u64 endIndex) {
    IndexRingIter<Entry> it = {ring, index};
    IndexRingIter<Entry> end = {endRing, endIndex};
    for (; it != end; ++it.mIndex) {
        u64 pos = it.mRing->mHead + it.mIndex;
        u64 cap = (s64)it.mRing->mCapacity;
        u64 wrapped;
        Entry& e = it.mRing->mData[__builtin_sub_overflow(pos, cap, &wrapped) ? pos : wrapped];
        if (e.mBlock != nullptr && DropCountAcqRel(&e.mBlock->mRefs) == 0)
            Free(e.mBlock);
    }
}

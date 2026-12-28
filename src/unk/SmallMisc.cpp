// Small functions of range A. Names are guesses.
#include "math/Types.h"
#include "util/Opaque.h"

namespace nn::os {
struct ReaderWriterLockType;
void AcquireReadLock(ReaderWriterLockType* lock);
void ReleaseReadLock(ReaderWriterLockType* lock);
}  // namespace nn::os

struct LockedIdTable {
    struct Entry {
        u32 mValue;
        u8 unk04[0x14];
    };
    u8 unk00[0x18];
    Entry* mEntries;  // 0x18
    u8 unk20[0x50];
    u8 mLock[0x20];   // 0x70, nn::os::ReaderWriterLockType

    bool Get(u32 index, u32* out);  // 0x71000CD970
};

// 0x71000CD970
bool LockedIdTable::Get(u32 index, u32* out) {
    if (index == 0xFFFFFFFF) {
        *out = 0;  // cold
    } else {
        nn::os::ReaderWriterLockType* lock = ((nn::os::ReaderWriterLockType*)mLock);
        nn::os::AcquireReadLock(lock);
        *out = mEntries[index].mValue;
        nn::os::ReleaseReadLock(lock);
    }
    return index != 0xFFFFFFFF;
}

class SlotCallable {
public:
    virtual void Invoke();  // +0x00
    u8 unk08[0x20];
};
static_assert(sizeof(SlotCallable) == 0x28);

struct SlotCallables {
    s32 mCount;               // 0x00
    SlotCallable mItems[2];   // 0x08
    u8 unk58[8];
    u8 mEnabled;              // 0x60

    void InvokeAll();  // 0x7100129590
};

// 0x7100129590
void SlotCallables::InvokeAll() {
    if (mEnabled) {
        for (s64 i = 0; i < mCount; i++)  // warm
            mItems[i].Invoke();           // warm
    }
    mEnabled = false;
}

#include "ui/Component.h"

// a component that sends a state pair when its switch flips
struct SwitchStateComponent {
    u8 unk000[0x186];
    u8 mOn;  // 0x186

    void SetOn(StateContext* ctx, bool on);  // 0x7100069E20
};

// 0x7100069E20
void SwitchStateComponent::SetOn(StateContext* ctx, bool on) {
    if (mOn == (u8)on)
        return;
    mOn = on;
    CEntityComponent* self = (CEntityComponent*)this;
    self->SendState(0xA5E1E779, ctx);
    u64 state = mOn ? 0xCB61BC41ull : 0xCF170E3Dull;
    self->SendState((u32)Opaque(state), ctx);
}

#include "util/RefCounted.h"

struct KindRefRecord {
    u32 mKind;               // 0x00
    u32 mSize;               // 0x04
    u64 mValue;              // 0x08
    TRef<RefCounted> mRef;   // 0x10
};

KindRefRecord MakeEmptyKindRecord();  // 0x710027C1A0

// 0x710027C1A0
KindRefRecord MakeEmptyKindRecord() {
    TRef<RefCounted> empty(&gNullResource);
    return KindRefRecord{1, 0x19, 0, empty};
}

struct IdVec3 {
    u32 mId;
    Vec3 mVec;
};
struct Quad4 {
    u32 v[4];
};
extern const IdVec3 g_71013C2B50[];                       // 0x71013C2B50
extern const IdVec3 g_71013C2C40[];                       // 0x71013C2C40
extern Quad4 gDefaultBlendColor __asm__("g_710182EFA0");  // 0x710182EFA0

struct PresetState {
    s32 mHandle;   // 0x00
    u32 mKind;     // 0x04
    s32 mPreset;   // 0x08
    Vec3 mA;       // 0x0C
    Vec3 mB;       // 0x18
    Quad4 mExtra;  // 0x24
    s32 mLast;     // 0x34

    void Init(s32 preset);  // 0x710029A698
};

// 0x710029A698
void PresetState::Init(s32 preset) {
    mHandle = -1;
    mKind = 1;
    mPreset = preset;
    mA = g_71013C2B50[preset].mVec;
    mB = g_71013C2C40[preset].mVec;
    mExtra = gDefaultBlendColor;
    mLast = -1;
}

namespace nn::os {
struct MutexType;
void LockMutex(MutexType* mutex);
void UnlockMutex(MutexType* mutex);
}  // namespace nn::os

extern ENGINE_API u8 (*gLockedQueryFn)(void* arg, void* data);  // through the GOT entry 0x7101823688

struct LockedQuery {
    u64 unk00;
    u8 mData[0x7458];      // 0x0008
    u8 mMutex[0x20];       // 0x7460, nn::os::MutexType

    bool Query(void* arg);  // 0x7100017068
};

// 0x7100017068
bool LockedQuery::Query(void* arg) {
    nn::os::MutexType* mutex = Opaque((nn::os::MutexType*)mMutex);
    nn::os::LockMutex(mutex);
    bool result = gLockedQueryFn(arg, mData) == 1;
    nn::os::UnlockMutex(mutex);
    return result;
}

// the same record with size 0x18
KindRefRecord MakeEmptyKindRecord18();  // 0x710027C130

// 0x710027C130
KindRefRecord MakeEmptyKindRecord18() {
    TRef<RefCounted> empty(&gNullResource);
    return KindRefRecord{1, 0x18, 0, empty};
}

struct HeapBufferSet {
    u8 mBytes[0xF0];
};
void DestroyHeapBufferSet(HeapBufferSet* set);  // 0x7100DAC790

struct HeapBufferSets10 {
    HeapBufferSet mSets[10];

    void Destroy();  // 0x7100128B28
};

// 0x7100128B28
void HeapBufferSets10::Destroy() {
#pragma unroll
    for (int i = 9; i >= 0; i--)
        DestroyHeapBufferSet(&mSets[i]);
}

struct Int5 {
    s32 v[5];

    bool Equals(const Int5& other) const;  // 0x710028FC90
};

// 0x710028FC90
bool Int5::Equals(const Int5& other) const {
    return v[0] == other.v[0] && v[1] == other.v[1] && v[2] == other.v[2] && v[3] == other.v[3] &&
           v[4] == other.v[4];
}

typedef u64 u64a4 [[gnu::aligned(4)]];

struct IdQuad {
    u32 mId;
    u64a4 mWords[4];

    bool Equals(const IdQuad& other) const;  // 0x71001C92C4
};

// 0x71001C92C4
bool IdQuad::Equals(const IdQuad& other) const {
    return mId == other.mId && mWords[0] == other.mWords[0] && mWords[1] == other.mWords[1] &&
           mWords[2] == other.mWords[2] && mWords[3] == other.mWords[3];
}

struct U32Pair {
    u32 a, b;
};

const U32Pair* LowerBoundPair(const U32Pair* first, const U32Pair* last, const U32Pair* key);  // 0x7100015D80

// 0x7100015D80
[[gnu::cold]] const U32Pair* LowerBoundPair(const U32Pair* first, const U32Pair* last, const U32Pair* key) {
    U32Pair k = *key;
    long bytes = (const char*)last - (const char*)first;
    if (bytes > 0) {
        unsigned long n = (unsigned long)bytes >> 3;
        do {
            unsigned long half = n >> 1;
            const U32Pair* mid = first + half;
            if (mid->a < k.a || (mid->a == k.a && mid->b < k.b)) {
                first = mid + 1;  // cold
                n = n + ~half;  // cold
            } else {
                n = half;
            }
        } while ((long)n > 0);
    }
    return first;
}

extern "C" void* memcpy(void* dst, const void* src, size_t size);

struct U64List16Owner {
    u8 unk000[0xCB8];
    u16 mFlags;       // 0xCB8, 0x100: items changed
    u8 unkCBA[0x1A];
    u32 mCount;       // 0xCD4
    u64 mItems[16];   // 0xCD8

    void SetItems(const u64* items, u32 count);  // 0x71000AE59C
};

// 0x71000AE59C
void U64List16Owner::SetItems(const u64* items, u32 count) {
    if (count) {
        u64 tmp[16];
        memcpy(tmp, items, (u64)count * sizeof(u64));
        memcpy(mItems, tmp, (s64)(s32)count * sizeof(u64));
    }
    mCount = count;
    mFlags |= 0x100;
}

extern u8 gFocusPending;     // 0x71018761C0
extern s32 gPendingFocus;    // 0x71018761C4
typedef s32 s32a1 [[gnu::aligned(1)]];
extern s32a1 gCurrentFocus;  // 0x7101826EC0 (the original addresses it with adrp + add)
void SetFocus(int id);       // 0x7100961FE0

void ApplyPendingFocus(bool cancel);  // 0x710027B808

// 0x710027B808
void ApplyPendingFocus(bool cancel) {
    if (gFocusPending != 1)
        return;
    if (cancel) {
        gFocusPending = 0;
        gPendingFocus = -1;
    }
    if (gPendingFocus != gCurrentFocus)
        SetFocus(gPendingFocus);
}

struct FreeRecord18 {
    u64 mKey;
    void* mData;
    u64 mExtra;
};

struct FreeRecordArray {
    s32 mCount;
    s32 mCapacity;
    FreeRecord18* mData;

    void Destroy();  // 0x71001D5180
};

void Free(void* ptr);  // 0x7100002A38

// 0x71001D5180
void FreeRecordArray::Destroy() {
    FreeRecord18* data = mData;
    if (mCount != 0) {
        for (FreeRecord18 *it = data, *end = data + mCount; it != end; ++it)
            Free(it->mData);
        data = mData;
    }
    Free(data);
}

struct ClaimSlot {
    s32 mId;         // 0x00
    u8 mClaimed;     // 0x04
    u8 unk05[0xCF];
    u8 mActive;      // 0xD4
    u8 unkD5[3];
};
static_assert(sizeof(ClaimSlot) == 0xD8);

struct ClaimSlots {
    u8 unk00[0x40];
    s32 mCount;          // 0x40
    ClaimSlot mSlots[1]; // 0x44

    bool Claim(s32 id);  // 0x7100198B50
};

// 0x7100198B50
bool ClaimSlots::Claim(s32 id) {
    for (ClaimSlot* s = mSlots + mCount; s != mSlots;) {
        --s;
        if (s->mActive && !s->mClaimed && s->mId == id) {
            s->mClaimed = 1;  // warm 1
            return true;
        }
    }
    return false;
}

struct RankKey {
    s32 mRank;   // 0x00
    u64 mHigh;   // 0x08
    u64 mLow;    // 0x10

    bool Less(const RankKey& other) const;  // 0x7100274230
};

// 0x7100274230
bool RankKey::Less(const RankKey& other) const {
    if (mRank < other.mRank)
        return true;
    if (mRank != other.mRank)
        return false;
    if (mHigh != other.mHigh)
        return mHigh < other.mHigh;
    return mLow < other.mLow;
}

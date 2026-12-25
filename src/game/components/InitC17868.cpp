// Component setup: drops the stale entries of its link list, reads six handles from its parameter set (the
// first three are required, else the setup is deferred to the world's update queue), resolves the two
// optional animation names of the config (+0x20 / +0x38, through the entity behind +0x120), clears the
// model's node flags when asked (+0x191 / +0x195), collects the config's flagged entries of the asset list
// (+0x148) into +0x58, and registers callbacks: an id callback on the entity behind +0x128, one on the
// linked 0x7DB10F4C entity, one in its own list (+0x48) and one on the linked 0xA3FE9467 entity.
// Names are guesses.
// Status M: registers and block layout differ (size 0x974, original 0x978). Hand-made states
// (tools/synth/InitC17868.py, equiv --real --no-step-in): REAL-EQUAL 83 %/82 % in 24 states; a wrong node
// flag, a wrong list callback and a wrong parameter key are caught (DIFFERENT).
#include "game/EntityWorld.h"
#include "util/Heap.h"

void Free(void* ptr);  // 0x7100002A38
void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

extern const u32 kNoParamC17868 __asm__("g_71013CE3C0");  // 0xFFFFFFFF

extern "C" void Fn_7100C17360();
extern "C" void Fn_7100F8CA30();
extern "C" void Fn_7100F8CE40();
extern "C" void Fn_7100F8CEC8();

// a bound callback: {object, function, 0, 0}; a copy points at itself when its last word is set
struct CallbackC17868 {
    void* mSelf;
    void* mFn;
    u64 mUnk10;
    u64 mUnk18;
};

struct EntryC17868 {
    u8 _00[0x28];
    u8 mFlags;  // 0x28, bit 1: keep
    u8 _29[7];
};
struct EntryVectorC17868 {
    u8 _00[0x10];
    s32 mCount;           // 0x10
    s32 mCapacity;        // 0x14
    EntryC17868* mData;   // 0x18

    EntryC17868* Erase(EntryC17868* first, EntryC17868* last) __asm__(
        "_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");  // 0x7100407060
};
struct OwnerC17868 {
    u8 _00[0x40];
    EntryVectorC17868 mEntries;  // 0x40
};

struct InfoC17868 {
    u8 _00[0xB0];
    u32* mParamValues;  // 0xB0
    u8 _B8[0xE8 - 0xB8];
    s32 mParamCount;  // 0xE8
    u8 _EC[4];
    u32* mParamKeys;  // 0xF0

    u32 Param(u32 key) const {
        u32* keys = mParamKeys;
        u32* end = keys + mParamCount;
        u32* k = keys;
        for (; k != end; k++)
            if (*k == key)
                break;
        const u32* v = k != end ? (const u32*)((u8*)mParamValues + ((u8*)k - (u8*)keys)) : &kNoParamC17868;
        return *v;
    }
};

struct ConfigC17868 {
    u8 _000[0x20];
    const char* mNameA;  // 0x20
    u8 _028[8];
    void* mHasNameA;     // 0x30
    const char* mNameB;  // 0x38
    u8 _040[8];
    void* mHasNameB;     // 0x48
    s32 mKeyCount;       // 0x50
    u8 _054[0xF0 - 0x54];
    u32* mKeys;          // 0xF0, sorted
    u8 _0F8[0x138 - 0xF8];
    u8* mKeyFlags;       // 0x138
    u8 _140[0x148 - 0x140];
    u8 mAssets[0x176 - 0x148];  // 0x148
    bool mUseNameA;      // 0x176
    bool mUseNameB;      // 0x177
    u8 _178[2];
    bool mCollect;       // 0x17A
};

struct HashedC17868 {
    u8 mString[0x18];
    u32 mHash;
    ~HashedC17868();
};
void DestroyHashedC17868(HashedC17868* s) __asm__("Fn_710041D920");
inline HashedC17868::~HashedC17868() {
    DestroyHashedC17868(this);
}
HashedC17868 MakeHashedC17868(const char* str) __asm__("_Z20MakeHashedCStr6D7B60PKc");  // 0x71006D7B60
struct KindOwnerC17868;
s32 LookupKindC17868(const KindOwnerC17868* owner, const HashedC17868* item, s32 kind)
    __asm__("_Z18LookupByKind64DB7CPK11Owner64DB7CPK10Item64DB7Ci");  // 0x710064DB7C
KindOwnerC17868* KindOwnerC17868Fn(EntityBase* e) __asm__("Fn_7100703E38");

struct ModelNodeC17868 {
    u8 mFlags;  // 0x00
    u8 _01[0x37];
    ModelNodeC17868* mNext;  // 0x38
};
struct ModelC17868 {
    u8 _00[0x1A];
    u16 mFirst;  // 0x1A, offset of the first node
};
struct AnimC17868 {
    u8 _00[0xF8];
    ModelC17868* mModel;  // 0xF8
};
struct SkelC17868 : EntityBase {
    u8 _144[0x260 - 0x144];
    AnimC17868* mAnim;  // 0x260
};

// the optional asset list the config's assets resolve to
struct AssetsC17868 {
    u8 _00[0x10];
    void* mList;  // 0x10
    bool mHas;    // 0x18
    u8 _19[7];
    ~AssetsC17868();
};
void DestroyAssetsC17868(AssetsC17868* a) __asm__("Fn_7100019F00");
inline AssetsC17868::~AssetsC17868() {
    if (mHas)
        DestroyAssetsC17868(this);
}
struct ContextC17868;
const ContextC17868* ContextOfC17868(void* params) __asm__("Fn_710049BE64");
AssetsC17868 ResolveAssetsC17868(const void* assets, const ContextC17868* ctx) __asm__("Fn_7100275030");

struct RecordC17868 {
    u32 mKey;
    u8 _04[0x10];
};
// up to 32 records in place
struct RecordsC17868 {
    s32 mCount;               // 0x000
    bool mFlag;               // 0x004
    u8 _005[3];
    s32 mUnk08;               // 0x008
    RecordC17868 mInline[32];  // 0x00C
    u8 _28C[4];
    u64 mUnk290;              // 0x290
    void* mHeap;              // 0x298
    RecordC17868* mData;      // 0x2A0
};
void ListRecordsC17868(void* list, RecordsC17868* out, u32 mode) __asm__("Fn_7100274644");

struct SmallVec776F20;
void Grow776F20(SmallVec776F20* v, u64 need, u64 hint);  // 0x7100776F20
void PushRecordC17868(SmallVec776F20* v, const RecordC17868* r) __asm__("Fn_71008EC410");

struct CallbackVecC17868 {
    s32 mCount;               // 0x00
    s32 mCapacity;            // 0x04
    CallbackC17868* mData;    // 0x08
};
void ReserveCallbacksC17868(CallbackVecC17868* v, s64 capacity) __asm__("fn_71008AC774");

void AddIdCallbackC17868(EntityBase* owner, const CallbackC17868& cb, u32 id) __asm__(
    "_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");  // 0x710040DB38
void AddCallback3AFF20(EntityBase* owner, const CallbackC17868& cb) __asm__("Fn_71003AFF20");  // 0x71003AFF20
void AddCallbackC17868(EntityBase* owner, const CallbackC17868& cb) __asm__(
    "_ZN20CallbackHolder5F570C11AddCallbackERK14InlineCallback");  // 0x71005F570C
void QueueUpdate(u8* queue, void* self, void* arg) __asm__("Fn_71006BAB18");  // 0x71006BAB18

struct CompC17868 {
    u8 _000[0x10];
    OwnerC17868* mOwner;      // 0x010
    u8 _018[0x20 - 0x18];
    InfoC17868* mInfo;        // 0x020
    u8 _028[0x30 - 0x28];
    ConfigC17868* mConfig;    // 0x030
    u8 _038[0x48 - 0x38];
    CallbackVecC17868 mCallbacks;  // 0x048
    s32 mRecordCount;         // 0x058 (SmallVec776F20)
    u8 _05C[4];
    s32 mUnk60;               // 0x060
    u8 _064[0x108 - 0x64];
    s32 mUnk108;              // 0x108
    u8 _10C[0x120 - 0x10C];
    u32 mHandleA;             // 0x120
    u32 mHandleB;             // 0x124
    u32 mHandleC;             // 0x128
    u32 mHandleE;             // 0x12C
    u32 mHandleD;             // 0x130
    u32 mHandleF;             // 0x134
    u8 _138[0x188 - 0x138];
    s32 mNameA;               // 0x188
    s32 mNameB;               // 0x18C
    u8 _190;
    bool mClearNodes;         // 0x191
    u8 _192[3];
    bool mClearNodes2;        // 0x195

    void Init(EntityWorld* world);  // 0x7100C17868
};

static inline EntityBase* TypedC17868(EntityWorld* world, u32 handle, u32 type) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2 || e->GetTypeId() != type)
        return nullptr;
    return e;
}

static inline bool FlaggedC17868(ConfigC17868* cfg, u32 key) {
    u32* it = cfg->mKeys;
    s32 count = cfg->mKeyCount;
    u32* end = it + count;
    u32* first = it;
    if (count > 0) {
        s64 len = ((u64)end - (u64)it) / sizeof(u32);
        do {
            s64 half = (u64)len >> 1;
            u32* mid = it + half;
            if (*mid < key) {
                it = ++mid;
                len -= half + 1;
            } else {
                len = half;
            }
        } while (len > 0);
    }
    if (it == end || key < *it)
        return false;
    return cfg->mKeyFlags && cfg->mKeyFlags[it - first];
}

// 0x7100C17868
void CompC17868::Init(EntityWorld* world) {
    OwnerC17868* owner = mOwner;
    if (owner->mEntries.mCount != 0) {
        EntryC17868* it = owner->mEntries.mData;
        do {
            if (!(it->mFlags & 2))
                it = owner->mEntries.Erase(it, it + 1);
            else
                it++;
        } while (it != owner->mEntries.mData + owner->mEntries.mCount);
    }
    InfoC17868* info = mInfo;
    u32 a = mHandleA = info->Param(0xBCA078F7);
    u32 b = mHandleB = info->Param(0x21C57D2B);
    u32 c = mHandleC = info->Param(0x8F6C4769);
    if (a == 0xFFFFFFFF || b == 0xFFFFFFFF || c == 0xFFFFFFFF) {
        QueueUpdate((u8*)world + 0x38, this, nullptr);
        return;
    }
    mHandleD = info->Param(0xA60A6693);
    mHandleE = info->Param(0x0AE5B877);
    mHandleF = info->Param(0x2095A979);
    ConfigC17868* cfg = mConfig;
    if (cfg->mUseNameA && cfg->mHasNameA) {
        EntityBase* e = world->mEntries[mHandleA & 0x1FFFF].mEntity;
        e->GetTypeId();
        KindOwnerC17868* kinds = KindOwnerC17868Fn(e);
        HashedC17868 name = MakeHashedC17868(mConfig->mNameA);
        mNameA = LookupKindC17868(kinds, &name, 3);
        cfg = mConfig;
    }
    if (cfg->mUseNameB && cfg->mHasNameB) {
        EntityBase* e = world->mEntries[mHandleA & 0x1FFFF].mEntity;
        e->GetTypeId();
        KindOwnerC17868* kinds = KindOwnerC17868Fn(e);
        HashedC17868 name = MakeHashedC17868(mConfig->mNameB);
        mNameB = LookupKindC17868(kinds, &name, 3);
    }
    if (mClearNodes && mClearNodes2) {
        SkelC17868* skel = (SkelC17868*)world->mEntries[mHandleA & 0x1FFFF].mEntity;
        skel->GetTypeId();
        ModelC17868* model = skel->mAnim->mModel;
        if (u64 first = model->mFirst) {
            ModelNodeC17868* n = (ModelNodeC17868*)((u8*)model + first);
            do {
                n->mFlags &= ~2;
                n = n->mNext;
            } while (n);
        }
    }
    mRecordCount = 0;
    cfg = mConfig;
    mUnk60 = 0;
    mUnk108 = 0;
    if (cfg->mCollect) {
        AssetsC17868 assets = ResolveAssetsC17868(cfg->mAssets, ContextOfC17868(mInfo));
        if (assets.mHas) {
            RecordsC17868 recs;
            recs.mCount = 0;
            recs.mFlag = false;
            recs.mUnk08 = 0;
            recs.mUnk290 = 0;
            recs.mHeap = nullptr;
            recs.mData = recs.mInline;
            ListRecordsC17868(assets.mList, &recs, 0);
            for (RecordC17868 *r = recs.mData, *end = r + recs.mCount; r != end; ++r) {
                if (FlaggedC17868(mConfig, r->mKey)) {
                    SmallVec776F20* v = (SmallVec776F20*)&mRecordCount;
                    Grow776F20(v, mRecordCount + 1, 1);
                    PushRecordC17868(v, r);
                }
            }
            Free(recs.mHeap);
        }
    }
    EntityBase* idOwner = world->mEntries[mHandleC & 0x1FFFF].mEntity;
    idOwner->GetTypeId();
    {
        CallbackC17868 cb = {this, (void*)Fn_7100C17360, 0, 0};
        AddIdCallbackC17868(idOwner, cb, 1);
    }
    if (EntityBase* e = TypedC17868(world, mInfo->Param(0x7DB10F4C), 0x7DB10F4C)) {
        CallbackC17868 cb = {this, (void*)Fn_7100F8CA30, 0, 0};
        AddCallback3AFF20(e, cb);
    }
    {
        CallbackVecC17868* v = &mCallbacks;
        u64 need = (s64)v->mCount + 1;
        s32 cap = v->mCapacity;
        if (need > (u64)(s64)cap) {
            u32 grown = (u32)cap << 1;
            grown = grown > 1 ? grown : 1;
            s64 n = (s32)grown;
            while ((u64)n < need)
                n <<= 1;
            size_t size = n * sizeof(CallbackC17868);
            CallbackC17868* data = size ? (CallbackC17868*)operator new[](size, "NA(0)", nullptr) : nullptr;
            CallbackC17868* old = v->mData;
            if (s64 count = v->mCount) {
                CallbackC17868* d = data;
                for (CallbackC17868 *s = old, *e = old + count; s != e; ++s, ++d) {
                    d->mUnk10 = 0;
                    d->mUnk18 = 0;
                    d->mSelf = nullptr;
                    d->mFn = nullptr;
                    d->mSelf = s->mSelf;
                    d->mFn = s->mFn;
                    d->mUnk10 = s->mUnk10;
                    d->mUnk18 = s->mUnk18;
                    if (s->mUnk18)
                        d->mSelf = d;
                }
                old = v->mData;
            }
            HeapFree(old);
            v->mData = data;
            v->mCapacity = cap = (s32)n;
        }
        s32 count = v->mCount;
        if (count >= cap) {
            ReserveCallbacksC17868(v, cap == 0 ? 4 : (s64)(cap << 1));
            count = v->mCount;
        }
        CallbackC17868* slot = &v->mData[count];
        v->mCount = count + 1;
        *slot = {this, (void*)Fn_7100F8CE40, 0, 0};
    }
    if (EntityBase* e = TypedC17868(world, mInfo->Param(0xA3FE9467), 0xA3FE9467)) {
        CallbackC17868 cb = {this, (void*)Fn_7100F8CEC8, 0, 0};
        AddCallbackC17868(e, cb);
    }
}

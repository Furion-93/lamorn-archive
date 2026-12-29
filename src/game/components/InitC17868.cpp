// The component for the appearance of a character is activated (kTypeSpawn: its script functions are Spawn_...).
// It drops the links that are not kept and looks up six other components of its entity
// (without animated model, character physics and script it is activated later). It looks up the two animation names
// of its properties, takes a flag from the nodes of the model when asked to (+0x191 and +0x195) and collects the
// records of the asset list that its properties mark (+0x058). Then it has itself called by the script, the
// restarter, 0xA3FE9467 and through its own list (+0x048). Names are guesses.
// Status M: registers and block layout differ (size 0x918, original 0x978). Hand-made states
// (tools/synth/InitC17868.py, equiv --real --no-step-in): REAL-EQUAL 83 %/85 % in 24 states; a wrong node
// flag, a wrong list callback and a wrong parameter key are caught (DIFFERENT).
#include "game/ComponentCallbacks.h"
#include "game/ComponentTypes.h"
#include "memory/Alloc.h"
#include "unk/ParamSet.h"
#include "util/AtOffset.h"
#include "util/Heap.h"
#include "util/HeapArray.h"

// what the component has called; the parameters are not written down here
void RegisterScriptFunctions() __asm__("Fn_7100C17360");  // ShouldPlaySpawnAnimation, Spawn_...
void OnRestart() __asm__("Fn_7100F8CA30");
void OnSpawn() __asm__("Fn_7100F8CE40");  // from the own list
void OnUnkA3FE9467() __asm__("Fn_7100F8CEC8");  // state 0 runs the own list

struct Config {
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

struct Hashed {
    u8 mString[0x18];
    u32 mHash;
    ~Hashed();
};
void DestroyHashedName(Hashed* s) __asm__("Fn_710041D920");
inline Hashed::~Hashed() {
    DestroyHashedName(this);
}
Hashed MakeHashedName(const char* str) __asm__("_Z20MakeHashedCStr6D7B60PKc");  // 0x71006D7B60
struct KindOwner;
s32 LookupKind(const KindOwner* owner, const Hashed* item, s32 kind)
    __asm__("_Z18LookupByKind64DB7CPK11Owner64DB7CPK10Item64DB7Ci");  // 0x710064DB7C
KindOwner* KindOwnerC17868Fn(EntityBase* e) __asm__("Fn_7100703E38");

struct ModelNode {
    u8 mFlags;  // 0x00
    u8 _01[0x37];
    ModelNode* mNext;  // 0x38
};
struct Model {
    u8 _00[0x1A];
    u16 mFirst;  // 0x1A, offset of the first node
};
struct Anim {
    u8 _00[0xF8];
    Model* mModel;  // 0xF8
};
struct Skel : EntityBase {
    u8 _144[0x260 - 0x144];
    Anim* mAnim;  // 0x260
};

// the optional asset list the config's assets resolve to
struct Assets {
    u8 _00[0x10];
    void* mList;  // 0x10
    bool mHas;    // 0x18
    u8 _19[7];
    ~Assets();
};
void DestroyAssets(Assets* a) __asm__("Fn_7100019F00");
inline Assets::~Assets() {
    if (mHas)
        DestroyAssets(this);
}
struct Context;
const Context* SceneKeyOf(void* entity) __asm__("Fn_710049BE64");
Assets ResolveAssets(const void* assets, const Context* ctx) __asm__("Fn_7100275030");

struct Record {
    u32 mKey;
    u8 _04[0x10];
};
// up to 32 records in place
struct Records {
    s32 mCount;               // 0x000
    bool mFlag;               // 0x004
    u8 _005[3];
    s32 mUnk08;               // 0x008
    Record mInline[32];  // 0x00C
    u8 _28C[4];
    u64 mUnk290;              // 0x290
    void* mHeap;              // 0x298
    Record* mData;      // 0x2A0
};
void ListRecords(void* list, Records* out, u32 mode) __asm__("Fn_7100274644");

struct SmallVec;
void Grow(SmallVec* v, u64 need, u64 hint) __asm__("_Z10Grow776F20P14SmallVec776F20mm");  // 0x7100776F20
void PushRecord(SmallVec* v, const Record* r) __asm__("Fn_71008EC410");

void ReserveCallbacks(HeapArray<BoundCallback>* v, s64 capacity) __asm__("fn_71008AC774");

void AddCallback(EntityBase* owner, const BoundCallback& cb) __asm__(
    "_ZN20CallbackHolder5F570C11AddCallbackERK14InlineCallback");  // 0x71005F570C

struct SpawnComponent {
    u8 _000[0x10];
    ComponentDef* mDef;                   // 0x010
    u8 _018[0x20 - 0x18];
    const ParamSet* mEntity;              // 0x020
    u8 _028[0x30 - 0x28];
    Config* mConfig;                      // 0x030
    u8 _038[0x48 - 0x38];
    HeapArray<BoundCallback> mCallbacks;  // 0x048
    s32 mRecordCount;                     // 0x058 (SmallVec)
    u8 _05C[4];
    s32 mUnk60;                           // 0x060
    u8 _064[0x108 - 0x64];
    s32 mUnk108;                          // 0x108
    u8 _10C[0x120 - 0x10C];
    u32 mModel;                           // 0x120
    u32 mCharacterPhysics;                // 0x124
    u32 mScript;                          // 0x128
    u32 mJump;                         // 0x12C
    u32 mMoveState;                       // 0x130
    u32 mTargeting;                       // 0x134
    u8 _138[0x188 - 0x138];
    s32 mNameA;                           // 0x188
    s32 mNameB;                           // 0x18C
    u8 _190;
    bool mClearNodes;         // 0x191
    u8 _192[3];
    bool mClearNodes2;        // 0x195

    void Init(EntityWorld* world) __asm__("_ZN10CompC178684InitEP11EntityWorld");  // 0x7100C17868
};

static inline bool Flagged(Config* cfg, u32 key) {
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
void SpawnComponent::Init(EntityWorld* world) {
    DropUnkeptLinks(mDef);
    const ParamSet* entity = mEntity;
    u32 a = mModel = entity->GetSel(kTypeAnimatedModel);
    u32 b = mCharacterPhysics = entity->GetSel(kTypeCharacterPhysics);
    u32 c = mScript = entity->GetSel(kTypeScript);
    if (a == kNullHandle || b == kNullHandle || c == kNullHandle) {
        ActivateLater(world->mObjectTable, this, nullptr);
        return;
    }
    mMoveState = entity->GetSel(kTypeMoveState);
    mJump = entity->GetSel(kTypeJump);
    mTargeting = entity->GetSel(kTypeTargeting);
    Config* cfg = mConfig;
    if (cfg->mUseNameA && cfg->mHasNameA) {
        EntityBase* e = world->mEntries[SlotOf(mModel)].mEntity;
        e->GetTypeId();
        KindOwner* kinds = KindOwnerC17868Fn(e);
        Hashed name = MakeHashedName(mConfig->mNameA);
        mNameA = LookupKind(kinds, &name, 3);
        cfg = mConfig;
    }
    if (cfg->mUseNameB && cfg->mHasNameB) {
        EntityBase* e = world->mEntries[SlotOf(mModel)].mEntity;
        e->GetTypeId();
        KindOwner* kinds = KindOwnerC17868Fn(e);
        Hashed name = MakeHashedName(mConfig->mNameB);
        mNameB = LookupKind(kinds, &name, 3);
    }
    if (mClearNodes && mClearNodes2) {
        Skel* skel = (Skel*)world->mEntries[SlotOf(mModel)].mEntity;
        skel->GetTypeId();
        Model* model = skel->mAnim->mModel;
        if (u64 first = model->mFirst) {
            ModelNode* n = AtOffset<ModelNode>(model, first);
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
        Assets assets = ResolveAssets(cfg->mAssets, SceneKeyOf((void*)mEntity));
        if (assets.mHas) {
            Records recs;
            recs.mCount = 0;
            recs.mFlag = false;
            recs.mUnk08 = 0;
            recs.mUnk290 = 0;
            recs.mHeap = nullptr;
            recs.mData = recs.mInline;
            ListRecords(assets.mList, &recs, 0);
            for (Record *r = recs.mData, *end = r + recs.mCount; r != end; ++r) {
                if (Flagged(mConfig, r->mKey)) {
                    SmallVec* v = (SmallVec*)&mRecordCount;
                    Grow(v, mRecordCount + 1, 1);
                    PushRecord(v, r);
                }
            }
            Free(recs.mHeap);
        }
    }
    EntityBase* idOwner = world->mEntries[SlotOf(mScript)].mEntity;
    idOwner->GetTypeId();
    {
        BoundCallback cb = {this, (void*)RegisterScriptFunctions, 0, 0};
        AddScriptCallback(idOwner, cb, 1);
    }
    if (EntityBase* e = FindTypedEntityOnce(world, mEntity->GetSel(kTypeRestarter), kTypeRestarter)) {
        BoundCallback cb = {this, (void*)OnRestart, 0, 0};
        AddRestartCallback(e, cb);
    }
    {
        HeapArray<BoundCallback>* v = &mCallbacks;
        u64 need = (s64)v->mCount + 1;
        s32 cap = v->mCapacity;
        if (need > (u64)(s64)cap) {
            u32 grown = (u32)cap << 1;
            grown = grown > 1 ? grown : 1;
            s64 n = (s32)grown;
            while ((u64)n < need)
                n <<= 1;
            size_t size = n * sizeof(BoundCallback);
            BoundCallback* data = size ? (BoundCallback*)HeapAllocArray(size) : nullptr;
            BoundCallback* old = v->mData;
            if (s64 count = v->mCount) {
                BoundCallback* d = data;
                for (BoundCallback *s = old, *e = old + count; s != e; ++s, ++d) {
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
            ReserveCallbacks(v, cap == 0 ? 4 : (s64)(cap << 1));
            count = v->mCount;
        }
        BoundCallback* slot = &v->mData[count];
        v->mCount = count + 1;
        *slot = {this, (void*)OnSpawn, 0, 0};
    }
    if (EntityBase* e = FindTypedEntityOnce(world, mEntity->GetSel(0xA3FE9467), 0xA3FE9467)) {
        BoundCallback cb = {this, (void*)OnUnkA3FE9467, 0, 0};
        AddCallback(e, cb);
    }
}

// Sets up a part from its owner's parameters: the handles 0x21C57D2B (+0x84), 0xC8308724 (+0x88) and
// 0x2D0F036C (+0x8C) must all be given (else false); the controller (+0xA8, false without one) is told
// first (+0x18), then the handles 0xBCA078F7 (+0x80), 0x4368E960 (+0x94), 0xA60A6693 (+0x90) and 0x228A335D
// (+0x98) are read and both handler lists (+0xE0 / +0xF0) are told. With the config's flags (+0x198 / +0x19A)
// the 0xBCA078F7 entity's skeleton resolves the config's two bone names (FNV-1a, the main table, else the
// extra one) into +0x124 / +0x128. Names are guesses.
// Status M: equiv REAL-EQUAL (96 % / 99 %, MP4_EQUIV_INTRET=1) with tools/synth/Fn1115838.py; 24 of 24 mutants caught.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

struct NameHeader1115838 {
    u16 mCount;
    u8 _02[6];
    u32 mHashes[1];  // 0x08
};

struct NameTable1115838 {
    u8 _00[8];
    NameHeader1115838* mHeader;  // 0x08
    u32 mValues[1];              // 0x10
};

struct TableHolderB1115838 {
    u8 _00[0x18];
    NameTable1115838* mTable;  // 0x18
};

struct TableHolderC1115838 {
    u8 _00[8];
    NameTable1115838* mTable;  // 0x08
};

struct Tables1115838 {
    u8 _00[0x18];
    TableHolderB1115838* mB;  // 0x18
    u8 _20[8];
    TableHolderC1115838* mC;  // 0x28
};

struct Skeleton1115838 {
    u8 _00[8];
    Tables1115838* mTables;  // 0x08
};

struct SkeletonRef1115838 {
    u8 _00[8];
    Skeleton1115838* mSkeleton;  // 0x08
};

struct Animated1115838 : EntityBase {
    u8 _144[0x2E8 - 0x144];
    SkeletonRef1115838** mAnim;  // 0x2E8
};

struct ParamsP1115838 {
    u8 _00[0xB0];
    u32* mValues;  // 0xB0
    u8 _B8[0xE8 - 0xB8];
    s32 mCount;    // 0xE8
    u8 _EC[4];
    u32* mKeys;    // 0xF0

    const u32& Get(u32 key) const {
        const u32* begin = mKeys;
        s32 n = mCount;
        const u32* end = begin + n;
        const u32* it = begin;
        if (n != 0) {
            for (; it != end; ++it)
                if (*it == key)
                    break;
        }
        const u32* result = &kParamDefault;
        if (it != end)
            result = &mValues[it - begin];
        return *result;
    }
};

struct Owner1115838 {
    u8 _00[0x20];
    ParamsP1115838* mParams;  // 0x20
};

struct Config1115838 {
    u8 _000[0x140];
    const char* mBoneA;  // 0x140
    u8 _148[0x160 - 0x148];
    const char* mBoneB;  // 0x160
    u8 _168[0x198 - 0x168];
    u8 mUseA;            // 0x198
    u8 _199;
    u8 mUseB;            // 0x19A
};

struct Handler1115838 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void Setup(EntityWorld* world, ParamsP1115838* params);  // +0x18
};

struct HandlerEntry1115838 {
    u64 m00;
    Handler1115838* mHandler;
};

struct Controller1115838 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void Setup(EntityWorld* world, Owner1115838* owner, void* part);  // +0x18
};

struct Obj1115838 {
    u8 _00[8];
    Config1115838* mConfig;          // 0x08
    u8 _10[0x80 - 0x10];
    u32 mSkeleton;                   // 0x80
    u32 mHandle84;                   // 0x84
    u32 mHandle88;                   // 0x88
    u32 mHandle8C;                   // 0x8C
    u32 mHandle90;                   // 0x90
    u32 mHandle94;                   // 0x94
    u32 mHandle98;                   // 0x98
    u8 _9C[0xA8 - 0x9C];
    Controller1115838* mController;  // 0xA8
    u8 _B0[0xE0 - 0xB0];
    s32 mCountA;                     // 0xE0
    u8 _E4[4];
    HandlerEntry1115838* mHandlersA; // 0xE8
    s32 mCountB;                     // 0xF0
    u8 _F4[4];
    HandlerEntry1115838* mHandlersB; // 0xF8
    u8 _100[0x124 - 0x100];
    s32 mBoneA;                      // 0x124
    s32 mBoneB;                      // 0x128
};
static_assert(__builtin_offsetof(Obj1115838, mBoneB) == 0x128);

bool Init1115838(Obj1115838* self, EntityWorld* world, Owner1115838* owner) __asm__("_Z11Init1115838P10Obj1115838mPh");

[[gnu::always_inline]] inline s32 FindValue1115838(const NameTable1115838* t, u32 hash) {
    const NameHeader1115838* h = t->mHeader;
    const u32* hp = h->mHashes;
    const u32* vp = t->mValues;
    s32 result = -1;
    for (u64 n = h->mCount; n != 0; n--) {
        if (*hp++ == hash) {
            result = (s32)*vp;
            break;
        }
        vp++;
    }
    return result;
}

static inline s32 BoneIndex1115838(Animated1115838* e, const char* name) {
    Skeleton1115838* sk = (*e->mAnim)->mSkeleton;
    s32 len = -1;
    for (const char* p = name;;) {
        len++;
        if (!*p++)
            break;
    }
    u32 hash = 0x811C9DC5;
    for (s32 i = len; i >= 1; i--)
        hash = (hash ^ (u8)*name++) * 0x01000193;
    Tables1115838* t = sk->mTables;
    s32 v = FindValue1115838(t->mB->mTable, hash);
    if (v == -1)
        v = t->mC ? FindValue1115838(t->mC->mTable, hash) : -1;
    return v;
}

static inline Animated1115838* SkeletonEntity1115838(EntityWorld* world, u32 h) {
    EntityBase* e;
    if (h == 0xFFFFFFFF || !(e = world->mEntries[h & 0x1FFFF].mEntity) || e->mHandle != h || (e->mFlags & 6) != 2 ||
        e->GetTypeId() != 0xBCA078F7)
        return nullptr;
    return (Animated1115838*)e;
}

// 0x7101115838
bool Init1115838(Obj1115838* self, EntityWorld* world, Owner1115838* owner) {
    ParamsP1115838* p = owner->mParams;
    self->mHandle84 = p->Get(0x21C57D2B);
    bool ok = self->mHandle84 != 0xFFFFFFFF;
    self->mHandle88 = p->Get(0xC8308724);
    if (self->mHandle88 == 0xFFFFFFFF)
        ok = false;
    self->mHandle8C = p->Get(0x2D0F036C);
    if (self->mHandle8C == 0xFFFFFFFF)
        ok = false;
    if (!ok)
        return false;
    Controller1115838* c = self->mController;
    if (!c)
        return false;
    c->Setup(world, owner, self);
    self->mSkeleton = p->Get(0xBCA078F7);
    self->mHandle94 = p->Get(0x4368E960);
    self->mHandle90 = p->Get(0xA60A6693);
    self->mHandle98 = p->Get(0x228A335D);
    for (s64 i = 0; i < self->mCountA; i++)
        self->mHandlersA[i].mHandler->Setup(world, p);
    for (s64 i = 0; i < self->mCountB; i++)
        self->mHandlersB[i].mHandler->Setup(world, p);
    Config1115838* cfg = self->mConfig;
    if (cfg->mUseA) {
        if (Animated1115838* e = SkeletonEntity1115838(world, self->mSkeleton))
            self->mBoneA = BoneIndex1115838(e, self->mConfig->mBoneA);
    }
    if (self->mConfig->mUseB) {
        if (Animated1115838* e = SkeletonEntity1115838(world, self->mSkeleton))
            self->mBoneB = BoneIndex1115838(e, self->mConfig->mBoneB);
    }
    return true;
}

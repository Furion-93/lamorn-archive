// build-flags: -fno-builtin-memcpy
// Ranks the entities of a handle list by their squared distance to the camera (the nearest point of
// their shape, else their position): entities that refer to the current level (Fn_7100299070) come
// first (distance -1) and count as "near" on their own, otherwise the configured number of nearest
// ones does; each gets the flag at +0x15A. Then the whole list is activated (Fn_710029940C) while the
// level is loaded and of the owner's type, or deactivated (Fn_71002993E8) once it is not.
// Names are guesses.
// M (equiv --real over tools/synth/RankByDistance298A38.py, --native 0x7100F405A4,0x71002992B0: REAL-EQUAL,
// 80 %/80 % covered; a wrong near flag or distance is caught): register and block order differ.
#include "game/EntityWorld.h"
#include "util/Heap.h"
#include "util/SharedPtr.h"

extern "C" void* memcpy(void* dst, const void* src, size_t size);

struct Vec3f298A38 {
    f32 x, y, z;
};

struct GuidKey298A38 {
    u64 lo, hi;
};

struct TypeInfo298A38 {
    u8 _00[0x10];
    GuidKey298A38 mType;  // 0x10
};

struct TypeRegistry298A38;
extern TypeRegistry298A38* gTypeRegistry298A38 __asm__("g_7101874DF8");  // 0x7101874DF8
bool IsDerived298A38(TypeRegistry298A38* reg, const GuidKey298A38* type, const GuidKey298A38* base)
    __asm__("_Z15IsDerived0D9714P18TypeRegistry0D9714PK13GuidKey0D9714S3_");  // 0x71000D9714

struct Xform298A38 {
    u8 mMatrix[0x30];    // 0x00
    Vec3f298A38 mPos;    // 0x30
    Vec3f298A38 mWorld;  // 0x3C
};

struct Placement298A38 {
    u8 mMatrix[0x30];    // 0x00
    Vec3f298A38 mPos;    // 0x30
    Vec3f298A38 mUnk3C;  // 0x3C
};

struct Node298A38 {
    u8 _00[0x38];
    Xform298A38* mXform;  // 0x38
};

struct Ranked298A38 : EntityBase {
    u8 _144[0x15A - 0x144];
    bool mNear;  // 0x15A
};

struct Member298A38 {
    u8 _00[0x20];
    Node298A38* mNode;  // 0x20
    u8 _28[0xE0 - 0x28];
    void* mShape;       // 0xE0
};

struct Level298A38 {
    u8 _00[0xC];
    u32 mId;              // 0x0C
    GuidKey298A38 mType;  // 0x10
    u8 _20[0x3ED3 - 0x20];
    bool mLoaded;  // 0x3ED3
};

struct Ref298A38 {
    u8 _00[0xC];
    u32 mId;  // 0x0C
};

struct LevelView298A38 {
    u8 _00[0x20];
    Node298A38* mCamera;  // 0x20
};

struct World298A38 {
    u8 _00[0x570160];
    EntityEntry mEntries[(0x6F0260 - 0x570160) / 0x10];  // 0x570160
    TSharedPtr<Level298A38>* mLevel;          // 0x6F0260
    LevelView298A38* mView;                   // 0x6F0268
    u8 _6F0270[0x28];
    u8* mCameraKey;                           // 0x6F0298
};

struct Config298A38 {
    u8 _00[8];
    s32 mNearCount;  // 0x08
};

struct Holder298A38 {
    u8 _00[0x90];
    TypeInfo298A38* mInfo;  // 0x90
};

struct Owner298A38 {
    u8 _00[0x20];
    Holder298A38* mHolder;    // 0x20
    u8 _28[8];
    Config298A38* mConfig;    // 0x30
    u8 _38[0x80 - 0x38];
    s32 mHandleCount;         // 0x80
    u8 _84[0xE0 - 0x84];
    u32* mHandles;            // 0xE0
    bool mActive;             // 0xE8
};

struct Rank298A38 {
    u32 mHandle;
    f32 mDist;
};

struct RankHeap298A38 {
    s32 mCount;          // 0x00
    s32 mCapacity;       // 0x04
    Rank298A38* mData;   // 0x08
};

struct RankVec298A38;
void Reserve298A38(RankVec298A38* v, s64 cap) __asm__("Fn_7100299498");                       // 0x7100299498
void ReserveHeap298A38(RankHeap298A38* h, s64 cap) __asm__("fn_7100299618");                  // 0x7100299618
void MoveRank298A38(RankHeap298A38* h, const Rank298A38* r) __asm__("Fn_7100299438");          // 0x7100299438
void PushRank298A38(RankHeap298A38* h, const Rank298A38* r) __asm__("fn_71002994D8");          // 0x71002994D8
void SortRanks298A38(Rank298A38* first, Rank298A38* last) __asm__("_Z10Init2992B0P9Obj2992B0mf");  // 0x71002992B0

struct RankVec298A38 {
    s32 mCount;               // 0x00
    bool mOnHeap;             // 0x04
    s32 mInlineCount;         // 0x08
    Rank298A38 mInline[16];   // 0x0C
    RankHeap298A38 mHeap;     // 0x90
    Rank298A38* mBegin;       // 0xA0

    RankVec298A38() : mCount(0), mOnHeap(false), mInlineCount(0), mHeap{}, mBegin(mInline) {}
    ~RankVec298A38() { HeapFree(mHeap.mData); }
};

Ref298A38* FindLevelRef298A38(Member298A38* e, World298A38* world) __asm__("Fn_7100299070");      // 0x7100299070
void Activate298A38(Member298A38* e, World298A38* world, u32 a2) __asm__("Fn_710029940C");        // 0x710029940C
void Deactivate298A38(Member298A38* e, World298A38* world, u32 a2) __asm__("Fn_71002993E8");      // 0x71002993E8
u64 KeyWord298A38(const u8* p) __asm__("Fn_71005DD790");                                           // 0x71005DD790
Node298A38* FindCamera298A38(u64 key, World298A38* world) __asm__("fn_71002995A8");               // 0x71002995A8
u32 ClosestPoint298A38(Placement298A38* at, void* shape, const Vec3f298A38* p, Vec3f298A38* out)
    __asm__("Fn_71000931D0");  // 0x71000931D0

static inline Member298A38* FindMember298A38(World298A38* world, u32 h) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[h & 0x1FFFF].mEntity;
    if (!e || e->mHandle != h || (e->mFlags & 6) != 2 || e->GetTypeId() != 0x5B5FB670 ||
        (e->mFlags & 0x98) != 0x98)
        return nullptr;
    return (Member298A38*)e;
}

void RankByDistance298A38(Owner298A38* self, World298A38* world) __asm__("fn_7100298A38");  // 0x7100298A38

// 0x7100298A38
void RankByDistance298A38(Owner298A38* self, World298A38* world) {
    Config298A38* config = self->mConfig;
    u32 levelId = world->mLevel->mPtr->mId;
    Node298A38* camera = world->mView->mCamera;
    if (!camera)
        camera = FindCamera298A38(KeyWord298A38(world->mCameraKey), world);  // cold
    RankVec298A38 ranks;
    Vec3f298A38 eye = camera->mXform->mWorld;
    s32 nearCount = 0;
#pragma nounroll
    for (u32 *it = self->mHandles, *end = it + self->mHandleCount; it != end; ++it) {
        Member298A38* e = FindMember298A38(world, *it);
        if (!e)
            continue;
        f32 dist;
        Ref298A38* ref = FindLevelRef298A38(e, world);
        if (ref && ref->mId == levelId) {
            nearCount++;
            dist = -1.0f;
        } else {
            const Vec3f298A38* p;
            Vec3f298A38 hit;
            if (void* shape = e->mShape) {
                Xform298A38* xf = e->mNode->mXform;
                Placement298A38 at;
                memcpy(at.mMatrix, xf->mMatrix, sizeof(at.mMatrix));
                at.mUnk3C = {0.0f, 0.0f, 0.0f};
                at.mPos = xf->mPos;
                Vec3f298A38 out = {0.0f, 0.0f, 0.0f};
                ClosestPoint298A38(&at, shape, &eye, &out);
                hit = out;
                p = &hit;
            } else {
                p = &e->mNode->mXform->mWorld;  // cold
            }
            f32 dx = p->x - eye.x;
            f32 dy = p->y - eye.y;
            f32 dz = p->z - eye.z;
            dist = dx * dx + dy * dy + dz * dz;
        }
        u64 need = (s64)ranks.mCount + 1;
        s32 cap = ranks.mOnHeap ? ranks.mHeap.mCapacity : 16;
        if (need > (u64)(s64)cap) {
            u64 c = (s64)(s32)(1u > (u32)(cap * 2) ? 1u : (u32)(cap * 2));  // cold
#pragma nounroll
            while (c < need)  // cold
                c *= 2;  // cold
            Reserve298A38(&ranks, c);  // cold
        }
        Rank298A38 r;
        r.mHandle = ((EntityBase*)e)->mHandle;
        r.mDist = dist;
        if (!ranks.mOnHeap && (u32)(ranks.mCount + 1) >= 17) {
            ranks.mOnHeap = true;  // cold
            ReserveHeap298A38(&ranks.mHeap, ranks.mCount + 1);  // cold
#pragma nounroll
            for (Rank298A38 *jt = ranks.mInline, *jend = ranks.mInline + ranks.mInlineCount; jt != jend; ++jt)  // cold
                MoveRank298A38(&ranks.mHeap, jt);  // cold
            ranks.mBegin = ranks.mHeap.mData;  // cold
        }
        if (ranks.mOnHeap) {
            PushRank298A38(&ranks.mHeap, &r);  // cold
            ranks.mBegin = ranks.mHeap.mData;  // cold
        } else {
            ranks.mInline[ranks.mInlineCount] = r;
            ranks.mInlineCount++;
        }
        ranks.mCount++;
    }
    SortRanks298A38(ranks.mBegin, ranks.mBegin + ranks.mCount);
    s32 limit = nearCount != 0 ? nearCount : config->mNearCount;
    s32 i = 0;
#pragma nounroll
    for (Rank298A38 *it = ranks.mBegin, *end = it + ranks.mCount; it != end; ++it, ++i) {
        Ranked298A38* e = (Ranked298A38*)world->mEntries[it->mHandle & 0x1FFFF].mEntity;
        e->GetTypeId();
        e->mNear = i < limit;
    }
    bool loaded;
    {
        TSharedPtr<Level298A38> level = *world->mLevel;
        loaded = level.mPtr && level.mPtr->mLoaded;
    }
    const GuidKey298A38* type = &world->mLevel->mPtr->mType;
    const GuidKey298A38* base = &self->mHolder->mInfo->mType;
    if (loaded && ((type->lo == base->lo && type->hi == base->hi) || IsDerived298A38(gTypeRegistry298A38, type, base))) {
        if (!self->mActive) {
            self->mActive = true;
#pragma nounroll
            for (u32 *it = self->mHandles, *end = it + self->mHandleCount; it != end; ++it)
                if (Member298A38* e = FindMember298A38(world, *it))
                    Activate298A38(e, world, 0);
        }
    } else if (self->mActive) {
        self->mActive = false;
#pragma nounroll
        for (u32 *it = self->mHandles, *end = it + self->mHandleCount; it != end; ++it)
            if (Member298A38* e = FindMember298A38(world, *it))
                Deactivate298A38(e, world, 0);
    }
}

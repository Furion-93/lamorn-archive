// build-flags: -fno-builtin-memcpy
// Picks `n` placements into `out`: the candidates are the placements of the objects that the owner's
// registry lists under key 0x108ECD2B (type 0xD8 only); without any, the config's mode (+0x84) decides:
// 0 = the source's own transform or its entity's placement, 2 = the owner's placement, 3 = the owner's
// rotation with the source's (or its entity's) translation. With +0xA7 every candidate position is
// projected (Fn_71002DB3D0, and with +0xA8 Init2E2570). One candidate is copied once; more are drawn
// with the owner's random seed, with +0x9F without repeats until all are used. Names are guesses.
// Status M: equiv covers 73 % / 74 % with 0 differences (only a weak "? byte > 1" note); ~474 lines differ.
#include "game/EntityWorld.h"
#include "math/Transform.h"
#include "util/Heap.h"
#include "world/PointVec2E0CA4.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);
void Free(void* ptr);

// handles that live inline up to 32 entries
struct HandleSet2E0CA4 {
    s32 mCount;        // 0x00
    bool mOnHeap;      // 0x04
    s32 mInlineCount;  // 0x08
    u32 mInline[32];   // 0x0C
    u8 _8C[4];
    s32 mHeapCount;    // 0x90
    s32 mHeapCap;      // 0x94
    u32* mHeap;        // 0x98
    u32* mData;        // 0xA0

    HandleSet2E0CA4()
        : mCount(0), mOnHeap(false), mInlineCount(0), mHeapCount(0), mHeapCap(0), mHeap(nullptr), mData(mInline) {}
    ~HandleSet2E0CA4() { HeapFree(mHeap); }
};
static_assert(sizeof(HandleSet2E0CA4) == 0xA8);

struct Self2E0CA4;
void Collect1FB630(Self2E0CA4* self, void* registry, u64 key, HandleSet2E0CA4* out) __asm__("Fn_71001FB630");

struct Object2E0CA4 {
    u8 _00[0x1C];
    u8 mType;  // 0x1C, bits 3..7
    u8 _1D[0x38 - 0x1D];
    Matrix34* mPlace;  // 0x38
};
struct World062890;
struct Handle062890 {
    u32 mValue;
};
Object2E0CA4* ResolveParamObject062890(Handle062890 handle, World062890* world)
    __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");

struct Vec3_2E0CA4 {
    f32 x, y, z;
};
void Project2DB3D0(EntityWorld* world, Vec3_2E0CA4* p) __asm__("Fn_71002DB3D0");
void Settle2E2570(EntityWorld* world, Vec3_2E0CA4* p, void* a2, f32 f) __asm__("_Z10Init2E2570P9Obj2E2570PhS1_f");

struct Owner2E0CA4 {
    u8 _00[0x38];
    Matrix34* mPlace;  // 0x38
    u8 _40[0x90 - 0x40];
    u32* mSeed;  // 0x90
};

struct Config2E0CA4 {
    u8 _00[0x84];
    s32 mMode;       // 0x84
    f32 mSettle;     // 0x88
    u8 _8C[0x9F - 0x8C];
    bool mNoRepeat;  // 0x9F
    u8 _A0[0xA7 - 0xA0];
    bool mProject;   // 0xA7
    bool mSettleOn;  // 0xA8
};

struct Self2E0CA4 {
    u8 _00[0x20];
    Owner2E0CA4* mOwner;    // 0x20
    u8 _28[8];
    Config2E0CA4* mConfig;  // 0x30
    u8 _38[0xF8 - 0x38];
    u8 mSettleCtx[1];       // 0xF8
};

struct Source2E0CA4 {
    u32 mHandle;     // 0x00
    Matrix34 mXform;  // 0x04
    bool mHasXform;  // 0x34
};

[[gnu::always_inline]] static inline Matrix34* PlaceOf(EntityWorld* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        return nullptr;
    Object2E0CA4* c = *(Object2E0CA4**)((u8*)e + 0x20);
    if (!c)
        return nullptr;
    return c->mPlace;
}

[[gnu::always_inline]] static inline s32 Draw(u32* seed, s32 count) {
    u32 v = *seed * 0x41C64E6D + 0x3039;
    *seed = v;
    return (s32)(v >> 16) % count;
}

void PickPoints2E0CA4(Self2E0CA4* self, EntityWorld* world, Source2E0CA4* src, s32 n, PointVec2E0CA4* out)
    __asm__("fn_71002E0CA4");

// 0x71002E0CA4
void PickPoints2E0CA4(Self2E0CA4* self, EntityWorld* world, Source2E0CA4* src, s32 n, PointVec2E0CA4* out) {
    HandleSet2E0CA4 handles;  // hot
    Collect1FB630(self, (u8*)world + 0x38, 0x108ECD2B, &handles);
    PointVecH2E0CA4 points;
    points.Reserve(handles.mCount > n ? handles.mCount : n);  // inline Reserve
    if (handles.mCount != 0) {
        for (u32 *h = handles.mData, *end = handles.mData + handles.mCount; h != end; h++) {
            Object2E0CA4* o = ResolveParamObject062890(Handle062890{*h}, (World062890*)world);
            if (o && (o->mType & 0xF8) == 0xD8)
                points.Push(o->mPlace);  // inline Push
        }
    }
    if (points.mCount == 0) {
        s32 mode = self->mConfig->mMode;
        if (mode == 0) {
            if (src->mHasXform) {
                points.Push(&src->mXform);  // inline Push
            } else if (Matrix34* p = PlaceOf(world, src->mHandle)) {
                Push2E2478(&points, p);
            }
        } else if (mode == 2) {
            points.Push(self->mOwner->mPlace);  // inline Push
        } else if (mode == 3) {
            const Matrix34* r = self->mOwner->mPlace;
            if (src->mHasXform) {
                Matrix34 t = {{{r->m[0][0], r->m[0][1], r->m[0][2], src->mXform.m[0][3]},
                               {r->m[1][0], r->m[1][1], r->m[1][2], src->mXform.m[1][3]},
                               {r->m[2][0], r->m[2][1], r->m[2][2], src->mXform.m[2][3]}}};
                points.PushMove(&t);  // inline PushMove
            } else if (Matrix34* p = PlaceOf(world, src->mHandle)) {
                Matrix34 t = {{{r->m[0][0], r->m[0][1], r->m[0][2], p->m[0][3]},
                               {r->m[1][0], r->m[1][1], r->m[1][2], p->m[1][3]},
                               {r->m[2][0], r->m[2][1], r->m[2][2], p->m[2][3]}}};
                PushMove2E3EF0(&points, &t);
            }
        }
    }
    Config2E0CA4* config = self->mConfig;
    if (config->mProject) {
        if (points.mCount == 0)
            return;
        #pragma clang loop unroll(disable)
        for (Matrix34 *p = points.mData, *end = points.mData + points.mCount; p != end; p++) {
            Vec3_2E0CA4 pos = {p->m[0][3], p->m[1][3], p->m[2][3]};
            Project2DB3D0(world, &pos);
            Config2E0CA4* c = self->mConfig;
            if (c->mSettleOn)
                Settle2E2570(world, &pos, self->mSettleCtx, c->mSettle);
            p->m[0][3] = pos.x;
            p->m[1][3] = pos.y;
            p->m[2][3] = pos.z;
        }
    }
    if (points.mCount == 0)
        return;
    out->Reserve(n);  // inline Reserve
    if (points.mCount == 1) {
        out->Push(&points.mData[0]);  // inline Push
        return;
    }
    u32* seed = self->mOwner->mSeed;
    if (!self->mConfig->mNoRepeat) {
        #pragma clang loop unroll(disable)
        while (out->mCount < n)
            Push2E2478(out, &points.mData[Draw(seed, points.mCount)]);
        return;
    }
    PointVecF2E0CA4 all;
    Insert2E2FF0(&all, all.mData + all.mCount, points.mData, points.mData + points.mCount);
    #pragma clang loop unroll(disable)
    while (out->mCount < n) {
        if (points.mCount == 0)
            Assign2E2F9C(&points, &all);
        u32 i = (u32)Draw(seed, points.mCount);
        Push2E2478(out, &points.mData[i]);
        Erase2E2D5C(&points, &points.mData[i], &points.mData[i + 1]);
    }
}

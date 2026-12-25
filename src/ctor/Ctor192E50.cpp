// Picks the target an aiming component locks on: every enabled candidate (+0x998, 0x2C bytes each) is
// projected through the view (Fn_7100193D20) and the component's own transform (+0xB8) at depth 2 and
// measured against the aim point; a candidate is in range when that distance is below a bonus (1.0
// while the owner's lock component 0x11BFAF34 is active, else one of two constants by Fn_7100059AD0 of
// component 0xF29B7124) plus its apparent size (twice its radius over its distance to the view,
// capped at 100). The one with the lowest priority wins (+0x3E8 handle, +0x15C id, +0x350 distance) and
// its owner's +0x140 component gives +0x3EC. Then the 0x7D3512D7 link of the component tests the line
// from it to the target against the world's query (+0x6F02B8); a blocked line (Fn_7100279170) drops the
// lock again. Names are guesses.
// Status M (equiv REAL-EQUAL on a synth spec, tools/synth/Fn192E50.py, 96 % / 97 % covered; 21 of 24
// mutants noticed, the rest unexecuted or a changed no-parameter address).
#include <arm_neon.h>

#include "types.h"
#include "util/FastMath.h"
#include "util/Heap.h"
#include "util/SharedPtr.h"

static constexpr u32 kNone = 0xFFFFFFFF;

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

struct Mat192E50 {
    float32x4_t r[3];
};
// as the getters return it (not a vector aggregate: through x8)
struct Mtx192E50 {
    alignas(16) f32 m[3][4];
};
static inline Mat192E50 Rows192E50(const Mtx192E50& m) {
    return {{vld1q_f32(m.m[0]), vld1q_f32(m.m[1]), vld1q_f32(m.m[2])}};
}

struct Vec3f192E50 {
    f32 x, y, z;
};

struct [[gnu::packed]] Id192E50 {
    u64 a;
    u32 b;
};

struct World192E50;

struct Comp192E50 {
    struct Vtbl {
        void* _00[2];
        u32 (*TypeId)(Comp192E50* self);                       // 0x10
        u32 (*TypeId2)(Comp192E50* self);                      // 0x18
        void* _20[12];
        const u32* (*Value)(Comp192E50* self, World192E50* w);  // 0x80
    }* vtbl;
    u8 _08[0x10];
    u32 mId;     // 0x18
    u8 mFlags;   // 0x1C
};

struct Entity192E50 {
    u8 _000[0x18];
    u32 mHandle;  // 0x18
    u8 _01C[0xB0 - 0x1C];
    u32* mParamValues;  // 0xB0
    u8 _0B8[0xC8 - 0xB8];
    s32 mParamCountB;   // 0xC8
    u32* mParamKeysB;   // 0xD0
    u8 _0D8[0xE8 - 0xD8];
    s32 mParamCountA;   // 0xE8
    u32* mParamKeysA;   // 0xF0
};

// component 0x11BFAF34
struct Lock192E50 : Comp192E50 {
    u8 _20[0x208 - 0x20];
    f32 mTime;     // 0x208
    u8 _20C[0x22F - 0x20C];
    bool mActive;  // 0x22F
};

struct TargetParams192E50 {
    u8 _00[0x4C];
    f32 mRadius;  // 0x4C
    u8 _50[0x79 - 0x50];
    bool mCheckLine;  // 0x79
};

// component 0x3254E042
struct Target192E50 : Comp192E50 {
    Entity192E50* mEntity;        // 0x20
    u8 _28[8];
    TargetParams192E50* mParams;  // 0x30
    u8 _38[0x140 - 0x38];
    u32 mOwner;  // 0x140
};

struct Resolver192E50 {
    struct Vtbl {
        void* _00[4];
        u32 (*Resolve)(Resolver192E50* self, World192E50* w, void* entity, Id192E50* id);  // 0x20
    }* vtbl;
};

// component 0xCEAFD99C
struct Owner192E50 : Comp192E50 {
    void* mEntity;  // 0x20
    u8 _28[0x98 - 0x28];
    Resolver192E50* mResolver;  // 0x98
};

// component 0x7D3512D7
struct Line192E50 : Comp192E50 {
    u8 _20[0xC0 - 0x20];
    TSharedPtr<void> mShape;   // 0xC0
    TSharedPtr<void> mFilter;  // 0xD0
};

struct Slot192E50 {
    Comp192E50* component;
    u64 _08;
};

struct Record192E50 {
    u32 mId;
    u32 mEntity;
};

struct Query192E50 {
    u8 _00[0x10];
    Record192E50* mRecords[0x800];  // 0x10
    u8 _4010[0x1E190 - 0x4010];
    u8 mSpatial[1];  // 0x1E190
};

struct World192E50 {
    u8 _000000[0x38];
    u8 mObjects[0x570160 - 0x38];  // 0x38
    Slot192E50 mSlots[0x18000];    // 0x570160
    u8 _6F0160[0x6F02B8 - 0x6F0160];
    Query192E50* mQuery;           // 0x6F02B8
};
static_assert(__builtin_offsetof(World192E50, mQuery) == 0x6F02B8);

struct [[gnu::packed, gnu::aligned(4)]] Candidate192E50 {
    u8 _00[8];
    u32 mHandle;   // 0x08
    u8 _0C[4];
    Id192E50 mId;  // 0x10
    f32 mPriority;  // 0x1C
    u8 _20[4];
    bool mEnabled;  // 0x24
    u8 _25[7];
};
static_assert(sizeof(Candidate192E50) == 0x2C);

struct LinkDef192E50 {
    u8 _00[0x40];
    u8 mLinks[0x10];  // 0x40, the vector as the iterator's query sees it
    s32 mNumLinks;    // 0x50
    u8* mData;        // 0x58
};

struct [[gnu::packed, gnu::aligned(4)]] Self192E50 {
    u8 _000[0x10];
    LinkDef192E50* mDef;    // 0x10
    u8 _018[8];
    Entity192E50* mEntity;  // 0x20
    u8 _028[0xB8 - 0x28];
    f32 mXform[3][4];       // 0xB8
    u8 _0E8[0x15C - 0xE8];
    Id192E50 mTargetId;     // 0x15C
    bool mHasTarget;        // 0x168
    u8 _169[0x350 - 0x169];
    f32 mTargetDist;        // 0x350
    u8 _354[0x3E8 - 0x354];
    u32 mTarget;            // 0x3E8
    u32 mTargetOwner;       // 0x3EC
    u8 _3F0[8];
    s32 mNumCandidates;     // 0x3F8
    u8 _3FC[0x998 - 0x3FC];
    Candidate192E50* mCandidates;  // 0x998
};
static_assert(__builtin_offsetof(Self192E50, mCandidates) == 0x998);

// the filtered link iterator (layout as in AttachTracker5FE714)
struct LinkQuery192E50 {
    void* mObjects;   // 0x00
    void* mList;      // 0x08
    Self192E50* mSelf;  // 0x10
    void* mObjects2;  // 0x18
    u32 mKind;        // 0x20
    u64 mUnk28;       // 0x28
    u32 mType;        // 0x30
    u64 mFilter;      // 0x38
};
struct LinkState192E50 {
    u8 _00[0x18];
    u8 mUnk18;      // 0x18
    u8 _19[7];
    u32 mUnk20;     // 0x20
    u8 _24[4];
    u64 mUnk28[4];  // 0x28
    u32 mHandle;    // 0x48
};
struct LinkIter192E50 {
    u8* mCur;
    u8* mEnd;
    LinkQuery192E50* mQuery;
    LinkState192E50 mState;  // 0x18
};
void AdvanceLinks192E50(LinkQuery192E50* q, LinkIter192E50* it, u8* end, LinkState192E50* st) __asm__("Fn_7100085A70");

struct Segment192E50 {
    f32 from[3];   // 0x00
    f32 to[3];     // 0x0C
    f32 delta[3];  // 0x18
    f32 dir[3];    // 0x24
    f32 length;    // 0x30
};

struct HitList192E50 {
    s32 mCount;
    u32 mHandles[0x80];
};

// handles that live inline up to 32 entries and move to the heap past that (as Fn_71000AA230 fills it)
struct HandleSet192E50 {
    s32 mCount;        // 0x00
    bool mOnHeap;      // 0x04
    s32 mInlineCount;  // 0x08
    u32 mInline[32];   // 0x0C
    u8 _8C[4];
    s32 mHeapCount;    // 0x90
    s32 mHeapCap;      // 0x94
    u32* mHeap;        // 0x98
    u32* mData;        // 0xA0

    HandleSet192E50() : mCount(0), mOnHeap(false), mInlineCount(0), mHeapCount(0), mHeapCap(0), mHeap(nullptr), mData(mInline) {}
    ~HandleSet192E50() { HeapFree(mHeap); }
};

Mtx192E50 ViewMatrix192E50(World192E50* w) __asm__("Fn_7100193D20");
Vec3f192E50 ScreenPos192E50(World192E50* w, const Id192E50* id) __asm__("Fn_7100193EB0");
Vec3f192E50 AimPoint192E50(Target192E50* t, World192E50* w, u32 owner) __asm__("Fn_7100194108");
Mtx192E50 LineMatrix192E50(Line192E50* c, World192E50* w) __asm__("Fn_7100221938");
bool LockReady192E50(Comp192E50* c, World192E50* w) __asm__("Fn_7100059AD0");
void EnsureQuery192E50(World192E50* w) __asm__("Fn_710017316C");
void QueryLine192E50(void* spatial, Segment192E50* seg, u32* filter, void* shape, HitList192E50* out) __asm__("Fn_71000E4AF0");
u32 LineBlocked192E50(Query192E50* q, HitList192E50* hits, Segment192E50* seg, void* filter) __asm__("Fn_7100279170");
void LinkedHandles192E50(Comp192E50* c, World192E50* w, u32 state, HandleSet192E50* out) __asm__("Fn_71000AA230");

extern const u32 kNoParam192E50 __asm__("g_71013CE3C0");
extern const f32 kBonusReady192E50 __asm__("g_71013BEA00");
extern const f32 kBonusIdle192E50 __asm__("g_71013BEC88");
extern const f32 kMinDist192E50 __asm__("g_71013BEEAC");
extern const f32 kSegmentEpsilon __asm__("g_71013BE960");
extern const u32 kLinkKind192E50 __asm__("g_71019E7C6C");
extern const u32 kLinkState192E50 __asm__("g_71018D3BF0");

void PickTarget192E50(Self192E50* self, World192E50* world, const Id192E50* aim) __asm__("fn_7100192E50");

static inline Comp192E50* CompOf192E50(World192E50* w, u32 h) {
    if (h == kNone)
        return nullptr;
    Comp192E50* c = w->mSlots[h & 0x1FFFF].component;
    if (!c || c->mId != h || (c->mFlags & 6) != 2)
        return nullptr;
    return c;
}

template <class T>
static inline T* Typed192E50(World192E50* w, u32 h, u32 type) {
    Comp192E50* c = CompOf192E50(w, h);
    if (!c || c->vtbl->TypeId(c) != type)
        return nullptr;
    return (T*)c;
}

static inline u32 Param192E50(Entity192E50* e, const u32* keys, s32 count, u32 key) {
    const u32* end = keys + count;
    const u32* k = keys;
    for (; k != end; k++)
        if (*k == key)
            break;
    const u32* v = k != end ? (const u32*)((u8*)e->mParamValues + ((u8*)k - (u8*)keys)) : &kNoParam192E50;
    return *v;
}

// view times the component's transform
static inline Mat192E50 Compose192E50(const Mat192E50& a, const Self192E50* self) {
    float32x4_t m0 = vld1q_f32(self->mXform[0]), m1 = vld1q_f32(self->mXform[1]), m2 = vld1q_f32(self->mXform[2]);
    Mat192E50 p;
    for (int i = 0; i < 3; ++i) {
        float32x4_t v = vmulq_laneq_f32(m0, a.r[i], 0);
        v = vfmaq_laneq_f32(v, m1, a.r[i], 1);
        v = vfmaq_laneq_f32(v, m2, a.r[i], 2);
        float32x4_t t = vsetq_lane_f32(vgetq_lane_f32(a.r[i], 3), vdupq_n_f32(0.0f), 3);
        p.r[i] = vaddq_f32(t, v);
    }
    return p;
}

// p * (x, y, 2)
static inline float32x4_t Project192E50(const Mat192E50& p, f32 x, f32 y) {
    float32x4_t z = vdupq_n_f32(0.0f);
    float32x4_t a = vzip1q_f32(p.r[0], p.r[2]);
    float32x4_t b = vzip1q_f32(p.r[1], z);
    float32x4_t c = vzip2q_f32(p.r[0], p.r[2]);
    float32x4_t d = vzip2q_f32(p.r[1], z);
    float32x4_t c0 = vzip1q_f32(a, b), c1 = vzip2q_f32(a, b);
    float32x4_t c2 = vzip1q_f32(c, d), c3 = vzip2q_f32(c, d);
    float32x4_t v = vmulq_n_f32(c0, x);
    v = vfmaq_n_f32(v, c1, y);
    v = vfmaq_f32(v, vdupq_n_f32(2.0f), c2);
    return vaddq_f32(c3, v);
}

// 0x7100192E50
void PickTarget192E50(Self192E50* self, World192E50* world, const Id192E50* aim) {
    self->mTargetDist = 3.4028235e38f;
    Mat192E50 view = Rows192E50(ViewMatrix192E50(world));
    Vec3f192E50 s = ScreenPos192E50(world, aim);
    Id192E50 bestId;
    bestId.a = 0;
    bestId.b = 0;
    Entity192E50* e = self->mEntity;
    f32 bonus;
    Lock192E50* lock = Typed192E50<Lock192E50>(world, Param192E50(e, e->mParamKeysA, e->mParamCountA, 0x11BFAF34), 0x11BFAF34);
    f32 left = self->mXform[2][0];  // what the original leaves in s0 for Fn_7100059AD0
    if (lock && lock->vtbl->TypeId(lock) == 0x11BFAF34 && ((left = lock->mTime) > 0.0f || lock->mActive)) {
        bonus = 1.0f;
    } else {
        e = self->mEntity;
        Comp192E50* c = Typed192E50<Comp192E50>(world, Param192E50(e, e->mParamKeysA, e->mParamCountA, 0xF29B7124), 0xF29B7124);
        bool ready = false;
        if (c && c->vtbl->TypeId(c) == 0xF29B7124) {
            register f32 s0 __asm__("s0") = left;
            __asm__ volatile("" ::"w"(s0));
            ready = LockReady192E50(c, world);
        }
        bonus = ready ? kBonusReady192E50 : kBonusIdle192E50;
    }

    s32 n = self->mNumCandidates;
    if (n == 0)
        goto reset;
    {
        float32x4_t aimPt = Project192E50(Compose192E50(view, self), s.x, s.y);
        f32 bestDist = 3.4028235e38f, bestPrio = 3.4028235e38f;
        u32 best = kNone;
        for (Candidate192E50 *c = self->mCandidates, *end = c + n; c != end; c++) {
            if (!c->mEnabled)
                continue;
            Vec3f192E50 q = ScreenPos192E50(world, &c->mId);
            float32x4_t d = vsubq_f32(aimPt, Project192E50(Compose192E50(view, self), q.x, q.y));
            f32 dx = vgetq_lane_f32(d, 0), dy = vgetq_lane_f32(d, 1), dz = vgetq_lane_f32(d, 2);
            f32 dist = FastSqrt(dz * dz + (dy * dy + dx * dx));
            f32 size = 100.0f;
            Target192E50* t = Typed192E50<Target192E50>(world, c->mHandle, 0x3254E042);
            if (t) {
                Mtx192E50 v = ViewMatrix192E50(world);
                Vec3f192E50 p = AimPoint192E50(t, world, kNone);
                f32 ex = p.x - v.m[0][3], ey = p.y - v.m[1][3], ez = p.z - v.m[2][3];
                f32 l = FastSqrt(ez * ez + (ey * ey + ex * ex));
                if (!(__builtin_fabsf(l) < kMinDist192E50)) {
                    f32 a = (t->mParams->mRadius + t->mParams->mRadius) / l;
                    if (a < 100.0f)
                        size = a;
                }
            }
            if (dist < bonus + size && c->mPriority < bestPrio) {
                bestDist = dist;
                bestPrio = c->mPriority;
                bestId = c->mId;
                best = c->mHandle;
            }
        }
        if (!(bestDist < 3.4028235e38f))
            goto reset;
        self->mTarget = best;
        self->mTargetId = bestId;
        if (!self->mHasTarget)
            self->mHasTarget = true;
        self->mTargetDist = bestDist;

        Target192E50* t = Typed192E50<Target192E50>(world, best, 0x3254E042);
        if (t && t->mOwner != kNone) {
            Owner192E50* o = Typed192E50<Owner192E50>(world, t->mOwner, 0xCEAFD99C);
            if (o) {
                Resolver192E50* r = o->mResolver;
                self->mTargetOwner = r ? r->vtbl->Resolve(r, world, o->mEntity, &bestId) : kNone;
            }
        }
    }
    {
        LinkDef192E50* def = self->mDef;
        // the original's frame: the filter mask over the query, the hits over the iterator, the line
        // matrix right after the segment
        union {
            LinkQuery192E50 q;
            u32 mask;
        } u2;
        union {
            LinkIter192E50 it;
            HitList192E50 hits;
        } u1;
        struct {
            u8 _00[0xC];
            Segment192E50 seg;
            Mtx192E50 lm;
        } sl;
        LinkQuery192E50& q = u2.q;
        q.mObjects = world->mObjects;
        q.mList = def->mLinks;
        q.mSelf = self;
        q.mObjects2 = world->mObjects;
        q.mKind = kLinkKind192E50;
        q.mUnk28 = 0;
        q.mType = 0x7D3512D7;
        q.mFilter = 0;
        s32 count = def->mNumLinks;
        u8* data = def->mData;
        LinkIter192E50& it = u1.it;
        it.mCur = data;
        it.mEnd = data + (s64)count * 0x30;
        it.mQuery = &q;
        it.mState.mUnk18 = 0;
        it.mState.mUnk20 = kNone;
        it.mState.mHandle = kNone;
        it.mState.mUnk28[0] = it.mState.mUnk28[1] = it.mState.mUnk28[2] = it.mState.mUnk28[3] = 0;
        if (count == 0)
            return;
        AdvanceLinks192E50(&q, &it, data + (s64)count * 0x30, &it.mState);
        if (it.mCur == it.mEnd)
            return;
        Line192E50* line = Typed192E50<Line192E50>(world, it.mState.mHandle, 0x7D3512D7);
        if (!line)
            return;
        TSharedPtr<void> shape = line->mShape;
        TSharedPtr<void> filter = line->mFilter;
        if (!shape.mPtr || !filter.mPtr)
            return;
        Target192E50* t = Typed192E50<Target192E50>(world, self->mTarget, 0x3254E042);
        if (!t || !t->mParams->mCheckLine)
            return;
        new (&sl.lm) Mtx192E50(LineMatrix192E50(line, world));
        Mtx192E50& lm = sl.lm;
        f32 fx = lm.m[0][3], fy = lm.m[1][3], fz = lm.m[2][3];
        Vec3f192E50 to = AimPoint192E50(t, world, self->mTargetOwner);
        Entity192E50* me = self->mEntity;
        u32 h = Param192E50(me, me->mParamKeysA, me->mParamCountA, 0x21C57D2B);
        if (h == kNone)
            h = Param192E50(me, me->mParamKeysB, me->mParamCountB, 0x0FBBDACD);
        u32& mask = u2.mask;
        mask = kNone;
        Comp192E50* fc = CompOf192E50(world, h);
        if (fc && fc->vtbl->TypeId2(fc) == 0x0FBBDACD) {
            const u32* v = fc->vtbl->Value(fc, world);
            if (v)
                mask = *v;
        }
        Segment192E50& seg = sl.seg;
        f32 dx = to.x - fx, dy = to.y - fy, dz = to.z - fz;
        seg.from[0] = fx;
        seg.from[1] = fy;
        seg.from[2] = fz;
        seg.to[0] = to.x;
        seg.to[1] = to.y;
        seg.to[2] = to.z;
        seg.delta[0] = dx;
        seg.delta[1] = dy;
        seg.delta[2] = dz;
        f32 nx = 0.0f, ny = 0.0f, nz = 0.0f;
        if (IsFinite(dx) && IsFinite(dy) && IsFinite(dz) && !(dz * dz + (dx * dx + dy * dy) < kSegmentEpsilon)) {
            float32x4_t dv = vcombine_f32(vld1_f32(seg.delta), vcreate_f32((u64)__builtin_bit_cast(u32, dz)));
            float32x2_t lo = vget_low_f32(dv), hi = vget_high_f32(dv);
            float32x2_t sq = vadd_f32(vmul_f32(hi, hi), vmul_f32(lo, lo));
            sq = vpadd_f32(sq, sq);
            float32x2_t r = vrsqrte_f32(sq);
            r = vmul_f32(r, vrsqrts_f32(sq, vmul_f32(r, r)));
            r = vmul_f32(r, vrsqrts_f32(sq, vmul_f32(r, r)));
            float32x4_t nv = vmulxq_lane_f32(dv, r, 0);
            nx = vgetq_lane_f32(nv, 0);
            ny = vgetq_lane_f32(nv, 1);
            nz = vgetq_lane_f32(nv, 2);
        }
        seg.dir[0] = nx;
        seg.dir[1] = ny;
        seg.dir[2] = nz;
        seg.length = FastSqrt(dz * dz + (dy * dy + dx * dx));

        HitList192E50& hits = u1.hits;
        hits.mCount = 0;
        Query192E50* qs = world->mQuery;
        if (!qs) {
            EnsureQuery192E50(world);
            qs = world->mQuery;
        }
        QueryLine192E50(qs->mSpatial, &seg, &mask, shape.mPtr, &hits);
        if (hits.mCount == 0)
            return;
        for (u32* p = hits.mHandles; p != hits.mHandles + hits.mCount;) {
            u32 hh = *p;
            Query192E50* qq = world->mQuery;
            if (!qq) {
                EnsureQuery192E50(world);
                qq = world->mQuery;
            }
            bool drop = false;
            if (hh != kNone) {
                Record192E50* rec = qq->mRecords[hh & 0x7FF];
                if (rec && rec->mId == hh && rec->mEntity != kNone) {
                    Comp192E50* rc = CompOf192E50(world, rec->mEntity);
                    Entity192E50* re = rc ? *(Entity192E50**)((u8*)rc + 0x20) : nullptr;
                    if (re) {
                        u32 eh = re->mHandle;
                        const u32* th = t->mEntity ? &t->mEntity->mHandle : &kNoParam192E50;
                        if (*th == eh) {
                            drop = true;
                        } else {
                            HandleSet192E50 hs;
                            LinkedHandles192E50(t, world, kLinkState192E50, &hs);
                            u32* b = hs.mData;
                            u32* bend = b + hs.mCount;
                            for (; b != bend; b++)
                                if (*b == eh)
                                    break;
                            drop = b != bend;
                        }
                    }
                }
            }
            if (drop) {
                s64 k = p - hits.mHandles;
                for (u32* q2 = p + 1; q2 != hits.mHandles + hits.mCount; q2++)
                    hits.mHandles[k++] = *q2;
                hits.mCount = k;
            } else {
                p++;
            }
        }
        if (hits.mCount == 0)
            return;
        Query192E50* qb = world->mQuery;
        if (!qb) {
            EnsureQuery192E50(world);
            qb = world->mQuery;
        }
        if (!LineBlocked192E50(qb, &hits, &seg, filter.mPtr))
            return;
    }
reset:
    self->mTarget = kNone;
    self->mHasTarget = false;
    self->mTargetOwner = kNone;
}

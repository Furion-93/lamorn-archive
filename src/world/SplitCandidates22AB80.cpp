// Sorts the node candidates inside a box by how they relate to two points of the tracked entity (+0x10; -1 or
// not found: nothing): both points go into its local frame (raised by 2 unless the flags have bit 1 or 2 and
// +0xD13 is set) and each gets its first candidate (Fn_710019FF48, else the single fallback of Fn_71001A15E4;
// none: nothing). The box goes into the local frame too and its candidates are collected (Fn_71001BA6EC). Every
// one that the first filter (+0x14B08) lets through towards the second point's candidate and that Get22B478
// connects to the first point's candidate goes to `inside` when the second filter (+0x14B10) lets it through
// too, else to `outside`. Names are guesses.
// Status M: equiv --real --no-step-in --native 0x71001BAB54,0x71001A2F64 over tools/synth/SplitCandidates22AB80.py,
// stack buffers compared up to the 24-byte box (POINTEE / MP4_EQUIV_POINTEE_SAME = 24): REAL-EQUAL, 80 % / 80 %
// covered (the heap grow's copy and free stay unexecuted). Mutants: 15 of 18 executed caught, 2 inconclusive (the
// local points, weak stack notes), 1 missed (a constant stack argument of a stub). Same size as the original;
// the frame order and some scheduling differ.
#include "ctor/Path2BFE58.h"
#include "memory/Alloc.h"
#include "util/Heap.h"

struct Owner22AB80 {
    u8 pad00[0x638];
    u32 mKey;  // 0x638
};

struct Cand22AB80 {
    u8 pad00[0x20];
    Owner22AB80* mOwner;  // 0x20
    u8 pad28[0x30];
    u32 mId;  // 0x58
};

[[gnu::always_inline]] inline u32 Key22AB80(const Cand22AB80* c) {
    return c->mOwner ? c->mOwner->mKey : c->mId;
}

struct PtrVec22AB80 {
    s32 mCount;               // 0x000
    u8 mOnHeap;               // 0x004
    u8 pad005[3];
    s32 mInlineCount;         // 0x008
    u8 pad00C[4];
    Cand22AB80* mInline[64];  // 0x010
    s32 mHeapCount;           // 0x210
    u32 mHeapCapacity;        // 0x214
    Cand22AB80** mHeapData;   // 0x218
    Cand22AB80** mItems;      // 0x220

    [[gnu::always_inline]] PtrVec22AB80() {
        mCount = 0;
        mOnHeap = 0;
        mInlineCount = 0;
        mHeapCount = 0;
        mHeapCapacity = 0;
        mHeapData = nullptr;
        mItems = mInline;
    }
    [[gnu::always_inline]] ~PtrVec22AB80() { HeapFree(mHeapData); }
};
static_assert(sizeof(PtrVec22AB80) == 0x228);

struct Checker22AB80 {
    virtual void v00();
    virtual void v08();
    virtual void v10();
    virtual void v18();
    virtual void v20();
    virtual void v28();
    virtual bool Allows(s32 id, u32 from, u32 to);  // 0x30
};

struct Filter22AB80 {
    u8 pad00[8];
    const s32* mId;          // 0x08
    Checker22AB80* mCheck;  // 0x10
};

struct Frame22AB80 {
    Mtx34 mMatrix;  // 0x00
    f32 mTime;      // 0x30
    s32 mId;        // 0x34
};

struct Entity22AB80 {
    u8 pad00000[0x14B08];
    Filter22AB80* mFilterA;  // 0x14B08
    Filter22AB80* mFilterB;  // 0x14B10
    u8 pad14B18[0x235F0 - 0x14B18];
    Frame22AB80 mFrame;  // 0x235F0
};

struct EntityList22AB80 {
    s32 mCount;              // 0x00
    u8 pad04[4];
    Entity22AB80** mItems;  // 0x08
};

typedef u64 U64A4_22AB80 __attribute__((aligned(4)));

struct Self22AB80 {
    EntityList22AB80* mEntities;  // 0x000
    u8 pad008[8];
    s32 mTarget;                  // 0x010
    u8 pad014[0xBB4 - 0x14];
    U64A4_22AB80 mCost;           // 0xBB4
    u8 padBBC[0xBDC - 0xBBC];
    f32 mMargin;                  // 0xBDC
    u32 mFlags;                   // 0xBE0
    u32 mMask;                    // 0xBE4
    u8 padBE8[8];
    u8 mReqFlags[4];              // 0xBF0
    u32 mReqIds[4];               // 0xBF4
    f32 mCostValue;               // 0xC04
    u32 mLayers;                  // 0xC08
    u8 padC0C[0xD13 - 0xC0C];
    u8 mFlag;                     // 0xD13
};
static_assert(__builtin_offsetof(Self22AB80, mFlag) == 0xD13);

struct Cost22AB80 {
    U64A4_22AB80 mValue;  // 0x00
    f32 mExtra;           // 0x08
};

struct Box22AB80 {
    f32 mMin[3];  // 0x00
    f32 mMax[3];  // 0x0C
};

s32 Collect19FF48(Entity22AB80* e, PtrVec22AB80* out, const Vec3f* at, u32 flags, u32 mask, u32 flag,
                  const u8* reqFlags, const u32* reqIds, u32 layers, u32 one) __asm__("Fn_710019FF48");  // 0x710019FF48
Cand22AB80* Fallback1A15E4(Entity22AB80* e, const Vec3f* at, u32 flags, u32 mask, u32 flag, const u8* reqFlags,
                           const u32* reqIds, u32 layers, f32 margin, u32 one, u32 zero0, u32 zero1)
    __asm__("Fn_71001A15E4");  // 0x71001A15E4
u32 CollectBox1BA6EC(Entity22AB80* e, PtrVec22AB80* out, const Box22AB80* box, u32 flags, u32 mask, u32 flag,
                     const u8* reqFlags, const u32* reqIds, u32 layers, u32 one) __asm__("Fn_71001BA6EC");  // 0x71001BA6EC
void Reserve1A2F64(PtrVec22AB80* v, s64 n) __asm__("Fn_71001A2F64");  // 0x71001A2F64
void PushCand1BAB54(PtrVec22AB80* v, Cand22AB80* const* p) __asm__("Fn_71001BAB54");  // 0x71001BAB54
u32 Connected22B478(Entity22AB80* e, Cand22AB80* a, Cand22AB80* b, u64 flags, Cost22AB80* cost)
    __asm__("_Z9Get22B478P9Obj22B478PhS1_jS1_");  // 0x710022B478

[[gnu::always_inline]] inline Vec3f ToLocal22AB80(const Mtx34& m, f32 x, f32 y, f32 z) {
    f32 dx = x - m.m[0][3];
    f32 dy = y - m.m[1][3];
    f32 dz = z - m.m[2][3];
    Vec3f out;
    out.x = m.m[0][0] * dx + m.m[1][0] * dy + m.m[2][0] * dz;
    out.y = m.m[0][1] * dx + m.m[1][1] * dy + m.m[2][1] * dz;
    out.z = m.m[0][2] * dx + m.m[1][2] * dy + m.m[2][2] * dz;
    return out;
}

[[gnu::always_inline]] inline f32 Sum4_22AB80(float32x4_t v) {
    float32x2_t s = vadd_f32(vget_high_f32(v), vget_low_f32(v));
    return vget_lane_f32(vpadd_f32(s, s), 0);
}

[[gnu::always_inline]] inline float32x4_t Point4_22AB80(const f32* v) {
    return vcombine_f32(vld1_f32(v), vcreate_f32(__builtin_bit_cast(u32, v[2]) | 0x3F80000000000000ull));
}

// grows the heap part of a vector that already moved there
[[gnu::always_inline]] inline void ReserveAll22AB80(PtrVec22AB80* v, s32 n) {
    Reserve1A2F64(v, n);
    if (v->mOnHeap) {
        if (v->mHeapCapacity < (u32)n) {
            Cand22AB80** data = (Cand22AB80**)operator new[]((s64)n * sizeof(Cand22AB80*), "NA(0)", nullptr);
            for (s64 i = 0; i < v->mHeapCount; i++)
                data[i] = v->mHeapData[i];
            HeapFree(v->mHeapData);
            v->mHeapData = data;
            v->mHeapCapacity = n;
        }
        v->mItems = v->mHeapData;
    }
}

// whether the filter lets the way from `c` to `to` through
[[gnu::always_inline]] inline bool Allows22AB80(const Filter22AB80* f, const Cand22AB80* c, const Cand22AB80* to) {
    if (c == to)
        return true;
    u32 from = Key22AB80(c);
    u32 key = Key22AB80(to);
    if (from == key)
        return true;
    s32 id = *f->mId;
    if (id < 0)
        return true;
    return f->mCheck && f->mCheck->Allows(id, from, key);
}

void SplitCandidates22AB80(Self22AB80* self, const Vec3f* a, const Vec3f* b, const Box22AB80* box,
                           PtrVec22AB80* inside, PtrVec22AB80* outside, f32 margin) __asm__("Fn_710022AB80");

// 0x710022AB80
void SplitCandidates22AB80(Self22AB80* self, const Vec3f* a, const Vec3f* b, const Box22AB80* box,
                           PtrVec22AB80* inside, PtrVec22AB80* outside, f32 margin) {
    s32 target = self->mTarget;
    if (target == -1)
        return;
    EntityList22AB80* list = self->mEntities;
    Entity22AB80* e = nullptr;
    for (Entity22AB80 **it = list->mItems, **end = it + list->mCount; it != end; ++it) {
        if ((*it)->mFrame.mId == target) {
            e = *it;
            break;
        }
    }
    if (!e)
        return;
    const Mtx34& m = e->mFrame.mMatrix;
    f32 ax = a->x;
    f32 ay0 = a->y;
    bool flag = self->mFlag != 0;
    u32 flags = self->mFlags;
    f32 az = a->z;
    bool exact = ((flags & 6) != 0) & flag;
    f32 ay = exact ? ay0 : ay0 + 2.0f;
    f32 by = exact ? b->y : b->y + 2.0f;
    if (!(flags & 2) ||
        !flag)
        flags &= ~0x118u;
    f32 radius = self->mMargin;
    f32 bx = b->x;
    f32 bz = b->z;

    PtrVec22AB80 as;
    Cand22AB80* from;
    {
        Vec3f at = ToLocal22AB80(m, ax, ay, az);
        if (Collect19FF48(e, &as, &at, flags, self->mMask, flag, self->mReqFlags, self->mReqIds, self->mLayers, 1) >= 1)
            from = as.mItems[0];
        else {
            at = ToLocal22AB80(m, ax, ay, az);
            from = Fallback1A15E4(e, &at, flags, self->mMask, self->mFlag, self->mReqFlags, self->mReqIds,
                                  self->mLayers, radius, 1, 0, 0);
        }
    }
    if (!from)
        return;

    PtrVec22AB80 bs;
    Cand22AB80* to;
    {
        Vec3f at = ToLocal22AB80(m, bx, by, bz);
        if (Collect19FF48(e, &bs, &at, self->mFlags, self->mMask, self->mFlag, self->mReqFlags, self->mReqIds,
                          self->mLayers, 1) >= 1)
            to = bs.mItems[0];
        else {
            at = ToLocal22AB80(m, bx, by, bz);
            to = Fallback1A15E4(e, &at, self->mFlags, self->mMask, self->mFlag, self->mReqFlags, self->mReqIds,
                                self->mLayers, margin, 1, 0, 0);
        }
    }
    if (!to)
        return;

    PtrVec22AB80 cs;
    {
        // the box in the local frame: the rows of the inverse transform against both corners
        float32x4_t row[3];
        for (int i = 0; i < 3; i++) {
            f32 t = -(m.m[0][i] * m.m[0][3] + m.m[1][i] * m.m[1][3] + m.m[2][i] * m.m[2][3]);
            row[i] = (float32x4_t){m.m[0][i], m.m[1][i], m.m[2][i], t};
        }
        float32x4_t pmin = Point4_22AB80(box->mMin);
        float32x4_t pmax = Point4_22AB80(box->mMax);
        f32 nmin[3], nmax[3];
        for (int i = 0; i < 3; i++) {
            float32x4_t lo = vmulq_f32(row[i], pmin);
            float32x4_t hi = vmulq_f32(row[i], pmax);
            nmin[i] = Sum4_22AB80(vminq_f32(lo, hi));
            nmax[i] = Sum4_22AB80(vmaxq_f32(lo, hi));
        }
        Box22AB80 local;
        vst1_f32(local.mMin, vset_lane_f32(nmin[1], vdup_n_f32(nmin[0]), 1));
        local.mMin[2] = nmin[2];
        vst1_f32(local.mMax, vset_lane_f32(nmax[1], vdup_n_f32(nmax[0]), 1));
        local.mMax[2] = nmax[2];
        CollectBox1BA6EC(e, &cs, &local, self->mFlags, self->mMask, self->mFlag, self->mReqFlags, self->mReqIds,
                         self->mLayers, 1);
    }
    if (cs.mCount == 0)
        return;
    ReserveAll22AB80(inside, cs.mCount);
    ReserveAll22AB80(outside, cs.mCount);
    Cost22AB80 cost;
    cost.mValue = self->mCost;
    cost.mExtra = self->mCostValue;
    for (Cand22AB80** it = cs.mItems; it != cs.mItems + cs.mCount; ++it) {
        Cand22AB80* c = *it;
        if (!Allows22AB80(e->mFilterA, c, to))
            continue;
        if (Connected22B478(e, from, c, self->mFlags, &cost))
            continue;
        PushCand1BAB54(Allows22AB80(e->mFilterB, c, to) ? inside : outside, &c);
    }
}

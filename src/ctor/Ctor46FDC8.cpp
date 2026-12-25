// Updates a trigger-like component: resolves its guid handles and its 0x45AF78A6 link (kept at +0x148),
// clears the hit state (+0x40), and while it is active (+0x30 -> +0x50, or +0x14C) and has shapes
// (+0xE8, entries at +0x118): builds a query state (Init4D675C) for the shapes' box (Fn_71001960E0, when
// not empty), takes the model asset of the 0x49BD721E entity found by Fn_710019F8F0 (else the owner's
// fallback at +0x90 -> +0x3E60), moves the box into the model's frame and collects its candidates
// (Fn_71001BA6EC). A candidate hits when the box around its position touches a shape (Fn_71002C6280) or,
// for a four-point candidate of kind 4 / 2 (its sub-object's values first), one of its points in world
// space passes Init470CC4; a hit records the candidate's id (Init470574, Init4706AC). Afterwards a
// finished (+0x1C) component reports a hit once (Fn_7100470808) and hands over to Fn_7100470B88 while
// +0x14C is set. Names are guesses.
// equiv: INCONCLUSIVE, weak notes only (stack bytes past the box given to Fn_71002C6280), with
// tools/synth/Update46FDC8.py (MP4_EQUIV_VOIDRET=0, --real --no-step-in --native 0x7100047F30,0x7100019F00,0x710040C238
// and the GetTypeId functions), 94 % / 95 %; breaks of the kind override, the report test and the settings mode come
// out DIFFERENT (changes that only reach stub arguments, like the hit id, stay weak).
#include <arm_neon.h>

#include "ctor/Path2BFE58.h"
#include "game/AssetRef.h"
#include "unk/ParamSet.h"
#include "util/Heap.h"

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

typedef u64 U64A4_46FDC8 __attribute__((aligned(4)));

// a shape description: 0x30 bytes, a word pair, cleared tail
struct Desc46FDC8 {
    u8 mHead[0x30];        // 0x00
    u64 m30;               // 0x30
    u32 m38;               // 0x38
    U64A4_46FDC8 m3C;      // 0x3C
    u32 m44;               // 0x44
};
static_assert(sizeof(Desc46FDC8) == 0x48);

struct DescSrc46FDC8 {
    u8 mHead[0x30];  // 0x00
    u64 m30;         // 0x30
    u32 m38;         // 0x38
    u8 m3C[4];       // 0x3C
};

[[gnu::always_inline]] inline void MakeDesc46FDC8(Desc46FDC8* d, const DescSrc46FDC8* s) {
    __builtin_memcpy(d, s, 0x30);
    d->m44 = 0;
    d->m38 = s->m38;
    d->m30 = s->m30;
    d->m3C = 0;
}

struct Box46FDC8 {
    f32 mMin[3];  // 0x00
    f32 mMax[3];  // 0x0C
};

// an optional model asset {ref, extra}
struct OptAsset46FDC8 {
    AssetRef mRef;   // 0x00
    u64 mExtra;      // 0x10
    u8 mEngaged;     // 0x18
};

struct Fallback46FDC8 {
    u8 pad[0x3E60];
    OptAsset46FDC8 mAsset;  // 0x3E60
};

struct Owner46FDC8 {
    u8 pad00[0x18];
    u32 mGroup;               // 0x18
    u8 pad1C[0x1C];
    DescSrc46FDC8* mDesc;     // 0x38
    u8 pad40[0x50];
    Fallback46FDC8* mFallback;  // 0x90
};

struct ShapeEntry46FDC8 {
    void* mShape;  // 0x00
    u64 m08;
};

struct Active46FDC8 {
    u8 pad[0x50];
    u8 mActive;  // 0x50
};

struct Self46FDC8 {
    u8 pad00[0x1C];
    u8 mState;                 // 0x01C
    u8 pad1D[3];
    Owner46FDC8* mOwner;       // 0x020
    u8 pad28[8];
    Active46FDC8* mActiveSrc;  // 0x030
    u32 mFlags;                // 0x038
    u8 pad3C[4];
    u32 mHits;                 // 0x040
    u8 pad44[4];
    u32 m48;                   // 0x048
    u8 pad4C[0xD0 - 0x4C];
    u32 mD0;                   // 0x0D0
    u8 padD4[0xE8 - 0xD4];
    s32 mShapeCount;           // 0x0E8
    u8 padEC[0x118 - 0xEC];
    ShapeEntry46FDC8* mShapes; // 0x118
    OptAsset46FDC8 mAsset;     // 0x120
    u8 pad140[0x148 - 0x140];
    s32 mLinked;               // 0x148
    u32 m14C;                  // 0x14C
    u8 m150;                   // 0x150
    u8 m151;                   // 0x151
};
static_assert(__builtin_offsetof(Self46FDC8, mAsset) == 0x120);
static_assert(__builtin_offsetof(Self46FDC8, m14C) == 0x14C);

struct Point46FDC8 {
    Vec3f mPos;  // 0x00
    u8 pad0C[0x1C];
};
static_assert(sizeof(Point46FDC8) == 0x28);

struct Sub46FDC8 {
    u32 mKind;                // 0x000
    u8 pad004[0x204];
    s32 mCount;               // 0x208
    u8 pad20C[0x1FC];
    Point46FDC8* mPoints;     // 0x408
    u8 pad410[0xE8];
    u32 mKind2;               // 0x4F8
};
static_assert(__builtin_offsetof(Sub46FDC8, mPoints) == 0x408);

struct Cand46FDC8 {
    u32 mKind;             // 0x00
    u8 pad04[0xC];
    s32 mCount;            // 0x10
    u8 pad14[4];
    Point46FDC8* mPoints;  // 0x18
    Sub46FDC8* mSub;       // 0x20
    u8 pad28[8];
    u32 mKind2;            // 0x30
    u8 pad34[0x24];
    u32 mId;               // 0x58
    u8 pad5C[4];
    f32 mPos[3];           // 0x60
};

struct PtrVec46FDC8 {
    s32 mCount;               // 0x000
    u8 mOnHeap;               // 0x004
    u8 pad005[3];
    s32 mInlineCount;         // 0x008
    u8 pad00C[4];
    Cand46FDC8* mInline[64];  // 0x010
    s32 mHeapCount;           // 0x210
    s32 mHeapCapacity;        // 0x214
    Cand46FDC8** mHeapData;   // 0x218
    Cand46FDC8** mItems;      // 0x220
};

struct Model46FDC8 {
    u8 pad[0x235F0];
    Mtx34 mFrame;  // 0x235F0
};

struct AssetData46FDC8 {
    u8 pad00[8];
    Model46FDC8* mModel;  // 0x08
};

struct Found46FDC8 {
    u8 pad[0x23628];
    u32 mHandle;  // 0x23628
};

struct Holder46FDC8 {
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();  // +0x10
    u8 pad08[0x10];
    u32 mHandle;              // 0x18
    u8 mFlags;                // 0x1C
    u8 pad1D[0x1B];
    OptAsset46FDC8 mAsset;    // 0x38
};

struct HolderSlot46FDC8 {
    Holder46FDC8* mEntity;
    u64 m08;
};

struct Settings46FDC8 {
    u8 pad[0x1068];
    s32 mMode;  // 0x1068
};

struct World46FDC8 {
    u8 pad000[0x570160];
    HolderSlot46FDC8 mEntities[0x8000];  // 0x570160
    u8 pad[0x6F0260 - 0x570160 - 0x80000];
    Settings46FDC8* mSettings;           // 0x6F0260
};
static_assert(__builtin_offsetof(World46FDC8, mSettings) == 0x6F0260);

struct Opt46FDC8 {
    u64 mValue[3];  // 0x00
    bool mEngaged;  // 0x18
};

// the query state (Init4D675C / State4D65E0::Reset)
struct State46FDC8 {
    alignas(8) u8 mData[0xD18];
};

void ResolveHandles46FDC8(Self46FDC8* self, World46FDC8* world)
    __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");  // 0x710012A540
s32 FindLinked46FDC8(Self46FDC8* self, u8* world, u32 state)
    __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");  // 0x71000A6F8C
Box46FDC8 ShapesBox1960E0(s32* shapes, const Desc46FDC8* desc) __asm__("Fn_71001960E0");  // 0x71001960E0
void InitState4D675C(State46FDC8* s, s32* owner, u32 group, u32 flags, const char* b0, const char* b1, u32 a6, u32 a7,
                     f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10,
                     f32 f11, f32 f12, const Opt46FDC8* opt, u32 a8, u32 a9, f32 f13, f32 f14, u32 a10, f32 f15)
    __asm__("fn_71004D675C");  // 0x71004D675C
void ResetState4D65E0(State46FDC8* s) __asm__("_ZN11State4D65E05ResetEv");  // 0x71004D65E0
Found46FDC8* FindFound19F8F0(State46FDC8* s, const u8* key, u32 a2, u32 a3) __asm__("Fn_710019F8F0");  // 0x710019F8F0
u32 CollectBox46FDC8(Model46FDC8* m, PtrVec46FDC8* out, const Box46FDC8* box, u32 flags, u32 mask, u32 flag,
                     const u8* reqFlags, const u32* reqIds, u32 layers, u32 one) __asm__("Fn_71001BA6EC");  // 0x71001BA6EC
u32 TouchesShape2C6280(const Box46FDC8* box, void* shape, const Desc46FDC8* desc) __asm__("Fn_71002C6280");  // 0x71002C6280
void ClearHits470574(u32* hits) __asm__("_Z10Init470574P9Obj470574");  // 0x7100470574
void AddHit4706AC(u32* hits, const u32* id) __asm__("_Z10Init4706ACP9Obj4706ACPh");  // 0x71004706AC
u32 PointHits470CC4(Self46FDC8* self, const Vec3f* p) __asm__("_Z10Init470CC4P9Obj470CC4Ph");  // 0x7100470CC4
void Report470808(Self46FDC8* self, u32 a1) __asm__("Fn_7100470808");  // 0x7100470808
void HandOver470B88(Self46FDC8* self) __asm__("Fn_7100470B88");  // 0x7100470B88
Vec3f Mtx34MulPoint(const Mtx34& m, const Vec3f& v);  // 0x710040C238

extern const char kTag46FDC8[] __asm__("g_710194A3CB");     // 0x710194A3CB
extern const u8 kReqFlags46FDC8[] __asm__("g_71018272E3");  // 0x71018272E3
extern const u32 kReqIds46FDC8[] __asm__("g_71013D1A94");   // 0x71013D1A94
extern const f32 kLow46FDC8 __asm__("g_71013BE640");        // 0x71013BE640
extern const f32 kHigh46FDC8 __asm__("g_71013BEA10");       // 0x71013BEA10

[[gnu::always_inline]] inline f32 Sum4_46FDC8(float32x4_t v) {
    float32x2_t s = vadd_f32(vget_high_f32(v), vget_low_f32(v));
    return vget_lane_f32(vpadd_f32(s, s), 0);
}

// copy of a filled optional asset over ours (the copy is locked)
[[gnu::always_inline]] inline void TakeAsset46FDC8(OptAsset46FDC8* d, const OptAsset46FDC8* s) {
    if (d->mEngaged) {
        d->mRef = s->mRef;
        d->mExtra = s->mExtra;
    } else {
        new (&d->mRef) AssetRef(s->mRef);
        d->mExtra = s->mExtra;
        d->mRef.Lock();
        d->mEngaged = 1;
    }
}

void Update46FDC8(Self46FDC8* self, World46FDC8* world) __asm__("Fn_710046FDC8");

// 0x710046FDC8
void Update46FDC8(Self46FDC8* self, World46FDC8* world) {
    ResolveHandles46FDC8(self, world);
    s32 linked = FindLinked46FDC8(self, (u8*)world + 0x38, 0x45AF78A6);
    if (linked != -1)
        self->mLinked = linked;
    self->mHits = 0;
    self->m48 = 0;
    self->mD0 = 0;
    if ((self->mActiveSrc->mActive != 0 || self->m14C != 0) && self->mShapeCount >= 1) {
        Desc46FDC8 desc;
        MakeDesc46FDC8(&desc, self->mOwner->mDesc);
        Box46FDC8 box = ShapesBox1960E0(&self->mShapeCount, &desc);
        f32 dx = box.mMax[0] - box.mMin[0];
        f32 dy = box.mMax[1] - box.mMin[1];
        f32 dz = box.mMax[2] - box.mMin[2];
        f32 m = dx - dy >= 0.0f ? dy : dx;
        m = m - dz >= 0.0f ? dz : m;
        if (!(m < 0.0f)) {
            if (self->mAsset.mEngaged)
                self->mAsset.mRef.~AssetRef();
            self->mAsset.mEngaged = 0;
            Settings46FDC8* settings = world->mSettings;
            u32 group = self->mOwner ? self->mOwner->mGroup : kParamDefault;
            State46FDC8 state;
            Opt46FDC8 opt;
            opt.mEngaged = false;
            InitState4D675C(&state, &settings->mMode, group, 0xFFFFFFFF, kTag46FDC8, kTag46FDC8, 1, 0, 0.0f, 0.0f,
                            0.0f, 2.0f, 8.0f, 0.5f, 3.5f, -3.5f, 5.0f, 5.0f, 100.0f, 10.0f, 5.0f, &opt, 0, 0, 0.0f,
                            16.0f, 0, 0.0f);
            bool have = false;
            if (world->mSettings->mMode >= 2) {
                Found46FDC8* f = FindFound19F8F0(&state, self->mOwner->mDesc->m3C, 1, 0xFFFFFFFF);
                if (f) {
                    u32 h = f->mHandle;
                    Holder46FDC8* e;
                    if (h != 0xFFFFFFFF && (e = world->mEntities[h & 0x1FFFF].mEntity) != nullptr &&
                        e->mHandle == h && (e->mFlags & 6) == 2 && e->GetTypeId() == 0x49BD721E &&
                        &self->mAsset != &e->mAsset) {
                        if (e->mAsset.mEngaged) {
                            TakeAsset46FDC8(&self->mAsset, &e->mAsset);
                        } else {
                            if (self->mAsset.mEngaged)
                                self->mAsset.mRef.~AssetRef();
                            self->mAsset.mEngaged = 0;
                        }
                    }
                }
            }
            have = self->mAsset.mEngaged;
            if (!have) {
                Fallback46FDC8* fb = self->mOwner->mFallback;
                if (&self->mAsset != &fb->mAsset) {
                    if (!fb->mAsset.mEngaged) {
                        self->mAsset.mEngaged = 0;
                    } else {
                        new (&self->mAsset.mRef) AssetRef(fb->mAsset.mRef);
                        self->mAsset.mExtra = fb->mAsset.mExtra;
                        self->mAsset.mRef.Lock();
                        self->mAsset.mEngaged = 1;
                        have = true;
                    }
                }
            }
            if (have) {
                Model46FDC8* model = ((AssetData46FDC8*)self->mAsset.mRef.Get())->mModel;
                PtrVec46FDC8 cands;
                cands.mCount = 0;
                cands.mOnHeap = 0;
                cands.mInlineCount = 0;
                cands.mHeapCount = 0;
                cands.mHeapCapacity = 0;
                cands.mHeapData = nullptr;
                cands.mItems = cands.mInline;
                u32 flags = self->mFlags;
                const Mtx34& fr = model->mFrame;
                const f32* r0 = fr.m[0];
                const f32* r1 = fr.m[1];
                const f32* r2 = fr.m[2];
                f32 tx = -(r0[0] * r0[3]) - r1[0] * r1[3] - r2[0] * r2[3];
                f32 ty = -(r0[1] * r0[3]) - r1[1] * r1[3] - r2[1] * r2[3];
                f32 tz = -(r0[2] * r0[3]) - r1[2] * r1[3] - r2[2] * r2[3];
                float32x4_t i0 = {r0[0], r1[0], r2[0], tx};
                float32x4_t i1 = {r0[1], r1[1], r2[1], ty};
                float32x4_t i2 = {r0[2], r1[2], r2[2], tz};
                float32x4_t lo = {box.mMin[0], box.mMin[1], box.mMin[2], 1.0f};
                float32x4_t hi = {box.mMax[0], box.mMax[1], box.mMax[2], 1.0f};
                float32x4_t a0 = vmulq_f32(i0, lo), b0 = vmulq_f32(i0, hi);
                float32x4_t a1 = vmulq_f32(i1, lo), b1 = vmulq_f32(i1, hi);
                float32x4_t a2 = vmulq_f32(i2, lo), b2 = vmulq_f32(i2, hi);
                Box46FDC8 local;
                local.mMin[0] = Sum4_46FDC8(vminq_f32(a0, b0));
                local.mMin[1] = Sum4_46FDC8(vminq_f32(a1, b1));
                local.mMin[2] = Sum4_46FDC8(vminq_f32(a2, b2));
                local.mMax[0] = Sum4_46FDC8(vmaxq_f32(a0, b0));
                local.mMax[1] = Sum4_46FDC8(vmaxq_f32(a1, b1));
                local.mMax[2] = Sum4_46FDC8(vmaxq_f32(a2, b2));
                CollectBox46FDC8(model, &cands, &local, flags, 0xFFFF, (flags >> 1) & 1, kReqFlags46FDC8, kReqIds46FDC8,
                                 0, 0);
                if (cands.mCount != 0) {
                    f32 klo = kLow46FDC8;
                    f32 khi = kHigh46FDC8;
                    for (Cand46FDC8** it = cands.mItems; it != cands.mItems + cands.mCount; ++it) {
                        Cand46FDC8* c = *it;
                        Vec3f pos = {c->mPos[0], c->mPos[1], c->mPos[2]};
                        Vec3f w = MulPoint2BFE58(model->mFrame, pos);
                        Box46FDC8 around;
                        around.mMin[0] = w.x + klo;
                        around.mMin[1] = w.y + klo;
                        around.mMin[2] = w.z + klo;
                        around.mMax[0] = w.x + khi;
                        around.mMax[1] = w.y + khi;
                        around.mMax[2] = w.z + khi;
                        bool hit = false;
                        if (self->mShapeCount != 0) {
                            for (ShapeEntry46FDC8* s = self->mShapes; s != self->mShapes + self->mShapeCount; ++s) {
                                if (!s->mShape)
                                    continue;
                                Desc46FDC8 d;
                                MakeDesc46FDC8(&d, self->mOwner->mDesc);
                                if (TouchesShape2C6280(&around, s->mShape, &d) & 1) {
                                    hit = true;
                                    break;
                                }
                            }
                        }
                        if (!hit) {
                            Sub46FDC8* sub = c->mSub;
                            s32 count = sub && sub->mCount ? sub->mCount : c->mCount;
                            u32 kind = sub && sub->mKind ? sub->mKind : c->mKind;
                            u32 kind2 = sub && sub->mKind2 ? sub->mKind2 : c->mKind2;
                            if (count != 4 || kind != 4 || kind2 != 2)
                                continue;
                            for (s32 i = 0;; i++) {
                                Sub46FDC8* s2 = c->mSub;
                                s32 n;
                                Point46FDC8* pts;
                                if (s2 && s2->mCount != 0) {
                                    n = s2->mCount;
                                    pts = s2->mPoints;
                                } else {
                                    n = c->mCount;
                                    pts = c->mPoints;
                                }
                                if (i >= n)
                                    break;
                                Vec3f wp = Mtx34MulPoint(model->mFrame, pts[i].mPos);
                                if (PointHits470CC4(self, &wp) & 1) {
                                    hit = true;
                                    break;
                                }
                            }
                        }
                        if (hit) {
                            ClearHits470574(&self->mHits);
                            u32 id = c->mId;
                            AddHit4706AC(&self->mHits, &id);
                        }
                    }
                }
                HeapFree(cands.mHeapData);
            }
            ResetState4D65E0(&state);
        }
    }
    if ((self->mState & 0xF8) == 0xD8) {
        if (self->m151 && !self->m150 && self->mAsset.mEngaged)
            Report470808(self, 1);
        if (self->m14C != 0)
            HandOver470B88(self);
    }
}

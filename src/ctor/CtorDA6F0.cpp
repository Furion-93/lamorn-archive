// Per-view update of a placed model: on a first update with a pending fade the highlight bytes are reset
// (+0x286..), the world matrix is taken from the object (vfunc +0xB0) and moved by the view's offset, then
// the object is tested against the view's layer masks and frustums (world/Culling.h); a hidden object
// clears its visible bit and its LOD state for this view. A visible one runs its attachments (vfunc +0x48
// once, +0x50 every view), passes two model flags to the output, and (unless faded out) picks a LOD: none
// with flag 0x08 at +0x313 or without a LOD table, a forced one, or the first LOD whose distance threshold
// (camera distance to the box centre, scaled by the view and by the model's largest axis) is not reached,
// shifted by the view's bias and clamped; the smooth mode keeps the old LOD as a fade source. Drawing
// (Fn_71000DC4A0) is preceded by an overlap test of the world box with the occlusion volumes (which
// highlights the object); the box goes to the shadow or the scene record list (AddScratchRecord). Names are
// guesses.
// Status M (equiv REAL-EQUAL on a synth spec, tools/synth/FnDA6F0.py, 91 % / 91 % covered; the rest are zone
// classification branches). Mutants: 22 of 24 different, 2 not noticed (both in the zones' fully-inside test).
#include <arm_neon.h>

#include "util/FastMath.h"
#include "world/Culling.h"

struct ScratchRecordList;
struct ScratchRecord30 {
    void* mObject;     // 0x00
    CullAABB mBox;     // 0x08
    u8 m20;            // 0x20
    u8 _21[3];
    f32 m24;           // 0x24
    u32 m28;           // 0x28
    u8 _2C[4];
};
static_assert(sizeof(ScratchRecord30) == 0x30);

struct BoundsSrcDA6F0 {
    virtual void Unk00();
    virtual void Unk08();
    virtual const CullAABB* GetBox();  // +0x10
};

struct VisitorDA6F0 {
    const void* mVtable;   // 0x00
    void* mCtx;            // 0x08
    void* mBounds;         // 0x10
    void* mOwner;          // 0x18
    u8 _20[0xC];
    u8 m2C;                // 0x2C
    u8 _2D[3];
};

struct AttachDA6F0 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Once(void* ctx, VisitorDA6F0* v);              // +0x48
    virtual void EachView(void* ctx, void* view, VisitorDA6F0* v);  // +0x50
};

struct LodEntryDA6F0 {
    u8 _00[0x18];
    void* mMesh;     // 0x18
    u8 _20[8];
    void* mRecord;   // 0x28
    u8 _30[0x30];
};
static_assert(sizeof(LodEntryDA6F0) == 0x60);

struct LodTableDA6F0 {
    u32 mMode;          // 0x00
    u8 _04[8];
    f32 mThresholds[1]; // 0x0C
};

struct ModelInfoDA6F0 {
    u8 _00[9];
    u8 mFlags;   // 0x09
};

struct ModelDA6F0 {
    u8 _00[0x10];
    u32 mLodCount;            // 0x10
    u8 _14[4];
    LodEntryDA6F0* mLods;     // 0x18
    u8 _20[0x30];
    ModelInfoDA6F0* mInfo;    // 0x50
    u8 _58[0x48];
    LodTableDA6F0* mLodTable; // 0xA0
};

struct Mtx34DA6F0 {
    f32 m[3][4];
};

struct ObjDA6F0;
struct ObjVtblDA6F0 {
    void* _00[0xB0 / 8];
    const Mtx34DA6F0* (*GetWorld)(ObjDA6F0* self);  // +0xB0
};

struct ObjDA6F0 {
    ObjVtblDA6F0* mVtable;      // 0x000
    u8 _008[0x2C - 8];
    u32 mZones;                 // 0x02C
    u8 _030[4];
    u8 mLayer;                  // 0x034
    u8 mFlags;                  // 0x035
    u8 _036[2];
    CullAABB mBox;              // 0x038
    u8 mBounds[8];              // 0x050, a BoundsSrcDA6F0
    f32 mMtx[3][4];             // 0x058
    u8 mMask;                   // 0x088
    u8 _089[7];
    u8 mHasModel;               // 0x090
    u8 _091[0x17];
    ModelDA6F0* mModel;         // 0x0A8
    u8 mOwner[0x38];            // 0x0B0
    s32 mOnceCount;             // 0x0E8
    u8 _0EC[4];
    AttachDA6F0** mOnce;        // 0x0F0
    s32 mEachCount;             // 0x0F8
    u8 _0FC[4];
    AttachDA6F0** mEach;        // 0x100
    u8 _108[0x250 - 0x108];
    f32 m250;                   // 0x250
    u8 _254[0x278 - 0x254];
    u8 mTag;                    // 0x278
    u8 _279;
    u8 mLod[3][4];              // 0x27A, per view: current, target, fade source, mode
    u8 mHighlight[3];           // 0x286
    u8 mHighlightOn;            // 0x289
    u8 _28A[2];
    f32 mWorld[3][4];           // 0x28C
    u32 mDrawFlags;             // 0x2BC
    u8 _2C0[0x10];
    f32 mFade;                  // 0x2D0
    u8 _2D4[0x310 - 0x2D4];
    u8 mForcedLod;              // 0x310
    u8 mMinLod;                 // 0x311
    u8 _312;
    u8 mLodFlags;               // 0x313
    u8 _314[0x340 - 0x314];
    u8 mPending;                // 0x340
    u8 _341[0x364 - 0x341];
    u8 mFadeIndex;              // 0x364
};
static_assert(__builtin_offsetof(ObjDA6F0, mBounds) == 0x50);
static_assert(__builtin_offsetof(ObjDA6F0, mWorld) == 0x28C);
static_assert(__builtin_offsetof(ObjDA6F0, mFadeIndex) == 0x364);

struct OccluderDA6F0 {
    u8 _00[0x48];
    f32 mMtx[3][4];   // 0x48
    f32 mExtent[3];   // 0x78
};

struct OcclusionDA6F0 {
    u8 _000[0x1E8];
    s32 mCount;               // 0x1E8
    u8 _1EC[4];
    OccluderDA6F0** mList;    // 0x1F0
};

struct CtxDA6F0 {
    u8 _000[0x178];
    OcclusionDA6F0* mOcclusion;  // 0x178
};

struct ViewDA6F0 {
    u8 _000[0x598];
    f32 mOffset[3];   // 0x598
};

struct SceneDA6F0 {
    u8 _000[0x28];
    CullFrustums* mCull;   // 0x028
    u8 _030[0x3B0 - 0x30];
    s32 mView;             // 0x3B0
    u8 _3B4[8];
    f32 mCamera[3];        // 0x3BC
    f32 mLodScale;         // 0x3C8
    u8 mLodBias;           // 0x3CC
    u8 _3CD;
    u8 mForcedLod;         // 0x3CE
    u8 mLodFlags;          // 0x3CF
};

struct OutDA6F0 {
    u8 _000[8];
    u32 mFlags;            // 0x008
    u8 _00C[0x98 - 0xC];
    u8 mScene[0x2C];       // 0x098, ScratchRecordList
    u8 mTag;               // 0x0C4 (the list's tag)
    u8 _0C5[0x118 - 0xC5];
    u8 mShadow[0x40];      // 0x118, ScratchRecordList
};

extern u8* const gVisitorClassDA6F0 __asm__("g_7101823AB8");  // GOT entry
extern ENGINE_API const u8 gFadeTableDA6F0[] __asm__("g_71018F7E98");
extern const u8 gSmoothLodDA6F0 __asm__("g_7101831E80");
extern ENGINE_API const u8 gHighlightDA6F0[3] __asm__("g_7101832DE0");

void AddScratchRecord(ScratchRecordList* list, const ScratchRecord30* rec);  // 0x71000DB9FC
u64 PrepareDC03C(ObjDA6F0* self, SceneDA6F0* scene, OutDA6F0* out) __asm__("_Z9InitDC03CP8ObjDC03CPhS1_");
u64 DrawDC4A0(ObjDA6F0* self, SceneDA6F0* scene, u8* lod, OutDA6F0* out) __asm__("_Z9InitDC4A0P8ObjDC4A0PhS1_S1_");

// (l2 + l0) + (l3 + l1)
static inline f32 HSumDA6F0(float32x4_t v) {
    float32x2_t s = vadd_f32(vget_low_f32(vextq_f32(v, v, 2)), vget_low_f32(v));
    return vget_lane_f32(vpadd_f32(s, s), 0);
}

// the box lo..hi (lane 3 = 1) through one matrix row: the smallest and the largest product sum
static inline void RowRangeDA6F0(float32x4_t lo, float32x4_t hi, const f32* row, f32* mn, f32* mx) {
    float32x4_t r = vld1q_f32(row);
    float32x4_t a = vmulq_f32(lo, r);
    float32x4_t b = vmulq_f32(r, hi);
    *mn = HSumDA6F0(vminq_f32(a, b));
    *mx = HSumDA6F0(vmaxq_f32(a, b));
}

static inline f32 LenDA6F0(f32 x2) {
    if (x2 > 0.0f)
        return x2 * FastRsqrt(x2);
    return 0.0f;
}

static inline void RecordDA6F0(ScratchRecord30* r, ObjDA6F0* self) {
    r->m20 = 0;
    r->m28 = 0;
    r->m24 = self->m250;
    r->mObject = self;
    r->mBox = self->mBox;
}

void InitDA6F0(ObjDA6F0* self, CtxDA6F0* ctx, ViewDA6F0* view, SceneDA6F0* scene, OutDA6F0* out)
    __asm__("_Z9InitDA6F0P8ObjDA6F0PhS1_S1_S1_");

// 0x71000DA6F0
void InitDA6F0(ObjDA6F0* self, CtxDA6F0* ctx, ViewDA6F0* view, SceneDA6F0* scene, OutDA6F0* out) {
    u8 pending = self->mPending;
    if ((pending & 1) && (self->mFlags & 5) == 5) {
        u32 v;
        if (!(pending & 4)) {
            v = 0;
        } else {
            u32 i = self->mFadeIndex;
            v = 0;
            if (i != 0xFF && gFadeTableDA6F0[0x590])
                v = gFadeTableDA6F0[0x550 + i] * 2 + 2;
        }
        self->mHighlight[0] = v;
        self->mHighlight[1] = v;
        self->mHighlight[2] = 0xFE;
        if (!self->mHighlightOn)
            self->mHighlightOn = 1;
    }
    {
        const Mtx34DA6F0* w = self->mVtable->GetWorld(self);
        *(Mtx34DA6F0*)self->mWorld = *w;
        self->mWorld[0][3] = view->mOffset[0] + self->mWorld[0][3];
        self->mWorld[1][3] = view->mOffset[1] + self->mWorld[1][3];
        self->mWorld[2][3] = view->mOffset[2] + self->mWorld[2][3];
    }
    CullFrustums* fs = scene->mCull;
    if (fs->useMasks) {
        u8 m = self->mMask;
        if (!(fs->layerMask & (m | 1)) || (fs->excludeMask & m))
            goto hide;
    }
    if (!CullIsVisible((const CullObject*)self, fs, self->mBox))
        goto hide;
    {
        u8 flags = self->mFlags;
        self->mFlags = flags | 4;
        if (!self->mHasModel || !self->mModel)
            return;
        s32 vi = scene->mView;
        if (!(flags & 2)) {
            VisitorDA6F0 vis;
            vis.m2C = 0;
            vis.mBounds = self->mBounds;
            vis.mOwner = self->mOwner;
            vis.mVtable = gVisitorClassDA6F0 + 0x10;
            vis.mCtx = ctx;
            for (AttachDA6F0 **it = self->mOnce, **end = it + self->mOnceCount; it != end; ++it)
                (*it)->Once(ctx, &vis);
            self->mFlags |= 2;
        }
        {
            VisitorDA6F0 vis;
            vis.m2C = 0;
            vis.mBounds = self->mBounds;
            vis.mOwner = self->mOwner;
            vis.mVtable = gVisitorClassDA6F0 + 0x10;
            vis.mCtx = ctx;
            for (AttachDA6F0 **it = self->mEach, **end = it + self->mEachCount; it != end; ++it)
                (*it)->EachView(ctx, scene, &vis);
        }
        if (self->mHasModel && self->mModel) {
            u8 mf = self->mModel->mInfo->mFlags;
            if (mf & 2)
                out->mFlags |= 4;
            if (mf & 4)
                out->mFlags |= 2;
        }
        if ((self->mDrawFlags & 0x108) && !(self->mFade > 0.0f))
            return;
        u8* st = self->mLod[0] + 4 * vi;
        PrepareDC03C(self, scene, out);
        // the LOD
        {
            ModelDA6F0* model;
            u32 forced, lflags;
            if (self->mLodFlags & 8)
                goto nolod;
            if (self->mForcedLod != 0xFF) {
                forced = self->mForcedLod;
                lflags = scene->mLodFlags | 1;
            } else {
                forced = scene->mForcedLod;
                lflags = scene->mLodFlags;
            }
            if (!self->mHasModel || !(model = self->mModel))
                goto nolod;
            {
                f32 sx = self->mMtx[1][0] * self->mMtx[1][0];
                sx = self->mMtx[0][0] * self->mMtx[0][0] + sx;
                sx = self->mMtx[2][0] * self->mMtx[2][0] + sx;
                f32 sy = self->mMtx[1][1] * self->mMtx[1][1];
                sy = self->mMtx[0][1] * self->mMtx[0][1] + sy;
                sy = self->mMtx[2][1] * self->mMtx[2][1] + sy;
                f32 sz = self->mMtx[1][2] * self->mMtx[1][2];
                sz = self->mMtx[0][2] * self->mMtx[0][2] + sz;
                f32 l0 = LenDA6F0(sx);
                sz = self->mMtx[2][2] * self->mMtx[2][2] + sz;
                f32 l1 = LenDA6F0(sy);
                f32 l2 = LenDA6F0(sz);
                f32 scale = l1 < l0 ? l0 : l1;
                scale = l2 < scale ? scale : l2;
                LodTableDA6F0* lt = model->mLodTable;
                if (!lt)
                    goto nolod;
                u32 n = model->mLodCount;
                if (lflags & 1) {
                    u32 last = n - 1;
                    st[2] = 0;
                    u32 l = forced < last ? forced : last;
                    st[0] = l;
                    st[1] = l;
                    goto draw;
                }
                if (lt->mMode != 1)
                    goto nolod;
                f32 s2 = __builtin_fmaxf(scale * scale, 1.1920929e-7f);
                f32 inv = FastRecip(s2);
                u32 bias = scene->mLodBias;
                u32 minLod = self->mMinLod;
                f32 cx = (self->mBox.min[0] + self->mBox.max[0]) * 0.5f;
                [[gnu::nodebug]] f32 cy = (self->mBox.min[1] + self->mBox.max[1]) * 0.5f;
                [[gnu::nodebug]] f32 cz = (self->mBox.min[2] + self->mBox.max[2]) * 0.5f;
                f32 ls = scene->mLodScale;
                bool smooth = !(lflags & 2) && (st[3] & 1);
                if (smooth && st[2] != 0)
                    goto draw;
                u32 last = n - 1;
                u32 idx = 0;
                if (n > 1) {
                    f32 dx = ls * (scene->mCamera[0] - cx);
                    f32 dy = ls * (scene->mCamera[1] - cy);
                    f32 dz = ls * (scene->mCamera[2] - cz);
                    f32 d = dy * dy;
                    d = dx * dx + d;
                    d = dz * dz + d;
                    d = inv * d;
                    while (idx < last && lt->mThresholds[idx] <= d)
                        idx++;
                }
                u32 l = idx + bias;
                l = l > minLod ? l : minLod;
                if (smooth) {
                    l = l < last ? l : last;
                    if (st[1] == (u8)l)
                        goto draw;
                    // fading keeps the current LOD and only moves the target
                    if (st[0] != 0xFF && gSmoothLodDA6F0) {
                        st[1] = l;
                        st[2] = gSmoothLodDA6F0 - 1;
                    } else {
                        st[0] = l;
                        st[1] = l;
                        st[2] = 0;
                    }
                } else {
                    st[2] = 0;
                    l = l < last ? l : last;
                    st[0] = l;
                    st[1] = l;
                }
                goto draw;
            }
        nolod:
            st[0] = 0;
            st[1] = 0;
            st[2] = 0;
        }
    draw: {
        ScratchRecord30 rec;
        u32 df = self->mDrawFlags;
        bool record;
        if ((df & 0x100) || ((df & 8) && self->mFade < 1.0f)) {
            if (self->mMask & 8)
                goto shadow;
            goto scene_rec;
        }
        if (!self->mHasModel || !self->mModel) {
            if (self->mMask & 8)
                goto shadow;
            return;
        }
        {
            LodEntryDA6F0* lods = self->mModel->mLods;
            record = lods[st[0]].mRecord != nullptr || lods[st[1]].mRecord != nullptr;
            u8 mask = self->mMask;
            if (!lods[st[0]].mMesh && !lods[st[1]].mMesh) {
                if (mask & 8)
                    goto shadow;
                if (record)
                    goto scene_rec;
                return;
            }
            if (mask & 8) {
                DrawDC4A0(self, scene, st, out);
                goto shadow;
            }
            if (!(mask & 0x20)) {
                const CullAABB* b = ((BoundsSrcDA6F0*)self->mBounds)->GetBox();
                f32 dx = b->max[0] - b->min[0];
                f32 dy = b->max[1] - b->min[1];
                f32 dz = b->max[2] - b->min[2];
                f32 m = dx - dy >= 0.0f ? dy : dx;
                m = m - dz >= 0.0f ? dz : m;
                CullAABB wb;
                if (m < 0.0f) {
                    wb = *b;
                } else {
                    float32x4_t lo = {b->min[0], b->min[1], b->min[2], 1.0f};
                    float32x4_t hi = {b->max[0], b->max[1], b->max[2], 1.0f};
                    RowRangeDA6F0(lo, hi, self->mMtx[0], &wb.min[0], &wb.max[0]);
                    RowRangeDA6F0(lo, hi, self->mMtx[1], &wb.min[1], &wb.max[1]);
                    RowRangeDA6F0(lo, hi, self->mMtx[2], &wb.min[2], &wb.max[2]);
                }
                OcclusionDA6F0* oc = ctx->mOcclusion;
                for (s32 i = 0; i < oc->mCount; i++) {
                    OccluderDA6F0* o = oc->mList[i];
                    float32x4_t hi = {o->mExtent[0], o->mExtent[1], o->mExtent[2], 1.0f};
                    float32x4_t lo = {-o->mExtent[0], -o->mExtent[1], -o->mExtent[2], 1.0f};
                    CullAABB ob;
                    RowRangeDA6F0(lo, hi, o->mMtx[0], &ob.min[0], &ob.max[0]);
                    RowRangeDA6F0(lo, hi, o->mMtx[1], &ob.min[1], &ob.max[1]);
                    RowRangeDA6F0(lo, hi, o->mMtx[2], &ob.min[2], &ob.max[2]);
                    bool apart = wb.min[0] > ob.max[0] || wb.min[1] > ob.max[1] || wb.min[2] > ob.max[2] ||
                                 ob.min[0] > wb.max[0] || ob.min[1] > wb.max[1] || ob.min[2] > wb.max[2];
                    if (!apart) {
                        if (self->mHighlightOn) {
                            self->mHighlight[0] |= gHighlightDA6F0[0];
                            self->mHighlight[1] |= gHighlightDA6F0[1];
                            self->mHighlight[2] |= gHighlightDA6F0[2];
                        } else {
                            self->mHighlight[0] = gHighlightDA6F0[0];
                            self->mHighlight[1] = gHighlightDA6F0[1];
                            self->mHighlight[2] = gHighlightDA6F0[2];
                            self->mHighlightOn = 1;
                        }
                        break;
                    }
                }
            }
            DrawDC4A0(self, scene, st, out);
            if (!record)
                return;
        }
    scene_rec: {
        u8 tag = out->mTag;
        RecordDA6F0(&rec, self);
        out->mTag = self->mTag;
        AddScratchRecord((ScratchRecordList*)out->mScene, &rec);
        out->mTag = tag;
        return;
    }
    shadow:
        RecordDA6F0(&rec, self);
        AddScratchRecord((ScratchRecordList*)out->mShadow, &rec);
        return;
    }
    }
hide:
    self->mFlags &= ~4;
    {
        u8* st = self->mLod[0] + 4 * scene->mView;
        *(u16*)st = 0xFFFF;
        st[2] = 0;
    }
    return;
}

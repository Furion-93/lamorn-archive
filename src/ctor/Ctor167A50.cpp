// build-flags: -fno-builtin-memcpy -fno-builtin-memset
// Renders the shadow map of a spot light and returns the shadow object that samples it. The light camera
// looks from the light's position along its direction (LookAt12CDEC); its field of view is twice the
// light's angle (wrapped to [0, 2pi)), near comes from the parameters and far is the light's range (or a
// default) but at least a bit beyond near. The frustum (Fn_71000ECAA4) culls the casters (a box with a
// negative extent is skipped); without any visible caster the result is empty. Otherwise the target is
// bound and cleared, both views get the light's projection and view (the second one shifted by its
// offset), a render layer with the light's frustum and a depth-only state block draws the casters
// (Fn_71001689C4, RunPasses08E598) under a [0, 1] depth range, and the views, the depth range and the
// pass are put back. The new shadow object (0xF0 bytes) gets the casters' plane set (Init168AF0), the
// light's projection, the texture matrix bias * projection * (bias * view * the caster space * bias) and
// references to the target set and its sampler (Fn_71000D6AF0). Names are guesses.
// Status M (equiv REAL-EQUAL on a synth spec, tools/synth/Fn167A50.py, 99 % / 99 % covered). Mutants: 21 of 24
// different, 1 only weakly (the frustum corners skipped, seen in the camera the caster draw gets), 2 not
// noticed: the debug-flag store writes the byte that is 0 already, and 1 vs 2 in a state word looks like a
// float rounding difference to equiv.
#include <arm_neon.h>

#include "math/Transform.h"
#include "render/RenderStateBlock.h"
#include "util/Heap.h"
#include "util/KeyedSharedPtr.h"
#include "world/Culling.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);
extern "C" void* memset(void* dst, int c, size_t n);
extern "C" float tanf(float x);

struct Vec3_167A50 {
    f32 x, y, z;
};

struct Plane167A50 {
    f32 v[4];
};

struct Frustum167A50 {
    s32 mPlaneCount;           // 0x00
    Plane167A50 mPlanes[6];    // 0x04
    s32 mCornerCount;          // 0x64
    Vec3_167A50 mCorners[8];   // 0x68
    u8 mMask;                  // 0xC8
    u8 _C9[3];
};
static_assert(sizeof(Frustum167A50) == 0xCC);

struct Projection167A50 {
    s32 mType;     // 0x00
    f32 mFov;      // 0x04
    f32 mAspect;   // 0x08
    f32 mRight;    // 0x0C
    f32 mLeft;     // 0x10
    f32 mBottom;   // 0x14
    f32 mTop;      // 0x18
    f32 mNear;     // 0x1C
    f32 mFar;      // 0x20
};

struct Mtx44_167A50 {
    f32 m[4][4];
};

// the light's camera: the casters it sees, its projection and matrices and its frustum
struct Camera167A50 {
    s32 mCount;                  // 0x000
    s32 mCapacity;               // 0x004
    void* mData;                 // 0x008
    Projection167A50 mProj;      // 0x010
    Mtx44_167A50 mProjMtx;       // 0x034
    Matrix34 mView;              // 0x074
    Matrix34 mWorld;             // 0x0A4
    Frustum167A50 mFrustum;      // 0x0D4
};
static_assert(sizeof(Camera167A50) == 0x1A0);

struct View167A50 {
    u8 mHead[0x22C];   // 0x000
    u8 mMtxA[0x30];    // 0x22C
    u8 mMtxB[0x30];    // 0x25C
    u8 mMtxC[0x30];    // 0x28C
    f32 mOffset[3];    // 0x2BC
    u8 mDirty;         // 0x2C8
    u8 mFlag;          // 0x2C9
    u8 _2CA[2];
};
static_assert(sizeof(View167A50) == 0x2CC);

struct DepthRange167A50 {
    f32 mMin, mMax;
};

struct Ctx167A50 {
    u8 _000[0x10];
    View167A50 mViews[2];          // 0x010
    u8 m5A8;                       // 0x5A8
    u8 _5A9[7];
    u32 m5B0;                      // 0x5B0
    u8 _5B4[4];
    u32 m5B8;                      // 0x5B8
    u8 _5BC[0x828 - 0x5BC];
    void* m828;                    // 0x828
    s32 m830;                      // 0x830
    u8 _834[0x978 - 0x834];
    u8* mCmd;                      // 0x978
    u8 _980[0x9B0 - 0x980];
    u8 mGpu[0x210];                // 0x9B0
    f32 mClearDepth;               // 0xBC0
    u32 mClearStencil;             // 0xBC4
    u8 _BC8[0xCB8 - 0xBC8];
    u16 mDirty;                    // 0xCB8
    u8 _CBA[0xCD4 - 0xCBA];
    u32 mDepthRangeCount;          // 0xCD4
    DepthRange167A50 mDepthRanges[4];  // 0xCD8
};
static_assert(__builtin_offsetof(Ctx167A50, mDepthRanges) == 0xCD8);

struct Light167A50 {
    u8 _00[0x5C];
    Vec3_167A50 mPos;    // 0x5C
    Vec3_167A50 mDir;    // 0x68
    u8 _74[4];
    u8 mHasRange;        // 0x78
    u8 _79[7];
    f32 mRange;          // 0x80
    u8 _84[0xA8 - 0x84];
    f32 mAngle;          // 0xA8
};

struct Params167A50 {
    u8 _00[4];
    f32 mNear;           // 0x04
    u8 mState04;         // 0x08
    u8 _09[3];
    u32 mState14[3];     // 0x0C
    u32 mState104;       // 0x18
};

struct Xform167A50 {
    u8 _00[0x18];
    f32 mMtx[3][4];      // 0x18
    u8 mSpace[1];        // 0x48
};

struct Caster167A50;
struct CasterList167A50 {
    s32 mCount;
    u8 _04[4];
    Caster167A50** mData;
};

struct Settings167A50 {
    u8 _000[0x124];
    u64 mLayer;          // 0x124 (4-aligned)
    u8 mFlags;           // 0x12C
} __attribute__((packed, aligned(4)));
static_assert(__builtin_offsetof(Settings167A50, mFlags) == 0x12C);
struct Owner167A50 {
    u8 _00[0x28];
    Settings167A50* mSettings;  // 0x28
};

struct Texture167A50 {
    u8 _00[0xC];
    u8 mRange[0x10];     // 0x0C
};
typedef TKeyedPtr<Texture167A50> TexRef167A50;

// the frustums of a render layer (world/Culling.h's CullFrustums and the layer's settings)
struct LayerCull167A50 {
    Frustum167A50 mMain;   // 0x000
    u8 _0CC[4];
    u8 mLinks[0x50];       // 0x0D0
    u8 _120[2];
    u8 mUseMasks;          // 0x122
    u8 _123;
    u64 mLayer;            // 0x124 (4-aligned)
    u32 mMode;             // 0x12C
} __attribute__((packed, aligned(4)));
static_assert(sizeof(LayerCull167A50) == 0x130);

struct LayerBounds167A50 {
    f32 mPos[3];     // 0x00
    f32 mScale;      // 0x0C
    u8 m10;          // 0x10
    u8 m11;          // 0x11
    u8 _12[2];
    f32 m14;         // 0x14
    u32 m18;         // 0x18
};

struct LayerRange167A50 {
    f32 v[4];
};

struct RenderLayer167A50 {
    u8 mData[0x450];
};

struct LayerCreator167A50 {
    u8 _000[0x180];
    u8* mPasses;     // 0x180
};

struct PassJob167A50 {
    LayerCreator167A50* mCreator;  // 0x00
    Ctx167A50* mCtx;               // 0x08
    RenderLayer167A50* mLayer;     // 0x10
    u32 m18;                       // 0x18
    u32 m1C;                       // 0x1C
    u64 m20;                       // 0x20
};

struct PlaneSet167A50 {
    s32 mCount;
    Plane167A50 mPlanes[4];
};

struct ShadowKey167A50 {
    u64 m[2];
};

// the shadow object (0xF0 bytes)
struct Shadow167A50 {
    const void* mVtable;        // 0x00
    u32 mType;                  // 0x08
    u32 mKind;                  // 0x0C
    u32 m10;                    // 0x10
    PlaneSet167A50 mPlanes;     // 0x14
    Projection167A50 mProj;     // 0x58
    Mtx44_167A50 mTexMtx;       // 0x7C
    u64 mBC[2];                 // 0xBC (4-aligned)
    u8 _CC[4];
    TexRef167A50 mTarget;       // 0xD0
    TexRef167A50 mSampler;      // 0xE0
} __attribute__((packed, aligned(4)));
static_assert(sizeof(Shadow167A50) == 0xF0);

struct Result167A50 {
    u8 mOk;                  // 0x00
    u8 _01[7];
    Shadow167A50* mShadow;   // 0x08
    ~Result167A50();
};

typedef void (*ClearProc167A50)(void* cmd, u32 a, u32 stencil, u32 b, f32 depth);
typedef void (*CmdProc167A50)(void* cmd, u32 arg);
extern ClearProc167A50* const gClear167A50 __asm__("g_7101823790");   // GOT entry
extern void* const gSamplers167A50 __asm__("g_7101823C30");    // GOT entry
extern ENGINE_API CmdProc167A50 gCmdPass167A50 __asm__("g_710182E6B0");
extern const u8 gDebugFlag167A50 __asm__("g_710182E4C8");
extern const ShadowKey167A50 gShadowKey167A50 __asm__("g_710182E608");
extern ENGINE_API const u8 gShadowVtable167A50[] __asm__("g_71017810B8");
extern const u64 gShadowBC167A50[2] __asm__("g_71013C348C");
extern const Mtx44_167A50 kIdentity44_167A50 __asm__("g_71013C2F14");
extern const Matrix34 kIdentity34_167A50 __asm__("g_71013C0168");
extern const f32 kBias167A50[3][4] __asm__("g_71013C2DD8");
extern const Vec3_167A50 kUp167A50 __asm__("g_71013BFA88");
extern const f32 kMinLength167A50 __asm__("g_71013BEF18");
extern const f32 kInvTwoPi167A50 __asm__("g_71013BEE04");
extern const f32 kTwoPi167A50 __asm__("g_71013BE478");
extern const f32 kFarEps167A50 __asm__("g_71013BEA10");
extern const f32 kDefaultRange167A50 __asm__("g_71013BE6AC");
extern ENGINE_API const u64 kTargetData167A50[2] __asm__("g_710182EFA0");
extern const u64 kZeroViewport167A50[2] __asm__("g_71013C2D30");

void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

Matrix34 LookAt167A50(const Vec3_167A50* eye, const Vec3_167A50* target, const Vec3_167A50* up, f32 minLength)
    __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
Frustum167A50 BuildFrustum167A50(const Matrix34* m, const f32* rect, u64 mask, f32 near, f32 far)
    __asm__("Fn_71000ECAA4");
void AddCaster167A50(Camera167A50* cam, Caster167A50* c) __asm__("Fn_71000F5A50");
TexRef167A50 TargetOf167A50(const TexRef167A50* set) __asm__("Fn_71001370E0");
u64 BindTarget167A50(Ctx167A50* ctx, Texture167A50* target) __asm__("Fn_710013003C");
void FlushStates167A50(void* cache, Ctx167A50* ctx) __asm__("fn_710007BF50");
void SetProjMtx167A50(View167A50* v, const Mtx44_167A50* m) __asm__("Fn_710007A420");
void SetProjectionView167A50(View167A50* v, const Matrix34* m) __asm__("Fn_710004A314");
void UpdateDrawList167A50(View167A50* v) __asm__("Fn_7100013A74");
void RenderLayerCtor167A50(RenderLayer167A50* self, LayerCreator167A50* creator, const Matrix34* params,
                           const void* range, u64 arg5, LayerCull167A50* cull, const LayerBounds167A50* bounds,
                           const LayerRange167A50* range2, u32 arg9, u64 flags)
    __asm__("_ZN11RenderLayerC1EP18RenderLayerCreatorPK11LayerParamsPK10LayerRangemmPK11LayerBoundsS7_jm");
void DrawCasters167A50(LayerCreator167A50* creator, Camera167A50* cam, Ctx167A50* ctx, RenderLayer167A50* layer)
    __asm__("Fn_71001689C4");
void SetStates167A50(Ctx167A50* ctx, const RenderStateBlock* s)
    __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
void RunPasses167A50(u8* passes, PassJob167A50* job) __asm__("Fn_710008E598");
void DestroyLayer167A50(RenderLayer167A50* layer) __asm__("Fn_7100130930");
PlaneSet167A50 CasterPlanes167A50(const ShadowKey167A50* key, const u8* space, const f32* mtx,
                                  const Frustum167A50* frustum) __asm__("_Z10Init168AF0P9Obj168AF0mPhmfff");
Mtx44_167A50 Mul44_167A50(const Mtx44_167A50* a, const Mtx44_167A50* b) __asm__("_Z10Init1929A0P9Obj1929A0Ph");
TexRef167A50 SamplerOf167A50(void* samplers, Texture167A50* set) __asm__("Fn_71000D6AF0");

// one row of a * b for affine 3x4 matrices (rows as vectors, the translation in lane 3)
static inline float32x4_t RowMul167A50(float32x4_t a, float32x4_t b0, float32x4_t b1, float32x4_t b2) {
    float32x4_t r = vmulq_laneq_f32(b0, a, 0);
    r = vfmaq_laneq_f32(r, b1, a, 1);
    r = vfmaq_laneq_f32(r, b2, a, 2);
    float32x4_t t = vsetq_lane_f32(vgetq_lane_f32(a, 3), vdupq_n_f32(0.0f), 3);
    return vaddq_f32(t, r);
}

static inline void RestoreView167A50(View167A50* d, const View167A50& s, u8 flag) {
    memcpy(d->mHead, s.mHead, sizeof(d->mHead));
    memcpy(d->mMtxA, s.mMtxA, sizeof(d->mMtxA));
    memcpy(d->mMtxB, s.mMtxB, sizeof(d->mMtxB));
    memcpy(d->mMtxC, s.mMtxC, sizeof(d->mMtxC));
    d->mDirty = 1;
    *(u64*)d->mOffset = *(const u64*)s.mOffset;
    d->mOffset[2] = s.mOffset[2];
    d->mFlag = flag;
}

Result167A50 ShadowPass167A50(void* self, Ctx167A50* ctx, Owner167A50* owner, const TexRef167A50* set,
                             LayerCreator167A50* creator, Light167A50* light, Params167A50* params,
                             Xform167A50* xf, CasterList167A50* list) __asm__("Fn_7100167A50");

// 0x7100167A50
Result167A50 ShadowPass167A50(void* self, Ctx167A50* ctx, Owner167A50* owner, const TexRef167A50* set,
                             LayerCreator167A50* creator, Light167A50* light, Params167A50* params,
                             Xform167A50* xf, CasterList167A50* list) {
    Result167A50 result;
    Camera167A50 cam;
    cam.mProj.mType = -1;
    cam.mProj.mFov = 0.0f;
    cam.mProj.mAspect = 1.0f;
    cam.mData = nullptr;
    cam.mCount = 0;
    cam.mCapacity = 0;
    cam.mProj.mRight = 0.0f;
    cam.mProj.mLeft = 0.0f;
    cam.mProj.mBottom = 0.0f;
    cam.mProj.mTop = 0.0f;
    cam.mProj.mNear = 1.0f;
    cam.mProj.mFar = 1.0f;
    memcpy(&cam.mProjMtx, &kIdentity44_167A50, sizeof(cam.mProjMtx));
    memcpy(&cam.mView, &kIdentity34_167A50, sizeof(cam.mView));
    memcpy(&cam.mWorld, &kIdentity34_167A50, sizeof(cam.mWorld));
    cam.mFrustum.mPlaneCount = 0;
    cam.mFrustum.mCornerCount = 0;
    cam.mFrustum.mMask = 0;

    Vec3_167A50 target = {light->mPos.x + light->mDir.x, light->mPos.y + light->mDir.y,
                          light->mPos.z + light->mDir.z};
    Matrix34 look = LookAt167A50(&light->mPos, &target, &kUp167A50, kMinLength167A50);
    // the view is the inverse of the (rigid) look-at matrix
    // (one statement per term keeps the original's order of the fused products)
    f32 t0 = -(look.m[1][0] * look.m[1][3]);
    t0 = t0 - look.m[0][0] * look.m[0][3];
    t0 = t0 - look.m[2][0] * look.m[2][3];
    f32 t1 = -(look.m[1][1] * look.m[1][3]);
    t1 = t1 - look.m[0][1] * look.m[0][3];
    t1 = t1 - look.m[2][1] * look.m[2][3];
    f32 t2 = -(look.m[1][2] * look.m[1][3]);
    t2 = t2 - look.m[0][2] * look.m[0][3];
    t2 = t2 - look.m[2][2] * look.m[2][3];
    f32 near = params->mNear;
    f32 fov = light->mAngle + light->mAngle;
    f32 q = (f32)(s32)(fov * kInvTwoPi167A50);
    fov = fov - q * kTwoPi167A50;
    if (fov < 0.0f)
        fov = fov + kTwoPi167A50;
    f32 minFar = near + kFarEps167A50;
    f32 far = light->mHasRange ? light->mRange : kDefaultRange167A50;
    if (far < minFar)
        far = minFar;
    f32 half = fov * 0.5f;
    f32 t = tanf(half);
    f32 top = near * t;
    f32 bottom = -(near * t);
    f32 cot = 1.0f / tanf(half);
    f32 inv = 1.0f / (near - far);
    f32 p22 = (near + far) * inv;
    f32 p23 = near * (far + far) * inv;
    f32 h = near * tanf(half);
    f32 r4[4];
    r4[0] = -h;
    r4[1] = -h;
    r4[2] = h;
    r4[3] = h;
    Frustum167A50 frustum = BuildFrustum167A50(&look, r4, 0xFF, near, far);

    // the casters in the light's frustum
    s32 n = list->mCount;
    if (n != 0) {
        Caster167A50** it = list->mData;
        Caster167A50** end = it + n;
        do {
            Caster167A50* c = *it;
            const CullAABB* b = ((const CullAABB* (*)(Caster167A50*))(*(void***)c)[0xA8 / 8])(c);
            f32 dx = b->max[0] - b->min[0];
            f32 dy = b->max[1] - b->min[1];
            f32 dz = b->max[2] - b->min[2];
            f32 m = dx - dy >= 0.0f ? dy : dx;
            m = m - dz >= 0.0f ? dz : m;
            if (!(m < 0.0f) && CullInsideAll((const CullPlaneSet*)&frustum, *b))
                AddCaster167A50(&cam, c);
            ++it;
        } while (it != end);
    }

    cam.mProj.mType = 0;
    cam.mProj.mFov = fov;
    cam.mProj.mAspect = 1.0f;
    cam.mProj.mRight = top;
    cam.mProj.mLeft = bottom;
    cam.mProj.mBottom = bottom;
    cam.mProj.mTop = top;
    cam.mProj.mNear = near;
    cam.mProj.mFar = far;
    Mtx44_167A50& pm = cam.mProjMtx;
    pm.m[0][0] = cot;
    pm.m[0][1] = 0.0f;
    pm.m[0][2] = 0.0f;
    pm.m[0][3] = 0.0f;
    pm.m[1][0] = 0.0f;
    pm.m[1][1] = cot;
    pm.m[1][2] = 0.0f;
    pm.m[1][3] = 0.0f;
    pm.m[2][0] = 0.0f;
    pm.m[2][1] = 0.0f;
    pm.m[2][2] = p22;
    pm.m[2][3] = p23;
    pm.m[3][0] = 0.0f;
    pm.m[3][1] = 0.0f;
    pm.m[3][2] = -1.0f;
    pm.m[3][3] = 0.0f;
    cam.mView.m[0][0] = look.m[0][0];
    cam.mView.m[0][1] = look.m[1][0];
    cam.mView.m[0][2] = look.m[2][0];
    cam.mView.m[0][3] = t0;
    cam.mView.m[1][0] = look.m[0][1];
    cam.mView.m[1][1] = look.m[1][1];
    cam.mView.m[1][2] = look.m[2][1];
    cam.mView.m[1][3] = t1;
    cam.mView.m[2][0] = look.m[0][2];
    cam.mView.m[2][1] = look.m[1][2];
    cam.mView.m[2][2] = look.m[2][2];
    cam.mView.m[2][3] = t2;
    memcpy(&cam.mWorld, &look, sizeof(cam.mWorld));
    {
        s32 k = frustum.mPlaneCount;
        if (k != 0)
            memcpy(cam.mFrustum.mPlanes, frustum.mPlanes, (u64)k * sizeof(Plane167A50));
        cam.mFrustum.mPlaneCount = k;
        k = frustum.mCornerCount;
        if (k != 0)
            memcpy(cam.mFrustum.mCorners, frustum.mCorners, (u64)k * sizeof(Vec3_167A50));
        cam.mFrustum.mCornerCount = k;
        cam.mFrustum.mMask = frustum.mMask;
    }

    if (cam.mCount == 0) {
        result.mOk = 0;
        result.mShadow = nullptr;
    } else {
        {
            TexRef167A50 targetRef = TargetOf167A50(set);
            View167A50 saved0, saved1;
            memcpy(&saved0, &ctx->mViews[0], 0x2C9);
            u8 flag0 = ctx->mViews[0].mFlag;
            memcpy(&saved1, &ctx->mViews[1], 0x2C9);
            u8 flag1 = ctx->mViews[1].mFlag;
            Texture167A50* tex = targetRef.mPtr;
            BindTarget167A50(ctx, tex);
            u8* cmd = ctx->mCmd + 0x28;
            FlushStates167A50(ctx->mGpu, ctx);
            (*gClear167A50)(cmd, 1, ctx->mClearStencil, 0, ctx->mClearDepth);
            Mtx44_167A50* proj = &cam.mProjMtx;
            SetProjMtx167A50(&ctx->mViews[0], proj);
            SetProjectionView167A50(&ctx->mViews[0], &cam.mWorld);
            UpdateDrawList167A50(&ctx->mViews[0]);
            SetProjMtx167A50(&ctx->mViews[1], proj);
            {
                Matrix34 w;
                memcpy(&w, &cam.mWorld, sizeof(w));
                w.m[0][3] = ctx->mViews[1].mOffset[0] + w.m[0][3];
                w.m[1][3] = ctx->mViews[1].mOffset[1] + w.m[1][3];
                w.m[2][3] = ctx->mViews[1].mOffset[2] + w.m[2][3];
                SetProjectionView167A50(&ctx->mViews[1], &w);
            }
            UpdateDrawList167A50(&ctx->mViews[1]);
            {
                LayerCull167A50 cull;
                s32 k = cam.mFrustum.mPlaneCount;
                cull.mMain.mPlaneCount = k;
                if (k != 0)
                    memcpy(cull.mMain.mPlanes, cam.mFrustum.mPlanes, (u64)k * sizeof(Plane167A50));
                k = cam.mFrustum.mCornerCount;
                cull.mMain.mCornerCount = k;
                if (k != 0)
                    memcpy(cull.mMain.mCorners, cam.mFrustum.mCorners, (u64)k * sizeof(Vec3_167A50));
                cull.mUseMasks = 0;
                cull.mMain.mMask = cam.mFrustum.mMask;
                memset(cull.mLinks, 0, sizeof(cull.mLinks));
                cull.mMode = 3;
                Settings167A50* st = owner->mSettings;
                *(u8*)&cull.mMode = st->mFlags;
                cull.mLayer = st->mLayer;
                *(u8*)&cull.mMode &= ~2;
                ((u32*)&cull.mLayer)[1] |= 0x20;
                LayerBounds167A50 bounds;
                bounds.mPos[0] = xf->mMtx[0][3];
                bounds.mPos[1] = xf->mMtx[1][3];
                bounds.mPos[2] = xf->mMtx[2][3];
                bounds.mScale = 1.0f;
                *(u32*)&bounds.m10 = 0;
                if (!gDebugFlag167A50)
                    bounds.m11 = 0;
                bounds.m14 = 1.0f;
                bounds.m18 = 0;
                LayerRange167A50 range2 = {{1.0f, 1.0f, 1.0f, 1.0f}};
                RenderLayer167A50 layer;
                RenderLayerCtor167A50(&layer, creator, &cam.mWorld, tex->mRange, 0, &cull, &bounds, &range2, 2,
                                      0x80);
                DrawCasters167A50(creator, &cam, ctx, &layer);
                u32 nr = ctx->mDepthRangeCount;
                DepthRange167A50 savedRanges[4];
                if (nr != 0)
                    memcpy(savedRanges, ctx->mDepthRanges, (u64)nr * sizeof(DepthRange167A50));
                ctx->mDepthRanges[0].mMax = 1.0f;
                *(u64*)&ctx->mDepthRangeCount = 1;
                ctx->mDirty |= 0x100;
                {
                    RenderStateBlock s;
                    s.dirty = 0x5402;
                    s.state04 = params->mState04;
                    s.state05 = 0;
                    s.state08[0] = 1;
                    s.state08[1] = 4;
                    s.state08[2] = 1;
                    s.state14[0] = params->mState14[0];
                    s.state14[1] = params->mState14[1];
                    s.state14[2] = params->mState14[2];
                    s.state20[0] = 0;
                    s.state20[1] = 0;
                    s.state20[2] = 0;
                    s.state20[3] = 0;
                    s.state20[4] = 0;
                    s.state34 = 0xFF00;
                    s.state36 = 0xFF;
                    s.state37 = 0;
                    s.targetMode = 0xFFFFFFFF;
                    s.targetCount = 1;
                    RenderStateTarget& tg = s.targets[0];
                    tg.data[0] = 0;
                    tg.data[1] = 0;
                    tg.data[2] = 1;
                    tg.data[3] = 0;
                    tg.data[4] = 0;
                    tg.data[5] = 1;
                    tg.data[6] = 0;
                    *(u64*)&tg.data[7] = kTargetData167A50[0];
                    *(u64*)&tg.data[9] = kTargetData167A50[1];
                    tg.data[11] = 0xFFFFFFFF;
                    s.stateA0 = 0xFF00;
                    s.viewportCount = 0;
                    s.stateE8 = 1;
                    *(u64*)&s.stateEC[0] = kZeroViewport167A50[0];
                    *(u64*)&s.stateEC[2] = kZeroViewport167A50[1];
                    s.stateFC = 0x3F800000;
                    s.state100 = 0;
                    s.state104[0] = 0;
                    s.state104[1] = kDefaultState104B;
                    s.state104[2] = params->mState104;
                    s.state110 = 0x3F800000;
                    SetStates167A50(ctx, &s);
                }
                {
                    PassJob167A50 job;
                    job.mCreator = creator;
                    job.mCtx = ctx;
                    job.mLayer = &layer;
                    job.m18 = 1;
                    job.m1C = 1;
                    job.m20 = 0;
                    RunPasses167A50(creator->mPasses + 0x680, &job);
                }
                {
                    DepthRange167A50 tmp[4];
                    if (nr != 0) {
                        memcpy(tmp, savedRanges, (u64)nr * sizeof(DepthRange167A50));
                        memcpy(ctx->mDepthRanges, tmp, (u64)nr * sizeof(DepthRange167A50));
                    }
                    ctx->mDepthRangeCount = nr;
                    ctx->mDirty |= 0x100;
                }
                DestroyLayer167A50(&layer);
            }
            ctx->m828 = nullptr;
            ctx->m830 = -1;
            ctx->m5B0 = 0;
            ctx->m5B8 = 0;
            ctx->m5A8 = 1;
            RestoreView167A50(&ctx->mViews[0], saved0, flag0);
            RestoreView167A50(&ctx->mViews[1], saved1, flag1);
            gCmdPass167A50(ctx->mCmd + 0x28, 0x11);
        }

        ShadowKey167A50 key = gShadowKey167A50;
        Shadow167A50* sh = (Shadow167A50*)operator new(sizeof(Shadow167A50), "NA(0)", nullptr);
        sh->mProj.mType = 2;
        sh->mProj.mFov = 0.0f;
        sh->mProj.mAspect = 1.0f;
        sh->mProj.mRight = 1.0f;
        sh->mProj.mLeft = -1.0f;
        sh->mProj.mBottom = -1.0f;
        sh->mProj.mTop = 1.0f;
        sh->mProj.mNear = -1.0f;
        sh->mProj.mFar = 1.0f;
        sh->m10 = 0;
        sh->mPlanes.mCount = 0;
        sh->mVtable = gShadowVtable167A50 + 0x10;
        sh->mType = 0x57;
        sh->mKind = 5;
        memcpy(&sh->mTexMtx, &kIdentity44_167A50, sizeof(sh->mTexMtx));
        sh->mBC[0] = gShadowBC167A50[0];
        sh->mBC[1] = gShadowBC167A50[1];
        new (&sh->mTarget) TexRef167A50();
        new (&sh->mSampler) TexRef167A50();
        {
            PlaneSet167A50 ps = CasterPlanes167A50(&key, xf->mSpace, &xf->mMtx[0][0], &cam.mFrustum);
            if (&sh->mPlanes != &ps) {
                s32 k = ps.mCount;
                sh->mPlanes.mCount = k;
                for (s32 i = 0; i < k; i++)
                    sh->mPlanes.mPlanes[i] = ps.mPlanes[i];
            }
        }
        // the texture matrix: bias * projection * (bias * view * caster space * bias)
        float32x4_t b0 = vld1q_f32(kBias167A50[0]);
        float32x4_t b1 = vld1q_f32(kBias167A50[1]);
        float32x4_t b2 = vld1q_f32(kBias167A50[2]);
        float32x4_t v0 = vld1q_f32(cam.mView.m[0]);
        float32x4_t v1 = vld1q_f32(cam.mView.m[1]);
        float32x4_t v2 = vld1q_f32(cam.mView.m[2]);
        float32x4_t r0 = RowMul167A50(b0, v0, v1, v2);
        float32x4_t r1 = RowMul167A50(b1, v0, v1, v2);
        float32x4_t r2 = RowMul167A50(b2, v0, v1, v2);
        float32x4_t w0 = vld1q_f32(xf->mMtx[0]);
        float32x4_t w1 = vld1q_f32(xf->mMtx[1]);
        float32x4_t w2 = vld1q_f32(xf->mMtx[2]);
        r0 = RowMul167A50(r0, w0, w1, w2);
        r1 = RowMul167A50(r1, w0, w1, w2);
        r2 = RowMul167A50(r2, w0, w1, w2);
        float32x4_t f0 = RowMul167A50(r0, b0, b1, b2);
        float32x4_t f1 = RowMul167A50(r1, b0, b1, b2);
        float32x4_t f2 = RowMul167A50(r2, b0, b1, b2);
        Mtx44_167A50 bias44;
        bias44.m[0][0] = 0.5f;
        bias44.m[0][1] = 0.0f;
        bias44.m[0][2] = 0.0f;
        bias44.m[0][3] = 0.5f;
        bias44.m[1][0] = 0.0f;
        bias44.m[1][1] = 0.5f;
        bias44.m[1][2] = 0.0f;
        bias44.m[1][3] = 0.5f;
        bias44.m[2][0] = 0.0f;
        bias44.m[2][1] = 0.0f;
        bias44.m[2][2] = 0.5f;
        bias44.m[2][3] = 0.5f;
        bias44.m[3][0] = 0.0f;
        bias44.m[3][1] = 0.0f;
        bias44.m[3][2] = 0.0f;
        bias44.m[3][3] = 1.0f;
        memcpy(&sh->mProj, &cam.mProj, sizeof(sh->mProj));
        // the product and then the sampler reference share one slot
        union Slot {
            Mtx44_167A50 rm;
            TexRef167A50 sampler;
            Slot() {}
            ~Slot() {}
        } slot;
        new (&slot.rm) Mtx44_167A50(Mul44_167A50(&bias44, &cam.mProjMtx));
        const Mtx44_167A50& rm = slot.rm;
        f32 F[3][4];
        vst1q_f32(F[0], f0);
        vst1q_f32(F[1], f1);
        vst1q_f32(F[2], f2);
        for (int r = 0; r < 4; r++) {
            for (int c = 0; c < 3; c++)
                sh->mTexMtx.m[r][c] = rm.m[r][1] * F[1][c] + rm.m[r][0] * F[0][c] + rm.m[r][2] * F[2][c];
            sh->mTexMtx.m[r][3] = rm.m[r][3] + (rm.m[r][1] * F[1][3] + rm.m[r][0] * F[0][3] + rm.m[r][2] * F[2][3]);
        }
        if (sh->mTarget.mPtr != set->mPtr) {
            sh->mTarget.mOwner->Release();
            sh->mTarget.mPtr = set->mPtr;
            sh->mTarget.mOwner = set->mOwner;
            sh->mTarget.mOwner->AddRef();
        }
        new (&slot.sampler) TexRef167A50(SamplerOf167A50(gSamplers167A50, set->mPtr));
        sh->mSampler.MoveFrom((TexRef167A50&&)slot.sampler);
        slot.sampler.~TexRef167A50();
        result.mShadow = sh;
        result.mOk = 1;
    }
    if (cam.mData)
        HeapFree(cam.mData);
    return result;
}

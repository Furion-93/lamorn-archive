// Probes whether a body can step to a placement (0x7100FD1C20): the placement matrix is lowered by the
// horizontal distance the body still has to cover (scaled, at least the minimum), the contacts at the
// lowered pose are gathered (Fn_7100C057F0), then the body's shape sweeps up from there (shape virtual
// +0x10) into a second contact set. A sweep contact that passes the type threshold and lies highest among
// all sweep contacts (floors flat to the axis are skipped) refuses the step; otherwise, unless the output
// already holds something, the sweep's touched objects are handed to Fn_7100096780. Names are guesses.
#include "math/Transform.h"

extern const f32 kLiftFD1C20 __asm__("g_71013BE530");
extern const f32 kEpsFD1C20 __asm__("g_71013BEEAC");

struct Vec3FD1C20 {
    f32 x, y, z;
};

struct QuatFD1C20 {
    f32 w, x, y, z;
};

struct ConfigFD1C20 {
    u8 _00[0xC];
    f32 mMinDrop;  // 0x0C
    u8 _10[4];
    f32 mScale;    // 0x14
};

// the contacts of two shapes: three small vectors (inline, then on the heap)
struct ContactsFD1C20 {
    s32 mCountA;      // 0x000
    u8 mHeapA;        // 0x004
    s32 mInlineA;     // 0x008
    u8 _00C[0x30 - 0xC];
    u64 mHeapSizeA;   // 0x030
    void* mHeapDataA; // 0x038
    void** mItemsA;   // 0x040
    s32 mCountB;      // 0x048
    u8 mHeapB;        // 0x04C
    s32 mInlineB;     // 0x050
    u8 _054[0x958 - 0x54];
    u64 mHeapSizeB;   // 0x958
    void* mHeapDataB; // 0x960
    u8* mItemsB;      // 0x968, 0x90 bytes each
    s32 mCount;       // 0x970
    u8 mHeap;         // 0x974
    s32 mInline;      // 0x978
    u8 _97C[0xBC0 - 0x97C];
    u64 mHeapSize;    // 0xBC0
    void* mHeapData;  // 0xBC8
    void* mPoints;    // 0xBD0
    s32 mUnkBD8;      // 0xBD8

    ContactsFD1C20() {
        mHeapSizeA = 0;
        mHeapDataA = nullptr;
        mItemsA = (void**)((u8*)this + 0xC);
        mCount = 0;
        mHeapSizeB = 0;
        mHeapDataB = nullptr;
        mItemsB = (u8*)this + 0x54;
        mHeapSize = 0;
        mHeapData = nullptr;
        mPoints = (u8*)this + 0x97C;
        mUnkBD8 = -1;
        mCountA = 0;
        mHeapA = 0;
        mInlineA = 0;
        mCountB = 0;
        mHeapB = 0;
        mInlineB = 0;
        mHeap = 0;
        mInline = 0;
    }
    ~ContactsFD1C20();
};
static_assert(sizeof(ContactsFD1C20) == 0xBE0);
void FreeContactsFD1C20(ContactsFD1C20* c) __asm__("_Z16FreeThreeBuffersP16ThreeBufferOwner");
inline ContactsFD1C20::~ContactsFD1C20() {
    FreeContactsFD1C20(this);
}

struct ValueFD1C20 {
    u64 mA;
    u32 mB;
    u8 mFlag;
};

// one side of a sweep contact (two per 0x90-byte contact)
struct SideFD1C20 {
    u8 _00[4];
    s16 mFirst;   // 0x04
    s16 mLast;    // 0x06
    f32 mNormal[3];  // 0x08
    f32 mUnk14;   // 0x14
    u8 _18[4];
    u32 mType;    // 0x1C
    u8 _20[0x30 - 0x20];
    u32 mBody;    // 0x30
    u8 _34[4];
    u64 mValueA;  // 0x38
    u32 mValueB;  // 0x40
    u8 mHasValue; // 0x44
    u8 _45[3];
};
static_assert(sizeof(SideFD1C20) == 0x48);

struct SweepStateFD1C20 {
    Vec3FD1C20 mPos;    // 0x00
    QuatFD1C20 mRot;    // 0x0C
    Vec3FD1C20 mMove;   // 0x1C
    f32 mSpin[3];       // 0x28
};

class ShapeFD1C20 {
public:
    virtual void V00();
    virtual void V08();
    virtual bool Sweep(void* arg, u32 mode, const SweepStateFD1C20* state, const u32* body, ContactsFD1C20* from,
                       ContactsFD1C20* out);  // 0x10
};

struct BodyFD1C20 {
    u32 mId;  // 0x000
    u8 _004[0xDF0 - 4];
    f64 mX;      // 0xDF0
    u8 _DF8[8];
    f64 mZ;      // 0xE00
    u8 _E08[0xEE8 - 0xE08];
    f64 mPrevX;  // 0xEE8
    u8 _EF0[8];
    f64 mPrevZ;  // 0xEF8
    u8 _F00[0xF80 - 0xF00];
    ShapeFD1C20* mShape;  // 0xF80
};

struct OutFD1C20 {
    s32 mCount;
};

f32 Vec2Length(const f32* v);  // 0x7100651600
Matrix34 TranslationFD1C20(const Vec3FD1C20& t) __asm__("_Z17TranslationMatrixRK5Vec3f");
Matrix34 MulFD1C20(const Matrix34& a, const Matrix34& b) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
QuatFD1C20 RotationToQuatFD1C20(const Matrix34& m) __asm__("_Z14RotationToQuatRK8Matrix34");
bool GatherFD1C20(f32* arg, BodyFD1C20* body, const Matrix34* m, ContactsFD1C20* out) __asm__("Fn_7100C057F0");
struct Value8CDD40;
bool PassesThreshold8CDD40(const u32* type, const Value8CDD40* v);  // 0x71008CDD40
const f32* PointOfFD1C20(SideFD1C20* side, ContactsFD1C20* c, s32 index) __asm__("Fn_71005CA3D4");
void TakeFD1C20(ContactsFD1C20* c, void** item, OutFD1C20* out) __asm__("Fn_7100096780");

bool ProbeFD1C20(ConfigFD1C20* cfg, f32* arg, BodyFD1C20* body, const Matrix34* place, OutFD1C20* out)
    __asm__("Fn_7100FD1C20");

// 0x7100FD1C20
// equiv: INCONCLUSIVE, one weak note (stack bytes past the matrix), 100/100 % (tools/synth/ProbeFD1C20.py,
// math helpers native); breaks of the own side and the blocking contact are DIFFERENT, those of the drop
// clamp and the sweep motion give weak stack-argument notes
bool ProbeFD1C20(ConfigFD1C20* cfg, f32* arg, BodyFD1C20* body, const Matrix34* place, OutFD1C20* out) {
    f32 d[2] = {place->m[0][3] - (f32)(body->mX - body->mPrevX), place->m[2][3] - (f32)(body->mZ - body->mPrevZ)};
    f32 drop = Vec2Length(d) * cfg->mScale;
    f32 lo = cfg->mMinDrop;
    drop = drop - lo >= 0.0f ? drop : lo;
    Vec3FD1C20 t = {drop * 0.0f, -drop, drop * 0.0f};
    Matrix34 m = MulFD1C20(TranslationFD1C20(t), *place);
    f32 up = (drop + kLiftFD1C20) / *arg;
    ContactsFD1C20 probe;
    ContactsFD1C20 sweep;
    QuatFD1C20 q = RotationToQuatFD1C20(m);
    SweepStateFD1C20 st;
    st.mPos = {m.m[0][3], m.m[1][3], m.m[2][3]};
    st.mRot = q;
    st.mMove = {up * 0.0f, -up, up * 0.0f};
    st.mSpin[0] = st.mSpin[1] = st.mSpin[2] = 0;
    if (!GatherFD1C20(arg, body, &m, &probe))
        return false;
    u32 id = body->mId;
    if (!body->mShape->Sweep(arg, 1, &st, &id, &probe, &sweep))
        return false;
    if (sweep.mCountB) {
        bool blocked = false;
        f32 best = -__FLT_MAX__;
        for (u8* c = sweep.mItemsB; c != sweep.mItemsB + sweep.mCountB * 0x90; c += 0x90) {
            SideFD1C20* s = (SideFD1C20*)c;
            if (s->mBody == body->mId)
                s = (SideFD1C20*)(c + 0x48);
            ValueFD1C20 v;
            v.mFlag = s->mHasValue;
            const void* value = s->mNormal;
            if (v.mFlag) {
                v.mA = s->mValueA;
                v.mB = s->mValueB;
                value = &v;
            }
            const f32* n = (const f32*)value;
            if (__builtin_fabsf(__builtin_fabsf(n[0]) + -1.0f) < kEpsFD1C20 && __builtin_fabsf(s->mUnk14) < kEpsFD1C20)
                continue;
            bool pass = PassesThreshold8CDD40(&s->mType, (const Value8CDD40*)value);
            if (s->mLast < s->mFirst)
                continue;
            for (s32 j = 0; j < s->mLast - s->mFirst + 1; j++) {
                f32 y = PointOfFD1C20(s, &sweep, j)[1];
                f32 h = pass ? y + kEpsFD1C20 + kLiftFD1C20 : y;
                if (h > best) {
                    best = h;
                    blocked = pass;
                }
            }
        }
        if (blocked)
            return false;
    }
    if (out->mCount == 0) {
        for (void** it = sweep.mItemsA; it != sweep.mItemsA + sweep.mCountA; ++it)
            TakeFD1C20(&sweep, it, out);
    }
    return true;
}

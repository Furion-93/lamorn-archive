// Whether a target lies inside a view cone: in mode 0 the test is Fn_7100B723A4's; in mode 1 the
// direction from the viewer (vtable +0x10 of the third argument) to the target and the target's forward
// direction (Fn_71001B9490) must not be (near) zero, a cone of more than pi passes everything, else the
// signed squared dot product is compared with the squared lengths times the signed squared cosine of the
// cone angle (wrapped into [-pi, pi], polynomial). Names are guesses.
// Status M: the original keeps the signed squares and the wrap as selects of computed values (here folded
// into products and sums), and keeps z of the offset in d8. Hand-made states (tools/synth/InConeB72018.py,
// equiv --real --no-step-in): REAL-EQUAL, 100 %/94 % in 37 states; broken lines (signed squares, the
// polynomial, the zero test, the final comparison, the pi bound) are caught.
#include "audio/AudioVec.h"
#include "graph/GraphMath.h"

extern const f32 kZeroEps __asm__("g_71013BEE0C");  // 0x71013BEE0C, 1e-4
extern const f32 kCos1 __asm__("g_71013BE5A4");     // 0x71013BE5A4
extern const f32 kCos2 __asm__("g_71013BE69C");     // 0x71013BE69C
extern const f32 kCos3 __asm__("g_71013BE6E4");     // 0x71013BE6E4
extern const f32 kCos4 __asm__("g_71013BEF78");     // 0x71013BEF78

struct Cone {
    u8 _00[8];
    s32 mMode;    // 0x08
    f32 mAngle;   // 0x0C, degrees
};

struct Xform {
    u8 _00[0x3C];
    AudioVec3 mPos;  // 0x3C
};

struct Node {
    u8 _00[0x38];
    Xform* mXform;  // 0x38
};

struct Target {
    u8 _00[8];
    Node* mNode;  // 0x08
};

struct Viewer;
struct ViewerVtbl {
    void* _00[2];
    Node* (*GetNode)(Viewer* self);  // 0x10
};
struct Viewer {
    const ViewerVtbl* mVtbl;
};

struct Self {
    u8 _00[8];
    Cone* mCone;  // 0x08
};

struct Ctx;

AudioVec3 Forward(Ctx* ctx, Node* node) __asm__("Fn_71001B9490");
bool InConeModeZero(Self* self, Ctx* ctx, Viewer* viewer, Target* target)
    __asm__("Fn_7100B723A4");

bool InCone(Self* self, Ctx* ctx, Viewer* viewer, Target* target)
    __asm__("fn_7100B72018");

// v / |v| with z moved into the upper half as its bits, as the original builds it
static inline AudioVec3 Normalized(const AudioVec3& v) {
    float32x2_t lo = {v.x, v.y};
    float32x2_t hi = vcreate_f32((u64)__builtin_bit_cast(u32, v.z));
    float32x4_t q = vcombine_f32(lo, hi);
    return FromVec4(vmulxq_lane_f32(q, Rsqrt2(LengthSq2(q)), 0));
}

// finite and long enough to normalize
static inline bool Normalizable(const AudioVec3& v) {
    return IsFiniteF(v.x) && IsFiniteF(v.y) && IsFiniteF(v.z) &&
           v.x * v.x + v.y * v.y + v.z * v.z >= kSegmentEpsilon;
}

static inline bool NearZero(const AudioVec3& v) {
    return __builtin_fabsf(v.x) < kZeroEps && __builtin_fabsf(v.y) < kZeroEps &&
           __builtin_fabsf(v.z) < kZeroEps;
}

// 0x7100B72018
bool InCone(Self* self, Ctx* ctx, Viewer* viewer, Target* target) {
    s32 mode = self->mCone->mMode;
    if (mode != 1) {
        if (mode != 0)
            return false;  // cold
        return InConeModeZero(self, ctx, viewer, target);  // cold
    }
    if (!target)
        return false;
    Xform* to = target->mNode->mXform;
    Xform* from = viewer->mVtbl->GetNode(viewer)->mXform;
    AudioVec3 v = {to->mPos.x - from->mPos.x, to->mPos.y - from->mPos.y, to->mPos.z - from->mPos.z};
    AudioVec3 dir = Forward(ctx, target->mNode);
    AudioVec3 nv = {0.0f, 0.0f, 0.0f};
    if (Normalizable(v))
        nv = Normalized(v);
    AudioVec3 nd = {0.0f, 0.0f, 0.0f};
    if (Normalizable(dir))
        nd = Normalized(dir);
    if (NearZero(nv) || NearZero(nd))
        return false;
    f32 angle = self->mCone->mAngle * kGraphDegToRad;
    if (angle > kGraphPi)
        return true;
    f32 dot = v.x * dir.x + v.y * dir.y + v.z * dir.z;
    f32 a = GraphWrapPi(angle);
    f32 x = a * a;
    f32 x2 = x * x;
    f32 x3 = x * x2;
    f32 x4 = x * x3;
    f32 c = 1.0f + x * kCos1 + x2 * kCos2 + x3 * kCos3 + x4 * kCos4;
    f32 sd = dot >= 0.0f ? dot * dot : -(dot * dot);
    [[gnu::nodebug]] f32 sc = c >= 0.0f ? c * c : -(c * c);
    f32 lv = v.x * v.x + v.y * v.y + v.z * v.z;
    f32 ld = dir.x * dir.x + dir.y * dir.y + dir.z * dir.z;
    return sd > ld * (lv * sc);
}

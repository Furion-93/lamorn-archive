// Random point in (or on) a cylinder around a fixed axis, placed by a rotation and an offset; optionally
// also the outward direction at that point.
#include <arm_neon.h>

#include "graph/FloatNode.h"
#include "math/CMath.h"
#include "math/Numbers.h"
#include "util/FastMath.h"

extern Vec3 gCylinderAxis;  // 0x7101874810
extern Vec3 gCylinderDir;   // 0x710187481C
extern const Quat kIdentityQuat;  // 0x71013CE3CC, {1, 0, 0, 0}

class RandomInCylinderNode {
public:
    virtual void Unk00();
    bool Evaluate(GraphContext* ctx, s32 index, Vec3* outPos, Vec3* outDir)
        __asm__("_ZN20RandomInCylinderNode8EvaluateEP12GraphContextiP4Vec3S3_");  // 0x7100E22364

    u8 unk08[0x10];
    GraphNode* mRadius;    // 0x18
    GraphNode* mHeight;    // 0x20
    GraphNode* mRotation;  // 0x28
    GraphNode* mOffset;    // 0x30
    GraphNode* mDirScale;  // 0x38
    GraphNode* mOnSurface; // 0x40
};

// 0x7100E22364
bool RandomInCylinderNode::Evaluate(GraphContext* ctx, s32 index, Vec3* outPos, Vec3* outDir) {
    f32 radius = 1.0f;
    f32 height = 1.0f;
    Quat rot = kIdentityQuat;
    Vec3 offset = {0.0f, 0.0f, 0.0f};
    f32 dirScale = 0.0f;
    bool onSurface = false;
    mRadius->Evaluate(ctx, index, &radius);
    mHeight->Evaluate(ctx, index, &height);
    mRotation->EvaluateQuat(ctx, index, &rot);
    mOffset->EvaluateVec3(ctx, index, &offset);
    mDirScale->Evaluate(ctx, index, &dirScale);
    mOnSurface->EvaluateBool(ctx, index, &onSurface);

    f32 angle = RandomRange(ctx, 0.0f, numbers::kTwoPi);
    f32 r = radius;
    if (!onSurface)
        r = radius * RoughSqrt(RandomRange(ctx, 0.0f, 1.0f));
    f32 h = RandomRange(ctx, 0.0f, height);

    f32 half = angle * 0.5f;
    Quat spin;
    spin.w = cosf(half);
    f32 s = sinf(half);
    spin.x = s * gCylinderAxis.x;
    spin.y = s * gCylinderAxis.y;
    spin.z = s * gCylinderAxis.z;

    Vec3 p = Rotate(spin, gCylinderDir * r) + gCylinderAxis * h;
    *outPos = offset + Rotate(rot, p);
    if (dirScale != 0.0f)
        *outDir = dirScale * Rotate(rot, Rotate(spin, gCylinderDir));
    return true;
}

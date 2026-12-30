// Random direction inside a cone given by two opening angles (degrees), turned by a rotation; outputs a
// point along it and the scaled direction.
#include "graph/GraphMath.h"

class RandomInConeNode {
public:
    virtual void Unk00();
    bool Evaluate(GraphContext* ctx, s32 index, Vec3* outPos, Vec3* outDir)
        __asm__("_ZN16RandomInConeNode8EvaluateEP12GraphContextiP4Vec3S3_");  // 0x7100E22798

    u8 unk08[0x10];
    GraphNode* mOrigin;    // 0x18
    GraphNode* mDistance;  // 0x20
    GraphNode* mDirScale;  // 0x28
    GraphNode* mRotation;  // 0x30
    GraphNode* mAngleA;    // 0x38
    GraphNode* mAngleB;    // 0x40
};

// 0x7100E22798
bool RandomInConeNode::Evaluate(GraphContext* ctx, s32 index, Vec3* outPos, Vec3* outDir) {
    Vec3 origin = {0.0f, 0.0f, 0.0f};
    mOrigin->EvaluateVec3(ctx, index, &origin);
    f32 distance = 0.0f;
    mDistance->Evaluate(ctx, index, &distance);
    f32 dirScale = 0.0f;
    mDirScale->Evaluate(ctx, index, &dirScale);
    Quat rot;
    mRotation->EvaluateQuat(ctx, index, &rot);
    f32 spreadA = 0.0f;
    mAngleA->Evaluate(ctx, index, &spreadA);
    f32 spreadB = 0.0f;
    mAngleB->Evaluate(ctx, index, &spreadB);

    f32 ra = Random01(ctx);
    f32 rb = Random01(ctx);
    f32 a = WrapHalfTurn((spreadA * 0.5f - spreadA * ra + 0.0f) * kDegToRad);
    f32 b = WrapHalfTurn((spreadB * 0.5f - spreadB * rb + 0.0f) * kDegToRad);
    f32 cosB = ParabolicSin(WrapHalfTurn(b + kHalfPi));
    f32 sinB = ParabolicSin(b);
    f32 cosA = ParabolicSin(WrapHalfTurn(a + kHalfPi));
    f32 sinA = ParabolicSin(a);

    Vec3 v;
    v.x = sinB * cosA;
    v.y = -sinA;
    v.z = cosB * cosA;
    Vec3 dir = NormalizedFast(Rotate(rot, v));
    *outPos = distance * dir + origin;
    *outDir = dirScale * dir;
    return true;
}

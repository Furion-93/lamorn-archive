// A blend node of the animation graph that averages its children: every child writes its pose (rotation, position) into
// an array on the stack, a child without rotation or position gets the identity or zero, then the poses are folded into
// a running mean with the weight 1 / (k + 1). Returns the flags of all children. Names are guesses.
#include "types.h"
#include "util/FastMath.h"

struct Quat {
    f32 x, y, z, w;
};

Quat QuatNlerp(const Quat& a, const Quat& b, f32 t) __asm__("_Z15QuatNlerp88304CRK10Quat88304CS1_f");  // 0x710088304C

extern const Quat kNoRotation __asm__("g_71013CE3CC");  // 0x71013CE3CC, {1, 0, 0, 0}

struct Vec3 {
    f32 x, y, z;
};

// what of a pose a node gives
enum PoseFlags : u8 {
    kHasRotation = 1 << 0,
    kHasPosition = 1 << 2,
};

struct Pose {
    Quat mRotation;  // 0x00
    Vec3 mPosition;  // 0x10
};

struct BlendContext;

struct BlendNode {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void V58();
    virtual void V60();
    virtual void V68();
    virtual void V70();
    virtual u8 Evaluate(Pose* pose, BlendContext* ctx, void* arg);  // +0x78
};

struct BlendGraph {
    u8 _00[0x48];
    BlendNode** mNodes;  // 0x48
};

struct BlendContext {
    u8 _00[8];
    BlendGraph* mGraph;  // 0x08
};

// packed node data: count, then count weights and count child indices (2-byte aligned)
struct [[gnu::packed]] Children {
    s16 mCount;
    s32 mValues[1];
};

struct AverageNode {
    s16 _00;
    s16 mDataOffset;  // 0x02
};

u8 EvaluateAverage(AverageNode* self, Pose* out, BlendContext* ctx, void* arg) __asm__("fn_7100BA7B40");
// m: equiv INCONCLUSIVE (100 %/100 %, no difference) with notes on s0 only: the original keeps an empty
// loop for children without rotation and position, which leaves 1.0 in s0 (the result is a u8)
// 0x7100BA7B40
u8 EvaluateAverage(AverageNode* self, Pose* out, BlendContext* ctx, void* arg) {
    Children* children = (Children*)((u8*)self + self->mDataOffset);
    s64 count = children->mCount;
    Pose* poses = (Pose*)__builtin_alloca(count * sizeof(Pose));
    asm("" : "+r"(poses));  // the original copies poses[0] out even when there is no child
    u8 flags = 0;
    for (s64 i = 0; i < count; i++) {
        Pose* pose = &poses[i];
        BlendNode* child = ctx->mGraph->mNodes[children->mValues[children->mCount + i]];
        u8 given = child->Evaluate(pose, ctx, arg);
        if (!(given & kHasRotation))
            pose->mRotation = kNoRotation;
        if (!(given & kHasPosition))
            pose->mPosition = {};
        flags |= given;
    }
    *out = poses[0];
    if (count >= 2) {
        f32 step = 1.0f / (f32)(s32)count;
        f32 total = step;
        for (s64 k = 1; k < count; k++) {
            total += step;
            f32 t = step * FastRecip(total);
            if (flags & kHasRotation)
                out->mRotation = QuatNlerp(out->mRotation, poses[k].mRotation, t);
            if (flags & kHasPosition) {
                f32 s = 1.0f - t;
                out->mPosition.x = out->mPosition.x * s + poses[k].mPosition.x * t;
                out->mPosition.y = out->mPosition.y * s + poses[k].mPosition.y * t;
                out->mPosition.z = out->mPosition.z * s + poses[k].mPosition.z * t;
            }
        }
    }
    return flags;
}

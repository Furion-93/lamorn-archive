// Evaluate of a blend node that averages its children: every child writes its pose (rotation,
// position) into a stack array, a child without rotation (flag 1) or position (flag 4) gets the
// identity / zero, then the poses are folded into a running mean (nlerp for the rotation, lerp for
// the position) with the weight 1 / (k + 1). Returns the children's flags combined. Names are guesses.
#include "types.h"
#include "util/FastMath.h"

struct Quat88304C {
    f32 x, y, z, w;
};

Quat88304C QuatNlerp88304C(const Quat88304C& a, const Quat88304C& b, f32 t);  // 0x710088304C

extern const Quat88304C kIdentityBA7B40 __asm__("g_71013CE3CC");  // 0x71013CE3CC, {1, 0, 0, 0}

struct Vec3BA7B40 {
    f32 x, y, z;
};

struct PoseBA7B40 {
    Quat88304C mRotation;   // 0x00
    Vec3BA7B40 mPosition;   // 0x10
};

struct ContextBA7B40;

struct NodeBA7B40 {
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
    virtual u8 Evaluate(PoseBA7B40* pose, ContextBA7B40* ctx, void* arg);  // +0x78
};

struct GraphBA7B40 {
    u8 _00[0x48];
    NodeBA7B40** mNodes;  // 0x48
};

struct ContextBA7B40 {
    u8 _00[8];
    GraphBA7B40* mGraph;  // 0x08
};

// packed node data: count, then count weights and count child indices (2-byte aligned)
struct [[gnu::packed]] ChildrenBA7B40 {
    s16 mCount;
    s32 mValues[1];
};

struct BlendAverageBA7B40 {
    s16 _00;
    s16 mDataOffset;  // 0x02
};

u8 EvaluateBA7B40(BlendAverageBA7B40* self, PoseBA7B40* out, ContextBA7B40* ctx, void* arg)
    __asm__("fn_7100BA7B40");
// m: equiv INCONCLUSIVE (100 %/100 %, no difference) with notes on s0 only: the original keeps an empty
// loop for children without rotation and position, which leaves 1.0 in s0 (the result is a u8)
// 0x7100BA7B40
u8 EvaluateBA7B40(BlendAverageBA7B40* self, PoseBA7B40* out, ContextBA7B40* ctx, void* arg) {
    ChildrenBA7B40* children = (ChildrenBA7B40*)((u8*)self + self->mDataOffset);
    s64 count = children->mCount;
    PoseBA7B40* poses = (PoseBA7B40*)__builtin_alloca(count * sizeof(PoseBA7B40));
    asm("" : "+r"(poses));  // the original copies poses[0] out even when there is no child
    u8 flags = 0;
    for (s64 i = 0; i < count; i++) {
        PoseBA7B40* pose = &poses[i];
        NodeBA7B40* child = ctx->mGraph->mNodes[children->mValues[children->mCount + i]];
        u8 r = child->Evaluate(pose, ctx, arg);
        if (!(r & 1))
            pose->mRotation = kIdentityBA7B40;
        if (!(r & 4))
            pose->mPosition = {};
        flags |= r;
    }
    *out = poses[0];
    if (count >= 2) {
        f32 step = 1.0f / (f32)(s32)count;
        f32 total = step;
        for (s64 k = 1; k < count; k++) {
            total += step;
            f32 t = step * FastRecip(total);
            if (flags & 1)
                out->mRotation = QuatNlerp88304C(out->mRotation, poses[k].mRotation, t);
            if (flags & 4) {
                f32 s = 1.0f - t;
                out->mPosition.x = out->mPosition.x * s + poses[k].mPosition.x * t;
                out->mPosition.y = out->mPosition.y * s + poses[k].mPosition.y * t;
                out->mPosition.z = out->mPosition.z * s + poses[k].mPosition.z * t;
            }
        }
    }
    return flags;
}

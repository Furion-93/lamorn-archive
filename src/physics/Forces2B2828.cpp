// Forces on a body: springs that pull when they are too long, and drag. Names are guesses.
#include "types.h"

struct V3 {
    f32 x, y, z;
};
// a V3 that is put together by a constructor
struct Offset : V3 {
    Offset(f32 a, f32 b, f32 c) {
        x = a;
        y = b;
        z = c;
    }
};
struct Rows34 {
    f32 m[3][4];
};
f32 Length(const V3*) __asm__("_Z10Vec3LengthPK9AudioVec3");
V3 SafeNormalized(const V3*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
V3 Pull2B2828(const V3* from, const Rows34* to, f32 rest, f32 force) __asm__("Fn_71012B2828");

// 0x71012B2828
V3 Pull2B2828(const V3* from, const Rows34* to, f32 rest, f32 force) {
    Offset d(to->m[0][3] - from->x, to->m[1][3] - from->y, to->m[2][3] - from->z);
    f32 over = Length(&d) - rest;
    if (over > 0.0f) {
        f32 k = over * force;
        V3 n = SafeNormalized(&d);
        return {k * n.x, k * n.y, k * n.z};
    }
    return {0.0f, 0.0f, 0.0f};
}

V3 Pull2B5610(const V3* from, const Rows34* to, f32 rest, f32 force) __asm__("Fn_71012B5610");

// 0x71012B5610
[[gnu::cold]] V3 Pull2B5610(const V3* from, const Rows34* to, f32 rest, f32 force) {
    f32 toX = to->m[0][3];
    f32 toY = to->m[1][3];
    f32 toZ = to->m[2][3];
    f32 x = toX;
    f32 fromZ = from->z;
    f32 z = toZ - fromZ;
    V3 d = {x - from->x, toY - from->y, z};
    f32 over = Length(&d) - rest;
    if (0.0f < over) {
        f32 k = over * force;
        V3 n = SafeNormalized(&d);
        return {n.x * k, k * n.y, n.z * k};
    }
    return {0.0f, 0.0f, 0.0f};
}

struct Body10FC5C4 {
    u8 unk00[0x24];
    f32 mMass;  // 0x24
    u8 unk28[0x5C];
    V3 mSpeed;  // 0x84
};
struct Drag10FC5C4 {
    u64 unk00;
    struct {
        u64 unk00;
        f32 mDrag;
    }* mDef;  // 0x08
};
struct Ref10FC5C4 {
    u8 unk00[0x20];
    void* mId;
};
Body10FC5C4* Find10FC5C4(void*, void*, s32) __asm__("Fn_710058CB20");
V3 Force10FC5C4(Drag10FC5C4* self, void* bodies, void*, Ref10FC5C4* ref, f32 dt) __asm__("Fn_71010FC5C4");

// 0x71010FC5C4
[[gnu::cold]] V3 Force10FC5C4(Drag10FC5C4* self, void* bodies, void*, Ref10FC5C4* ref, f32 dt) {
    if (ref) {
        Body10FC5C4* body = Find10FC5C4(bodies, ref->mId, -1);
        if (body) {
            f32 k = -self->mDef->mDrag * dt;
            f32 x = body->mMass * body->mSpeed.x, y = body->mMass * body->mSpeed.y, z = body->mMass * body->mSpeed.z;
            return {x * k, k * y, k * z};
        }
    }
    return {0.0f, 0.0f, 0.0f};
}

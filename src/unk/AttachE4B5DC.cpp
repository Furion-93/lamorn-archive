#include "math/Transform.h"

// A joint that pins a point of one body to another body (the family of InitE4B43C in
// src/ctor/CtorE4B43C.cpp). Names are guesses.
struct Float3E4B5DC {
    f32 x, y, z;
};

Float3E4B5DC MulPointE4B5DC(const Matrix34& m, const Float3E4B5DC& v) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");

struct OwnerInfoE4B5DC {
    u8 _00[0x8];
    s32 mBody;  // 0x08
};

struct ShapeE4B5DC {
    u8 _00[0x10];
    OwnerInfoE4B5DC* mOwner;  // 0x10
};

struct BodyE4B5DC {
    ShapeE4B5DC* mShape;         // 0x00
    Matrix34 mWorld;             // 0x08
    DecomposedTransform mLocal;  // 0x38
    DecomposedTransform mBase;   // 0x60
};

struct WorldE4B5DC {
    u8 _00[0x20];
    BodyE4B5DC* mBodies;  // 0x20
    u8 _28[0x478 - 0x28];
    Float3E4B5DC* mPoints;  // 0x478
};

struct ConstraintE4B5DC {
    virtual void V00();
    virtual void V08();
    virtual bool Apply(void* ctx, WorldE4B5DC* world, const Matrix34* inv);
};

struct JointE4B5DC {
    u8 _00[0x8];
    s32 mBody;   // 0x08
    s32 mPoint;  // 0x0C
    bool mPin;   // 0x10
    ConstraintE4B5DC* mNext;  // 0x18
};

void UpdateBodyE4A2E0(BodyE4B5DC* body) __asm__("Fn_7100E4A2E0");

bool AttachE4B5DC(JointE4B5DC* self, void* ctx, WorldE4B5DC* world, const Matrix34* inv) __asm__("Fn_7100E4B5DC");  // 0x7100E4B5DC

// M: equiv REAL-EQUAL on tools/synth/AttachE4B5DC.py. 7 diffs: the original copies mBase to mLocal
// in d register pairs, ours in x register pairs.
// 0x7100E4B5DC
bool AttachE4B5DC(JointE4B5DC* self, void* ctx, WorldE4B5DC* world, const Matrix34* inv) {
    s32 index = self->mBody;
    BodyE4B5DC* bodies = world->mBodies;
    BodyE4B5DC* body = &bodies[index];
    body->mLocal = body->mBase;
    UpdateBodyE4A2E0(body);
    if (self->mPin) {
        s32 owner = body->mShape->mOwner->mBody;
        BodyE4B5DC* ob = world->mBodies;
        Matrix34 tmp;
        if (!inv) {
            tmp = InvertMatrix34(ob[owner].mWorld);
            inv = &tmp;
        }
        s32 point = self->mPoint;
        Float3E4B5DC p = MulPointE4B5DC(*inv, world->mPoints[point]);
        Float3E4B5DC* local = (Float3E4B5DC*)body->mLocal.pos;
        *local = p;
        Float3E4B5DC w = MulPointE4B5DC(ob[owner].mWorld, *local);
        body->mWorld.m[0][3] = w.x;
        body->mWorld.m[1][3] = w.y;
        body->mWorld.m[2][3] = w.z;
    }
    if (self->mNext && !self->mNext->Apply(ctx, world, nullptr)) return false;  // cold
    return true;
}

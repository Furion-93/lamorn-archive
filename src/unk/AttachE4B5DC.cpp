#include "math/Transform.h"

// A joint that pins a point of one body to another body (the family of InitE4B43C in
// src/ctor/CtorE4B43C.cpp). Names are guesses.
struct Float3 {
    f32 x, y, z;
};

Float3 MulPoint(const Matrix34& m, const Float3& v) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");

struct OwnerInfo {
    u8 _00[0x8];
    s32 mBody;  // 0x08
};

struct Shape {
    u8 _00[0x10];
    OwnerInfo* mOwner;  // 0x10
};

struct Body {
    Shape* mShape;               // 0x00
    Matrix34 mWorld;             // 0x08
    DecomposedTransform mLocal;  // 0x38
    DecomposedTransform mBase;   // 0x60
};

struct World {
    u8 _00[0x20];
    Body* mBodies;  // 0x20
    u8 _28[0x478 - 0x28];
    Float3* mPoints;  // 0x478
};

struct Constraint {
    virtual void V00();
    virtual void V08();
    virtual bool Apply(void* ctx, World* world, const Matrix34* inv);
};

struct Joint {
    u8 _00[0x8];
    s32 mBody;   // 0x08
    s32 mPoint;  // 0x0C
    bool mPin;   // 0x10
    Constraint* mNext;  // 0x18
};

void UpdateBody(Body* body) __asm__("Fn_7100E4A2E0");

bool Attach(Joint* self, void* ctx, World* world, const Matrix34* inv) __asm__("Fn_7100E4B5DC");  // 0x7100E4B5DC

// M: equiv REAL-EQUAL on tools/synth/AttachE4B5DC.py. 7 diffs: the original copies mBase to mLocal
// in d register pairs, ours in x register pairs.
// 0x7100E4B5DC
bool Attach(Joint* self, void* ctx, World* world, const Matrix34* inv) {
    s32 index = self->mBody;
    Body* bodies = world->mBodies;
    Body* body = &bodies[index];
    body->mLocal = body->mBase;
    UpdateBody(body);
    if (self->mPin) {
        s32 owner = body->mShape->mOwner->mBody;
        Body* ob = world->mBodies;
        Matrix34 tmp;
        if (!inv) {
            tmp = InvertMatrix34(ob[owner].mWorld);
            inv = &tmp;
        }
        s32 point = self->mPoint;
        Float3 p = MulPoint(*inv, world->mPoints[point]);
        Float3* local = (Float3*)body->mLocal.pos;
        *local = p;
        Float3 w = MulPoint(ob[owner].mWorld, *local);
        body->mWorld.m[0][3] = w.x;
        body->mWorld.m[1][3] = w.y;
        body->mWorld.m[2][3] = w.z;
    }
    if (self->mNext && !self->mNext->Apply(ctx, world, nullptr)) return false;  // cold
    return true;
}

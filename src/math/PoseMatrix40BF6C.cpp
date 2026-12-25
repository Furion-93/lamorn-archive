// The pose of an object as a matrix: three angles (degrees, rotated into the parent's frame unless the
// owner says they are local) and a position from six float sources; with a pivot the rotation is built
// around it. Fn_710040C2D0 builds the rotation (z, y, x angles in radians, then the translation).
// Names are guesses.
#include "math/Transform.h"

extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);

struct Vec40BF6C {
    f32 x, y, z;
};
struct Source40BF6C {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual f32 Get();  // +0x50
};
struct Desc40BF6C {
    u8 unk00[0x88];
    Vec40BF6C mPivot;  // 0x88
    u8 unk94[0xDC - 0x94];
    bool mLocal;       // 0xDC
};
struct Mtx40BF6C;
struct Parent40BF6C {
    u8 unk00[0x38];
    const Mtx40BF6C* mWorld;  // 0x38
};
struct Pose40BF6C {
    u8 unk00[0x20];
    Parent40BF6C* mParent;  // 0x20
    u8 unk28[8];
    Desc40BF6C* mDesc;      // 0x30
    u8 unk38[0x260 - 0x38];
    Source40BF6C* mPos[3];    // 0x260
    Source40BF6C* mAngle[3];  // 0x278
};

extern const f32 kZero40BF6C[3] __asm__("g_71013BFA7C");

Matrix34 Rotation40BF6C(const f32* z, const f32* y, const f32* x, const f32* t) __asm__("Fn_710040C2D0");
Vec40BF6C MulPoint40BF6C(const Matrix34& m, const Vec40BF6C& v) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
Matrix34 WithTranslation40BF6C(const Matrix34& m, const f32* t) __asm__("_Z21WithTranslation40C28CRK8Matrix34PKf");
Vec40BF6C MulTransposed40BF6C(const Mtx40BF6C* m, const Vec40BF6C& v)
    __asm__("_ZNK12Mtx34_59883818MultiplyTransposedERK11Vec3_598838");
Matrix34 PoseMatrix40BF6C(Pose40BF6C* self) __asm__("fn_710040BF6C");

// Fn_710040C2D0's body
[[gnu::always_inline]] static inline Matrix34 RotationInline40BF6C(const f32* z, const f32* y, const f32* x,
                                                                    const f32* t) {
    f32 cx = cosf(*x), sx = sinf(*x);
    f32 cy = cosf(*y), sy = sinf(*y);
    f32 cz = cosf(*z), sz = sinf(*z);
    f32 sxsy = sx * sy;
    f32 cxsy = cx * sy;
    Matrix34 r;
    r.m[0][0] = cy * cz;
    r.m[0][1] = cz * sxsy + -sz * cx;
    r.m[0][2] = cz * cxsy + sx * sz;
    r.m[0][3] = t[0];
    r.m[1][0] = cy * sz;
    r.m[1][1] = sz * sxsy + cx * cz;
    r.m[1][2] = sz * cxsy + -cz * sx;
    r.m[1][3] = t[1];
    r.m[2][0] = -sy;
    r.m[2][1] = sx * cy;
    r.m[2][2] = cx * cy;
    r.m[2][3] = t[2];
    return r;
}

extern const f32 kDegToRad40BF6C __asm__("g_71013BEF24");  // pi / 180
extern const f32 kEpsilon40BF6C __asm__("g_71013BEE0C");   // 0.0001

// M: the angles passed to Fn_710040C2D0 sit in other stack slots and the pivot path is laid out
// differently; equiv.py with a harness for the pivot: 0 different, 100 % covered (ignoring the stack
// bytes next to the angles, which the callee does not read). equiv on 12 hand-made states
// (tools/synth/PoseMatrix40BF6C.py, --real --no-step-in): INCONCLUSIVE at 100 % / 100 %, only '? stack
// argument' notes for bytes past the objects passed by address (an angle, the matrix, the translation);
// an inverted local flag and a wrong translation row are caught, a swapped angle shows as a note inside the
// angle.
// 0x710040BF6C
Matrix34 PoseMatrix40BF6C(Pose40BF6C* self) {  // hot
    Vec40BF6C angle = {self->mAngle[0]->Get(), self->mAngle[1]->Get(), self->mAngle[2]->Get()};
    Desc40BF6C* desc = self->mDesc;
    Vec40BF6C local = angle;
    if (!desc->mLocal)
        angle = MulTransposed40BF6C(self->mParent->mWorld, local);  // cold
    if (!(__builtin_fabsf(desc->mPivot.x) < kEpsilon40BF6C) || !(__builtin_fabsf(desc->mPivot.y) < kEpsilon40BF6C) ||
        !(__builtin_fabsf(desc->mPivot.z) < kEpsilon40BF6C)) {
        Vec40BF6C pos = {self->mPos[0]->Get(), self->mPos[1]->Get(), self->mPos[2]->Get()};  // count 5000
        const Vec40BF6C& pivot = self->mDesc->mPivot;  // count 5000
        Vec40BF6C rel = {pos.x - pivot.x, pos.y - pivot.y, pos.z - pivot.z};  // count 5000
        f32 z = angle.z * kDegToRad40BF6C;  // count 5000
        f32 y = angle.y * kDegToRad40BF6C;  // count 5000
        f32 x = angle.x * kDegToRad40BF6C;  // count 5000
        Matrix34 rot = Rotation40BF6C(&z, &y, &x, kZero40BF6C);  // count 5000
        Vec40BF6C r = MulPoint40BF6C(rot, rel);  // count 5000
        const Vec40BF6C& pivot2 = self->mDesc->mPivot;  // count 5000
        f32 t[3] = {r.x + pivot2.x, r.y + pivot2.y, r.z + pivot2.z};  // count 5000
        return WithTranslation40BF6C(rot, t);  // count 5000
    }
    f32 z = angle.z * kDegToRad40BF6C;
    f32 y = angle.y * kDegToRad40BF6C;
    f32 x = angle.x * kDegToRad40BF6C;
    f32 t[3] = {self->mPos[0]->Get(), self->mPos[1]->Get(), self->mPos[2]->Get()};
    return RotationInline40BF6C(&z, &y, &x, t);
}

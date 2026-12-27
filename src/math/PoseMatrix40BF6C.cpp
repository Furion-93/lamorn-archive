// Where a component puts its object, as a matrix: six value sources give a position and three angles in degrees. The
// angles are turned into the frame of the entity unless they are local, and with a pivot the object turns around that.
// Fn_710040C2D0 makes the rotation (z, y, x in radians, then the position). Names are guesses.
#include "math/Transform.h"

extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);

struct Vec3 {
    f32 x, y, z;
};
struct ValueSource {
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
struct PlacementProps {
    u8 unk00[0x88];
    Vec3 mPivot;  // 0x88
    u8 unk94[0xDC - 0x94];
    bool mAreAnglesLocal;  // 0xDC
};
struct EntityMatrix;
struct PlacedEntity {
    u8 unk00[0x38];
    const EntityMatrix* mMatrix;  // 0x38
};
struct PlacementComponent {
    u8 unk00[0x20];
    PlacedEntity* mEntity;  // 0x20
    u8 unk28[8];
    PlacementProps* mProps;  // 0x30
    u8 unk38[0x260 - 0x38];
    ValueSource* mPos[3];    // 0x260
    ValueSource* mAngle[3];  // 0x278
};

extern const f32 kZero[3] __asm__("g_71013BFA7C");

Matrix34 MakeRotation(const f32* z, const f32* y, const f32* x, const f32* t) __asm__("Fn_710040C2D0");
Vec3 MulPoint(const Matrix34& m, const Vec3& v) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
Matrix34 WithPosition(const Matrix34& m, const f32* t) __asm__("_Z21WithTranslation40C28CRK8Matrix34PKf");
Vec3 MulTransposed(const EntityMatrix* m,
                   const Vec3& v) __asm__("_ZNK12Mtx34_59883818MultiplyTransposedERK11Vec3_598838");
Matrix34 GetMatrix(PlacementComponent* self) __asm__("fn_710040BF6C");

// Fn_710040C2D0's body
[[gnu::always_inline]] static inline Matrix34 MakeRotationInline(const f32* z, const f32* y, const f32* x,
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

extern const f32 kDegToRad __asm__("g_71013BEF24");  // pi / 180
extern const f32 kNoPivot __asm__("g_71013BEE0C");   // 0.0001

// M: the angles passed to Fn_710040C2D0 sit in other stack slots and the pivot path is laid out
// differently; equiv.py with a harness for the pivot: 0 different, 100 % covered (ignoring the stack
// bytes next to the angles, which the callee does not read). equiv on 12 hand-made states
// (tools/synth/PoseMatrix40BF6C.py, --real --no-step-in): INCONCLUSIVE at 100 % / 100 %, only '? stack
// argument' notes for bytes past the objects passed by address (an angle, the matrix, the translation);
// an inverted local flag and a wrong translation row are caught, a swapped angle shows as a note inside the
// angle.
// 0x710040BF6C
Matrix34 GetMatrix(PlacementComponent* self) {  // hot
    Vec3 angle = {self->mAngle[0]->Get(), self->mAngle[1]->Get(), self->mAngle[2]->Get()};
    PlacementProps* props = self->mProps;
    Vec3 local = angle;
    if (!props->mAreAnglesLocal)
        angle = MulTransposed(self->mEntity->mMatrix, local);  // cold
    if (!(__builtin_fabsf(props->mPivot.x) < kNoPivot) || !(__builtin_fabsf(props->mPivot.y) < kNoPivot) ||
        !(__builtin_fabsf(props->mPivot.z) < kNoPivot)) {
        Vec3 pos = {self->mPos[0]->Get(), self->mPos[1]->Get(), self->mPos[2]->Get()};  // count 5000
        const Vec3& pivot = self->mProps->mPivot;                                       // count 5000
        Vec3 rel = {pos.x - pivot.x, pos.y - pivot.y, pos.z - pivot.z};                 // count 5000
        f32 z = angle.z * kDegToRad;                                                    // count 5000
        f32 y = angle.y * kDegToRad;                                                    // count 5000
        f32 x = angle.x * kDegToRad;                                                    // count 5000
        Matrix34 rot = MakeRotation(&z, &y, &x, kZero);                                 // count 5000
        Vec3 r = MulPoint(rot, rel);                                                    // count 5000
        const Vec3& pivot2 = self->mProps->mPivot;                                      // count 5000
        f32 t[3] = {r.x + pivot2.x, r.y + pivot2.y, r.z + pivot2.z};                    // count 5000
        return WithPosition(rot, t);                                                    // count 5000
    }
    f32 z = angle.z * kDegToRad;
    f32 y = angle.y * kDegToRad;
    f32 x = angle.x * kDegToRad;
    f32 t[3] = {self->mPos[0]->Get(), self->mPos[1]->Get(), self->mPos[2]->Get()};
    return MakeRotationInline(&z, &y, &x, t);
}

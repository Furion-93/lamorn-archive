// How far the ground carried a body during the last step: what the body below it moved, plus what a point turned with
// it. The point is the position of the carried body or, for a shape of kind 4, the contact point that is the farthest
// from the middle of the ground. Small rotations are computed in double precision with matrices, larger ones with the
// quaternion between the two poses. Zero without ground. Callers: 5. Names are guesses.
// Status M: 1512 bytes against 1576 (the contact search laid out at the end). equiv with hand-made states
// (tools/synth/PointMotion19C3D0.py, --real --no-step-in --native 0x710019CB74,0x7100277CE4,0x710078F038):
// REAL-EQUAL apart from weak notes on stack bytes past the 12-byte vectors; --mutate 24: 21 different, 3
// inconclusive (the second axis-angle vector, which only reaches the stubbed matrix builder).
#include "math/Transform.h"
#include "physics/Physics.h"
#include "util/FastMath.h"

struct QuatW {
    f32 w, x, y, z;
};
struct QVec3 {
    f32 x, y, z;
};
QuatW QuatMul(const QuatW& a, const QuatW& b);  // 0x7100277CE4
QVec3 QuatRotate(const QuatW& q, const QVec3& v) __asm__("fn_710019CB74");  // 0x710019CB74, QuatRotate

struct Matrix33d {
    f64 m[3][3];
};
struct AxisAngle {
    f32 x, y, z;
};
// the rotation matrix of an axis-angle vector
Matrix33d AxisAngleMatrix(const AxisAngle* v) __asm__("_Z10Init19C9F8P9Obj19C9F8");  // 0x710019C9F8

Matrix34 GetMatrix(const phys::MotionState* motion) __asm__("_ZNK10Pose78F0389GetMatrixEv");  // 0x710078F038
bool FindContacts(phys::Shape* a, const Matrix34* atA, phys::Shape* b, const Matrix34* atB, u64 collidesWith,
                  phys::CastHits* out) __asm__("Fn_710078F0F0");  // 0x710078F0F0
void FreeHits(phys::CastHits* hits) __asm__("_Z16FreeThreeBuffersP16ThreeBufferOwner");  // 0x710026E7E4

extern "C" f64 acos(f64 x);

extern const f32 kRotationEpsilon __asm__("g_71013BEF94");
extern const f32 kAxisEpsilon __asm__("g_71013BEEAC");

phys::Vec3 GetGroundMotion(phys::World* world, phys::MotionState* carried)
    __asm__("_Z17PointMotion19C3D0P15BodyTable19C3D0P12Object19C3D0");

[[gnu::always_inline]] static inline f64 ClampUnit(f64 c) {
    if (-1.0 - c >= 0.0)
        c = -1.0;
    if (c + -1.0 >= 0.0)
        c = 1.0;
    return c;
}

// 0x710019C3D0
phys::Vec3 GetGroundMotion(phys::World* world, phys::MotionState* carried) {
    phys::Body* ground = world->Find(carried->mGround);
    if (!ground)
        return phys::Vec3{0.0f, 0.0f, 0.0f};
    phys::MotionState& gm = ground->mNext;
    f32 cx = (f32)(gm.mPos[0] - gm.mOrigin[0]);
    f32 cy = (f32)(gm.mPos[1] - gm.mOrigin[1]);
    f32 cz = (f32)(gm.mPos[2] - gm.mOrigin[2]);
    f32 px = (f32)(gm.mLastPos[0] - gm.mOrigin[0]);
    f32 py = (f32)(gm.mLastPos[1] - gm.mOrigin[1]);
    f32 pz = (f32)(gm.mLastPos[2] - gm.mOrigin[2]);
    const phys::Quat& cur = gm.mRot;
    const phys::Quat& prev = gm.mLastRot;
    f32 dx = 0.0f, dy = 0.0f, dz = 0.0f;
    if (!(cur.x == prev.x && cur.y == prev.y && cur.z == prev.z && cur.w == prev.w)) {
        f32 ox = (f32)(carried->mPos[0] - carried->mOrigin[0]);
        f32 oy = (f32)(carried->mPos[1] - carried->mOrigin[1]);
        f32 oz = (f32)(carried->mPos[2] - carried->mOrigin[2]);
        phys::Shape* shape = carried->mShape;
        if (shape->GetKind() == phys::Shape::kUnk4) {
            phys::CastHits hits;
            hits.Init();
            Matrix34 ma = GetMatrix(carried);
            phys::Shape* other = ground->mNext.mShape;
            Matrix34 mb = GetMatrix(&gm);
            if (FindContacts(shape, &ma, other, &mb, carried->mCollidesWith, &hits) && hits.mPoints.mCount >= 1) {
                f32 ex = ox - px, ey = oy - py, ez = oz - pz;
                [[gnu::nodebug]] f32 best = ey * ey;
                best = ex * ex + best;
                best = ez * ez + best;
                phys::Vec3* p = hits.mPoints.mData;
                for (s32 n = hits.mPoints.mCount; n != 0; n--, p++) {
                    f32 qx = p->x - px, qy = p->y - py, qz = p->z - pz;
                    [[gnu::nodebug]] f32 d = qy * qy;
                    d = qx * qx + d;
                    d = qz * qz + d;
                    if (d > best) {
                        ox = p->x;
                        oy = p->y;
                        oz = p->z;
                        best = d;
                    }
                }
            }
            FreeHits(&hits);
        }
        phys::Vec3 rel = {ox - px, oy - py, oz - pz};
        f32 eps = kRotationEpsilon;
        if (!(__builtin_fabsf(cur.x - prev.x) < eps) || !(__builtin_fabsf(cur.y - prev.y) < eps) ||
            !(__builtin_fabsf(cur.z - prev.z) < eps) || !(__builtin_fabsf(cur.w - prev.w) < eps)) {
            QuatW inv = {prev.w, -prev.x, -prev.y, -prev.z};
            QuatW q = QuatMul(inv, (const QuatW&)cur);
            QVec3 r = QuatRotate(q, QVec3{rel.x, rel.y, rel.z});
            dx = r.x - rel.x;
            dy = r.y - rel.y;
            dz = r.z - rel.z;
        } else {
            AxisAngle va = {0.0f, 0.0f, 0.0f};
            {
                f64 a = acos(ClampUnit((f64)prev.w));
                f32 len = FastSqrt(prev.y * prev.y + prev.x * prev.x + prev.z * prev.z);
                if (!(__builtin_fabsf(len) < kAxisEpsilon)) {
                    f32 s = (f32)(a + a) / len;
                    va = AxisAngle{s * -prev.x, s * -prev.y, s * -prev.z};
                }
            }
            Matrix33d A = AxisAngleMatrix(&va);
            AxisAngle vb = {0.0f, 0.0f, 0.0f};
            {
                f64 a = acos(ClampUnit((f64)cur.w));
                f32 len = FastSqrt(cur.y * cur.y + cur.x * cur.x + cur.z * cur.z);
                if (!(__builtin_fabsf(len) < kAxisEpsilon)) {
                    f32 s = (f32)(a + a) / len;
                    vb = AxisAngle{cur.x * s, cur.y * s, cur.z * s};
                }
            }
            Matrix33d B = AxisAngleMatrix(&vb);
            Matrix33d C;
            for (s32 i = 0; i < 3; i++)
                for (s32 j = 0; j < 3; j++)
                    C.m[i][j] = B.m[i][0] * A.m[0][j] + B.m[i][1] * A.m[1][j] + B.m[i][2] * A.m[2][j];
            f64 x = rel.x, y = rel.y, z = rel.z;
            dx = (f32)(C.m[0][0] * x + C.m[0][1] * y + C.m[0][2] * z - x);
            dy = (f32)(C.m[1][0] * x + C.m[1][1] * y + C.m[1][2] * z - y);
            dz = (f32)(C.m[2][0] * x + C.m[2][1] * y + C.m[2][2] * z - z);
        }
    }
    return phys::Vec3{(cx - px) + dx, (cy - py) + dy, (cz - pz) + dz};
}

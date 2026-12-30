// The world position of an object's local point: the point scaled per axis, then transformed by the
// 3x4 matrix. Names are guesses.
#include "math/MatrixRows.h"
#include "math/Transform.h"
#include "math/Types.h"

struct ScaledMatrix {
    Matrix34 mMatrix;  // 0x00
    Vec3 mScale;       // 0x30
};

struct Point {
    u64 unk00;
    Vec3 mPos;  // 0x08
};

struct PointRef {
    u64 unk00;
    Point* mPoint;  // 0x08

    Vec3 WorldPos(const ScaledMatrix& m) const
        __asm__("_ZNK14PointRef03CD708WorldPosERK18ScaledMatrix03CD70");  // 0x710003CD70
};

// 0x710003CD70
Vec3 PointRef::WorldPos(const ScaledMatrix& m) const {
    const Vec3& p = mPoint->mPos;
    Vec3 sp = {p.x * m.mScale.x, p.y * m.mScale.y, p.z * m.mScale.z};
    return StoreXyz<Vec3>(MovePoint(LoadColumns(m.mMatrix.m), sp.x, sp.y, sp.z));
}

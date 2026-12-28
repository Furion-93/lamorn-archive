// Advances an orbit: the time goes up by dt, the radius and the height come from two curves of the
// description, the angle runs once per period from a start phase in degrees; the point is placed
// through the local matrix (mode 0) or only offset by its translation (mode 1) and stored as the
// local position of the entity's record. Other modes store an unset point, like the original.
// Names are guesses.
#include "game/EntityWorld.h"
#include "math/Constants.h"
#include "math/CurveValue.h"
#include "math/Functions.h"
#include "math/MatrixMath.h"
#include "math/VectorMath.h"
#include "util/FastMath.h"
#include "util/VirtualSlots.h"

f32 AngleX(f32 a) __asm__("Fn_710058B980");
f32 AngleY(f32 a) __asm__("Fn_710058B990");

void SetRecordLocalPos(EntityBase* e, EntityWorld* world, const Vec3* p)
    __asm__("_Z17SetRecordLocalPosP10EntityBaseP11EntityWorldPK7RecPos3");  // 0x71003A3E88

struct Curve {
    u8 mBytes[0x30];
};

struct OrbitDesc {
    // how the place on the orbit goes together with the one it starts from
    enum Mode : s32 {
        kTransformed = 0,  // turned as well
        kMoved = 1,
    };

    u8 unk00[0x20];
    Curve mRadius;  // 0x20
    Curve mHeight;  // 0x50
    s32 mMode;      // 0x80, Mode
    f32 mPeriod;    // 0x84
};

struct Owner : VirtualSlots<14> {
    virtual EntityBase* Entity();  // 0x70
};

struct Orbit {
    u8 unk00[8];
    OrbitDesc* mDesc;  // 0x08
    u8 unk10[8];
    f32 mTime;        // 0x18
    f32 mPhase;       // 0x1C, degrees
    Matrix34 mLocal;  // 0x20
};

void UpdateOrbit(Orbit* self, f32 dt, Owner* owner, EntityWorld* world)
    __asm__("_Z11Orbit58B844P11Orbit58B844fP11Owner58B844P11EntityWorld");

// 0x710058B844
void UpdateOrbit(Orbit* self, f32 dt, Owner* owner, EntityWorld* world) {  // hot
    self->mTime = self->mTime + dt;
    OrbitDesc* desc = self->mDesc;
    f32 radius = EvaluateCurveAt(&desc->mRadius, self->mTime, nullptr);
    f32 phase = self->mPhase * kDegToRad;
    f32 recip = FastRecip(desc->mPeriod);
    f32 angle = kTwoPi * recip * self->mTime + phase;
    f32 x = radius * AngleX(angle);
    f32 y = radius * AngleY(angle);
    f32 z = EvaluateCurveAt(&desc->mHeight, self->mTime, nullptr);
    Vec3 local = {x, y, z};
    Vec3 pos;
    if (desc->mMode == OrbitDesc::kTransformed) {
        Vec3 p = TransformPoint(self->mLocal, local);
        pos = p;
    } else if (desc->mMode == OrbitDesc::kMoved) {  // cold
        pos = local + PositionOf(self->mLocal);  // cold
    }
    SetRecordLocalPos(owner->Entity(), world, &pos);
}

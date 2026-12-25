// Advances an orbit: the time goes up by dt, the radius and the height come from two curves of the
// description, the angle runs once per period from a start phase in degrees; the point is placed
// through the local matrix (mode 0) or only offset by its translation (mode 1) and stored as the
// local position of the entity's record. Other modes store an unset point, like the original.
// Names are guesses.
#include "game/EntityWorld.h"
#include "util/FastMath.h"

f32 EvaluateCurveAt(const void* curve, f32 x, const void* unk);  // 0x7100018B48
f32 AngleX58B844(f32 a) __asm__("Fn_710058B980");
f32 AngleY58B844(f32 a) __asm__("Fn_710058B990");

struct RecPos3 {
    f32 x, y, z;
};
void SetRecordLocalPos(EntityBase* e, EntityWorld* world, const RecPos3* p);  // 0x71003A3E88

struct Mtx34 {
    f32 m[3][4];
};
struct Vec3f {
    f32 x, y, z;
};
Vec3f Mtx34MulPoint(const Mtx34& m, const Vec3f& v);  // 0x710040C238

extern const f32 kDegToRad58B844 __asm__("g_71013BEF24");
extern const f32 kTwoPi58B844 __asm__("g_71013BE478");

struct Curve58B844 {
    u8 mBytes[0x30];
};

struct OrbitDesc58B844 {
    u8 unk00[0x20];
    Curve58B844 mRadius;  // 0x20
    Curve58B844 mHeight;  // 0x50
    s32 mMode;            // 0x80
    f32 mPeriod;          // 0x84
};

struct Owner58B844 {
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
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual EntityBase* Entity();  // 0x70
};

struct Orbit58B844 {
    u8 unk00[8];
    OrbitDesc58B844* mDesc;  // 0x08
    u8 unk10[8];
    f32 mTime;               // 0x18
    f32 mPhase;              // 0x1C, degrees
    Mtx34 mLocal;            // 0x20
};

// M: the phase product in s5 instead of s0
// 0x710058B844
void Orbit58B844(Orbit58B844* self, f32 dt, Owner58B844* owner, EntityWorld* world) {  // hot
    self->mTime = self->mTime + dt;
    OrbitDesc58B844* desc = self->mDesc;
    f32 radius = EvaluateCurveAt(&desc->mRadius, self->mTime, nullptr);
    f32 phase = self->mPhase * kDegToRad58B844;
    f32 recip = FastRecip(desc->mPeriod);
    f32 angle = kTwoPi58B844 * recip * self->mTime + phase;
    f32 x = radius * AngleX58B844(angle);
    f32 y = radius * AngleY58B844(angle);
    f32 z = EvaluateCurveAt(&desc->mHeight, self->mTime, nullptr);
    Vec3f local = {x, y, z};
    RecPos3 pos;
    if (desc->mMode == 0) {
        Vec3f p = Mtx34MulPoint(self->mLocal, local);
        pos = {p.x, p.y, p.z};
    } else if (desc->mMode == 1) {  // cold
        pos = {local.x + self->mLocal.m[0][3], local.y + self->mLocal.m[1][3], local.z + self->mLocal.m[2][3]};  // cold
    }
    SetRecordLocalPos(owner->Entity(), world, &pos);
}

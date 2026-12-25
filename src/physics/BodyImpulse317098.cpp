// Accumulates a linear and an angular step (scaled by dt) into a body when dt is above float epsilon.
// Names are guesses.
#include "types.h"

struct BodyVec317098 {
    f32 x, y, z;
};

struct Body317098 {
    u8 mUnk00[0xB0];
    BodyVec317098 mLinear;   // 0xB0
    u8 mUnkBC[0xC];
    BodyVec317098 mAngular;  // 0xC8
    u8 mUnkD4[0x38];
    f32 mTime;               // 0x10C
    u8 mUnk110[4];
    bool mDirty;             // 0x114
};

void AddBodyStep317098(Body317098* body, f32 dt, const BodyVec317098* linear, const BodyVec317098* angular);  // 0x7100317098

// 0x7100317098
void AddBodyStep317098(Body317098* body, f32 dt, const BodyVec317098* linear, const BodyVec317098* angular) {
    if (dt > 1.1920929e-07f) {
        body->mTime += dt;
        BodyVec317098 l = {linear->x * dt, linear->y * dt, linear->z * dt};
        BodyVec317098 nl = {l.x + body->mLinear.x, l.y + body->mLinear.y, l.z + body->mLinear.z};
        body->mLinear = nl;
        BodyVec317098 an = *angular;
        body->mDirty = true;
        BodyVec317098 a = {an.x * dt, an.y * dt, an.z * dt};
        BodyVec317098 na = {a.x + body->mAngular.x, a.y + body->mAngular.y, a.z + body->mAngular.z};
        body->mAngular = na;
    }
}

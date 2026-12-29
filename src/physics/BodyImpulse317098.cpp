// Pushes and turns a body for a time dt; both add up until the next step of the physics. Nothing happens when dt is
// zero. Names are guesses.
#include "math/Near.h"
#include "math/VectorMath.h"
#include "physics/PhysicsBody.h"

void AddPush(PhysicsBody* body, f32 dt, const AudioVec3* push, const AudioVec3* turn)
    __asm__("_Z17AddBodyStep317098P10Body317098fPK13BodyVec317098S3_");

// 0x7100317098
void AddPush(PhysicsBody* body, f32 dt, const AudioVec3* push, const AudioVec3* turn) {
    if (dt > kFloatEpsilon) {
        body->mPushWeight += dt;
        AudioVec3 pushStep = *push * dt;
        AudioVec3 newPush = pushStep + body->mPush;
        body->mPush = newPush;
        AudioVec3 speed = *turn;
        body->mIsPushed = true;
        AudioVec3 turnStep = speed * dt;
        AudioVec3 newTurn = turnStep + body->mTurn;
        body->mTurn = newTurn;
    }
}

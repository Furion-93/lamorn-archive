// Pushes and turns a body for a time dt; both add up until the next step of the physics. Nothing happens when dt is
// zero. Names are guesses.
#include "physics/PhysicsBody.h"

void AddPush(PhysicsBody* body, f32 dt, const AudioVec3* push, const AudioVec3* turn)
    __asm__("_Z17AddBodyStep317098P10Body317098fPK13BodyVec317098S3_");

// 0x7100317098
void AddPush(PhysicsBody* body, f32 dt, const AudioVec3* push, const AudioVec3* turn) {
    if (dt > 1.1920929e-07f) {
        body->mPushWeight += dt;
        AudioVec3 pushStep = {push->x * dt, push->y * dt, push->z * dt};
        AudioVec3 newPush = {pushStep.x + body->mPush.x, pushStep.y + body->mPush.y, pushStep.z + body->mPush.z};
        body->mPush = newPush;
        AudioVec3 speed = *turn;
        body->mIsPushed = true;
        AudioVec3 turnStep = {speed.x * dt, speed.y * dt, speed.z * dt};
        AudioVec3 newTurn = {turnStep.x + body->mTurn.x, turnStep.y + body->mTurn.y, turnStep.z + body->mTurn.z};
        body->mTurn = newTurn;
    }
}

// Per-phase update of a motion follower (twin of 0x71012CA030): phase 0 clears 0x130 and copies the entity's speed, phase 1 lets a moving
// entity's speed decay (stopping it below a threshold) and stores its velocity in the state, then the
// common update runs. Names are guesses.
// Status M: equiv EQUAL (100 %); block layout differs.
#include "audio/AudioVec.h"

struct Ent12C1468 {
    u8 mPad0[0x420];
    AudioVec3 mVelocity;  // 0x420
    u8 mPad42C[0x18];
    f32 mSpeed;  // 0x444
};
struct State12C1468 {
    u8 mPad0[0x4D0];
    f32 mSpeed;  // 0x4D0
    u8 mPad4D4[0x15C];
    AudioVec3 mVelocity;  // 0x630
};
struct StateRef12C1468 { State12C1468* mState; };

struct Obj12C1468 {
    u8 mPad0[0x18];
    u32 mEntityId;  // 0x18
    u8 mPad1C[0x114];
    u64 mUnk130[2];  // 0x130
};

void Update1EC92C(StateRef12C1468* ref, u8* world, s32 phase, void* arg, f32 dt) __asm__("Fn_71001EC92C");
void* Body7C0AA8(void* entity) __asm__("Fn_71007C0AA8");
StateRef12C1468* State12C1058(Obj12C1468* self, u8* world) __asm__("Fn_71012C1058");
void* Owner12C15F0(Obj12C1468* self, u8* world) __asm__("Fn_71012C15F0");
void* FindAliveEntity31DF70(void* table, u64 id) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
void* FindEntityRecord556F30(void* owner, u8* world) __asm__("_Z22FindEntityRecord556F30P10EntityBaseP11EntityWorld");
void ResetMotion269CF0(void* record) __asm__("_ZN17MotionOwner269CF011ResetMotionEv");
AudioVec3 SafeNormalized(const AudioVec3* v) __asm__("_Z14SafeNormalizedPK9AudioVec3");

extern f32 g_71013BEC88 __asm__("g_71013BEC88");
extern f32 g_71013BEEAC __asm__("g_71013BEEAC");

static inline Ent12C1468* Entity(Obj12C1468* self, u8* world) {
    return (Ent12C1468*)Body7C0AA8(FindAliveEntity31DF70(world + 0x38, self->mEntityId));
}

void Init12C1468(Obj12C1468* self, u8* world, s32 phase, void* arg, f32 dt);

// 0x71012C1468
void Init12C1468(Obj12C1468* self, u8* world, s32 phase, void* arg, f32 dt) {
    if (phase == 1) {
        Ent12C1468* e = Entity(self, world);
        f32 speed = e->mSpeed;
        if (!(__builtin_fabsf(speed) < g_71013BEEAC)) {
            if (void* record = FindEntityRecord556F30(Owner12C15F0(self, world), world)) {
                if (speed < g_71013BEC88) {
                    ResetMotion269CF0(record);
                    e->mSpeed = 0.0f;
                    *(u64*)&e->mVelocity = 0;
                    e->mVelocity.z = 0.0f;
                } else {
                    f32 v = speed + speed * -10.0f * dt;
                    if (0.0f - v >= 0.0f) v = 0.0f;
                    e->mSpeed = v;
                    AudioVec3 dir = e->mVelocity;
                    dir = SafeNormalized(&dir);
                    e->mVelocity.x = v * dir.x;
                    e->mVelocity.y = v * dir.y;
                    e->mVelocity.z = v * dir.z;
                }
            }
        }
        State12C1058(self, world)->mState->mVelocity = e->mVelocity;
    } else if (phase == 0) {
        self->mUnk130[0] = 0;
        self->mUnk130[1] = 0;
        State12C1468* state = State12C1058(self, world)->mState;
        state->mSpeed = __builtin_fabsf(Entity(self, world)->mSpeed);
    }
    Update1EC92C(State12C1058(self, world), world, phase, arg, dt);
}

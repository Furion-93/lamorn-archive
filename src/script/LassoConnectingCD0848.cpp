// Script binding "UpdateGrappleLassoConnecting": while the target is an alive object of type 0x92A21416
// in state 0xD8 the lasso waits; once the connect time is over it plays a cue and moves on to state 2.
// Without a target it falls back to state 0. Names are guesses.
#include "game/EntityWorld.h"

extern const u8 kCueCD0848[] __asm__("g_71013D62A8");

struct LassoCD0848 {
    u8 unk000[0x120];
    u32 mTarget;     // 0x120
    u8 unk124[0x13C - 0x124];
    f32 mDuration;   // 0x13C
    u8 unk140[4];
    f32 mTime;       // 0x144
    u8 unk148[4];
    u8 mMode;        // 0x14C
};

void PlayCueCD0848(LassoCD0848* self, EntityWorld* world, const void* cue, f32 a, f32 b, f32 c)
    __asm__("Fn_71006DEF00");
u64 SetStateCD0848(LassoCD0848* self, EntityWorld* world, u32 state) __asm__("Fn_71006DF18C");

// 0x7100CD0848
void LassoConnectingCD0848(LassoCD0848* self, EntityWorld* world) {
    EntityBase* e = FindTypedEntityOnce(world, self->mTarget, 0x92A21416);
    u32 state;
    if (!e || (e->mFlags & 0xF8) != 0xD8) {
        state = 0;
    } else {
        if (self->mMode != 1)
            return;
        if (!(self->mTime >= self->mDuration))
            return;
        PlayCueCD0848(self, world, kCueCD0848, 0.0f, 1.0f, 1.0f);  // cold
        state = 2;
    }
    SetStateCD0848(self, world, state);
}

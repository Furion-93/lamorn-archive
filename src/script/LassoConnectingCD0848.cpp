// The script function UpdateGrappleLassoConnecting: the lasso flies to its target. When the time for that is over it is
// connected and pulls; when the target is gone the lasso ends. Only that name is the original's.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"

extern const u8 kConnectedPose[] __asm__("g_71013D62A8");  // 0x71013D62A8

struct GrappleLasso {
    enum State : u32 {
        kNone = 0,
        kConnecting = 1,
        kConnected = 2,
    };

    u8 _000[0x120];
    u32 mTarget;  // 0x120, handle
    u8 _124[0x13C - 0x124];
    f32 mConnectTime;  // 0x13C
    u8 _140[4];
    f32 mStateTime;  // 0x144, script function UpdateGrappleLassoStateTime
    u8 _148[4];
    u8 mState;  // 0x14C
};

void MoveLasso(GrappleLasso* self, EntityWorld* world, const void* pose, f32 a, f32 b, f32 c)
    __asm__("Fn_71006DEF00");  // 0x71006DEF00
u64 SetLassoState(GrappleLasso* self, EntityWorld* world, u32 state) __asm__("Fn_71006DF18C");  // 0x71006DF18C

void UpdateGrappleLassoConnecting(GrappleLasso* self, EntityWorld* world)
    __asm__("_Z21LassoConnectingCD0848P11LassoCD0848P11EntityWorld");  // 0x7100CD0848

// 0x7100CD0848
void UpdateGrappleLassoConnecting(GrappleLasso* self, EntityWorld* world) {
    EntityBase* target = FindTypedEntityOnce(world, self->mTarget, kTypeGrappleLasso);
    u32 state;
    if (!target || (target->mFlags & 0xF8) != 0xD8) {
        state = GrappleLasso::kNone;
    } else {
        if (self->mState != GrappleLasso::kConnecting)
            return;
        if (!(self->mStateTime >= self->mConnectTime))
            return;
        MoveLasso(self, world, kConnectedPose, 0.0f, 1.0f, 1.0f);  // cold
        state = GrappleLasso::kConnected;
    }
    SetLassoState(self, world, state);
}

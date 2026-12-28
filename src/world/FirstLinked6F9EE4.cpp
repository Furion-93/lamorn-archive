// The script function GunChargeLoop: while the player holds a charged shot the arm shakes. With the control beam the
// gun tells the others when the charging starts and when it ends. Only that name is the original's.
#include "ui/SendStateFrom.h"
#include "world/GunArm.h"

extern const u32 kParamDefault;  // 0x71013CE3C0, no handle

extern StateId gStateControlBeamCharging __asm__("g_71019E99B8");  // 0x71019E99B8
extern StateId gStateControlBeamReleased __asm__("g_71019E99BC");  // 0x71019E99BC

void SendStateFrom(CEntityComponent* self, StateId state, StateContext* ctx, SenderInfo* sender);  // 0x710050B0E0

// AnimateLoop, but called and not jumped to
void AnimateLoopAndReturn(void* animator, EntityWorld* world, u32 message, void* arg, s32 slot, f32 value)
    __asm__("Fn_7100153C3C");  // 0x7100153C3C

struct Entity {
    u8 _00[0x18];
    u32 mHandle;  // 0x18
};

// the player's gun, see PlayerGun, as a component
struct ChargingGun : LinkEntityFL {
    u8 _1D[0x20 - 0x1D];
    Entity* mOwner;  // 0x20
};

// whether PlayerGunProps::mControlBeam is more than 0
bool HasControlBeam(ChargingGun* self, EntityWorld* world) __asm__("Fn_71006FA0D8");  // 0x71006FA0D8

void GunChargeLoop(ChargingGun* self, EntityWorld* world, u32 message, void* arg, f32 value)
    __asm__("_Z21SendFirstLinked6F9EE4P12Sender6F9EE4P11LinkWorldFLjPvf");  // 0x71006F9EE4

// m: only the order of the two compares differs (the original tests 2 first but lays out case 0 first)
// 0x71006F9EE4
void GunChargeLoop(ChargingGun* self, EntityWorld* world, u32 message, void* arg, f32 value) {
    if (GunArm* arm = FindGunArm((PlayerGun*)self, world)) {
        void** animator = arm->mAnimator;
        switch (message) {
        case kEnterState:
            if (HasControlBeam(self, world)) {  // warm
                SenderInfo sender;  // warm
                Entity* owner = self->mOwner;  // warm
                const u32* handle = &kParamDefault;  // warm
                if (owner)  // warm
                    handle = &owner->mHandle;  // cold
                sender.sender = *handle;  // warm
                sender.valid = false;  // warm
                SendStateFrom((CEntityComponent*)self, gStateControlBeamCharging, (StateContext*)world,  // warm
                              &sender);  // warm
            }
            break;
        case kLeaveState:
            if (HasControlBeam(self, world)) {  // warm
                SenderInfo sender;  // warm
                Entity* owner = self->mOwner;  // warm
                const u32* handle = &kParamDefault;  // warm
                if (owner)  // warm
                    handle = &owner->mHandle;  // cold
                sender.sender = *handle;  // warm
                sender.valid = false;  // warm
                SendStateFrom((CEntityComponent*)self, gStateControlBeamReleased, (StateContext*)world,  // warm
                              &sender);  // warm
            }
            break;
        }
        AnimateLoopAndReturn(*animator, world, message, arg, -1, value);
    }
}

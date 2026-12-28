// DeployAction_UpdateNavigationTarget: sends an enemy to a point: the movement component puts the point on the ground
// and, when it moves at all, goes there with a movement context (a guess): its own one, or that of the action that is
// running. Returns the context, none when it does not move. Names are guesses, except that of the script function.
#include "ai/AiEntity.h"
#include "game/ComponentTypes.h"
#include "util/VirtualSlots.h"

struct OptionalContext {
    u32 mValue;
    bool mHas;
};

struct CharacterController {
    u8 _00[0xD13];
    bool mIsActive;  // 0xD13
};

struct MovementProps {
    u8 _00[0x98];
    u32 mContext;  // 0x98
};

struct ActionProps {
    u8 _00[0xB4];
    u32 mContext;  // 0xB4
    u8 _B8[0x0E];
    bool mHasContext;  // 0xC6
};

struct Action : VirtualSlots<34> {
    virtual ActionProps* GetProps();  // +0x110
};

struct ActionSlot {
    Action* mAction;
    u8 _08[0x20];
};

struct ActionUser {
    u8 _00[0xE8];
    u32 mMovement;  // 0xE8
    u8 _EC[0x1E0 - 0xEC];
    s32 mAction;  // 0x1E0, 1-based, 0 = none
    u8 _1E4[0x390 - 0x1E4];
    ActionSlot* mActions;  // 0x390
};

u32 FindGround(CharacterController* controller, Vec3* pos, f32* out, u32 a, u32 b, f32 c) __asm__("Fn_71006593B8");
void MoveTo(EntityBase* movement, EntityWorld* world, Vec3* pos, void* arg,
            OptionalContext context) __asm__("Fn_710024B83C");

struct MovementComponent {
    u8 _00[0xA8];
    CharacterController* mController;  // 0xA8, begins with the Navigator of world/Navigator.h
};
static inline CharacterController* ControllerOf(EntityBase* movement) {
    return ((MovementComponent*)movement)->mController;
}

static inline MovementProps* PropsOf(EntityBase* movement) { return (MovementProps*)movement->mProps; }

OptionalContext UpdateNavigationTarget(ActionUser* self, EntityWorld* world, void* arg, Vec3* pos) __asm__(
    "_Z19ResolveTargetB663C0P11OwnerB663C0P11EntityWorldPvP9PosB663C0");  // 0x7100B663C0

// M: two cold blocks swapped (equiv EQUAL, 97 % coverage)
// 0x7100B663C0
OptionalContext UpdateNavigationTarget(ActionUser* self, EntityWorld* world, void* arg, Vec3* pos) {
    EntityBase* movement = FindTypedEntityOnce(world, self->mMovement, kTypeMovement);
    f32 height = 0.0f;
    if (!FindGround(ControllerOf(movement), pos, &height, 0, 0, 0.0f))
        pos->y -= height;                      // warm 50
    if (!ControllerOf(movement)->mIsActive) {  // cold
        OptionalContext none;                  // cold
        none.mHas = false;                     // cold
        return none;                           // cold
    }
    u32 context = PropsOf(movement)->mContext;
    if (self->mAction != 0) {
        s32 i = self->mAction - 1;                      // warm 100
        Action* action = self->mActions[i].mAction;     // warm 100
        if (action && action->GetProps()->mHasContext)  // warm 100
            context = action->GetProps()->mContext;     // warm 100
    }
    MoveTo(movement, world, pos, arg, {context, true});
    return {context, true};
}

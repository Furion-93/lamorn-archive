// Stores a new input for an object's curve and, when the object is active and its
// parameters link an alive entity of type kTypeLinkedValueDriver (under the same key), passes the curve's value at
// that input on to the entity (Fn_7100437C40). Names are guesses.
#include "game/ComponentState.h"
#include "game/ComponentTypes.h"
#include "game/EntityComponent.h"
#include "game/EntityWorld.h"
#include "math/KeyedCurve.h"
#include "world/Entity.h"

struct CurveOwner {
    u8 unk00[8];
    KeyedCurve mCurve;  // 0x08
};

struct CurveDriver : ComponentWith<CurveOwner> {
    f32 mInput;          // 0x38
};

void ApplyCurveValue(EntityBase* target, EntityWorld* world, f32 value) __asm__("Fn_7100437C40");

void SetInput(CurveDriver* self, EntityWorld* world, f32 input) __asm__("fn_7100437A68");

// M: equiv EQUAL; the key search and the block order differ
// 0x7100437A68
void SetInput(CurveDriver* self, EntityWorld* world, f32 input) {
    self->mInput = input;
    if (!IsActiveState(self->mFlags))
        return;
    EntityBase* e = FindTypedEntityOnce(world, self->mEntity->Find(kTypeLinkedValueDriver), kTypeLinkedValueDriver);
    if (!e)
        return;
    f32 value = self->mProps->mCurve.Evaluate(self->mInput, nullptr);
    ApplyCurveValue(e, world, value);
}

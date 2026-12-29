// SNAC_SetArmElementalType and others: the number of a named variable in the model of the nanite arms, from the table
// of its animation. Names are guesses, except that of the script function.
#include "ai/NaniteArms.h"
#include "util/OptionalOf.h"

struct EnumMapTable;

struct ArmAnimation {
    u8 _00[0x3F8];
    u8 mVariables[1];  // 0x3F8, EnumMapTable
};

OptionalOf<u32> FindEnumValue(const EnumMapTable* table, u32 name);                   // 0x71002788CC
EntityBase* CastModel(EntityBase* e) __asm__("_Z16CastEntity54BD10P10EntityBase");  // 0x710054BD10
void* GetAnimation(EntityBase* model,
                   EntityWorld* world) __asm__("_Z15GetTarget54BCE0P16TargetUser54BCE0P11EntityWorld");  // 0x710054BCE0

OptionalOf<u32> FindArmVariable(NaniteArms* self, EntityWorld* world,
                              u32 name) __asm__("_Z16TargetEnumA620DCP11OwnerA620DCP11EntityWorldj");

// 0x7100A620DC
OptionalOf<u32> FindArmVariable(NaniteArms* self, EntityWorld* world, u32 name) {
    u32 handle = self->mModel;
    EntityBase* model;
    if (handle == kNullHandle || !(model = world->mEntries[SlotOf(handle)].mEntity) || model->mHandle != handle ||
        !IsAlive(model))
        model = nullptr;  // cold
    auto* animation = (ArmAnimation*)GetAnimation(CastModel(model), world);
    if (!animation)
        return {0, false};
    return FindEnumValue((const EnumMapTable*)animation->mVariables, name);
}

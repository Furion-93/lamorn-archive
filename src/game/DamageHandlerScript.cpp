// What scripts can ask a damage handler about the damage of the entity that has hit last.
#include "game/ProcessedDamage.h"

// 0x7100F88B40 (M): the original finds the first property with the 64-bit distance of two pointers
bool DamageHandler::OtherDamageHasProperty(StateContext* ctx, ScriptArgs args) {
    const ScriptValue* property = *args;
    if (!property || property->mType != ScriptValue::kTypeId)
        return false;
    return mLastOther.mDamageProperties.Has(property->mId);
}

// 0x7100F88C00
bool DamageHandler::OtherHasDamage(StateContext* ctx, ScriptArgs args) {
#pragma nounroll
    for (bool isSet : mLastOther.mDamageProperties.mValues) {
        if (isSet)
            return true;
    }
    return false;
}

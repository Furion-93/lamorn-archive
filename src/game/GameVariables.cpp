// The table of the game variables: see include/game/GameVariables.h.
#include "game/GameVariables.h"

// written with differences, as in the original
[[gnu::always_inline]] static inline f32 ClampToMaximum(f32 value, f32 maximum) {
    if (0.0f - value >= 0.0f)
        value = 0.0f;
    if (value - maximum >= 0.0f)
        value = maximum;
    return value;
}

// 0x710020DAC8
bool GameVariableTable::Add(const GameVariableRef& variable, f32 amount) {
    GameVariable* found = Find(variable);
    if (!found)
        return false;
    f32 old = found->mValue;
    f32 value = ClampToMaximum(old + amount, found->mMaximum);
    found->mValue = value;
    if (old == value)
        return false;
    mOnValueChanged.NotifyInline(&variable, value, old);
    return true;
}

// 0x7100533A98
bool GameVariableTable::Subtract(const GameVariableRef& variable, f32 amount) {
    return Add(variable, -amount);
}

// 0x71005D6EF8
bool GameVariableTable::Subtract(const GameVariableRef& variable, s32 amount) {
    return Add(variable, -(f32)amount);
}

// 0x710027F1E8
void GameVariableTable::SetValue(const GameVariableRef& variable, f32 value) {
    GameVariable* found = Find(variable);
    if (!found)
        return;
    f32 old = found->mValue;
    if (old == value)
        return;
    value = ClampToMaximum(value, found->mMaximum);
    found->mValue = value;
    if (old != value)
        mOnValueChanged.NotifyInline(&variable, value, old);
}

// 0x7100370864
void GameVariableTable::SetValue(const GameVariableRef& variable, s32 value) {
    SetValue(variable, (f32)value);
}

// 0x7100370D38
void GameVariableTable::SetMaximum(const GameVariableRef& variable, f32 value) {
    GameVariable* found = Find(variable);
    if (!found)
        return;
    GameVariableRef* fixed = mFixedMaximums;
    GameVariableRef* end = fixed + mNumFixedMaximums;
    while (fixed != end && fixed->mId != variable.mId)
        fixed++;
    if (fixed != end)
        return;
    f32 old = found->mMaximum;
    if (old == value)
        return;
    value = ClampToMaximum(value, found->mHighestMaximum);
    found->mMaximum = value;
    if (old != value)
        mOnMaximumChanged.Notify(&variable, value, old);
}

// 0x7100370D30
void GameVariableTable::SetMaximum(const GameVariableRef& variable, s32 value) {
    SetMaximum(variable, (f32)value);
}

// 0x71004DB13C
s32 GameVariableTable::GetMaximum(const GameVariableRef& variable) const {
    return GetMaximumInline(variable);
}

// 0x7100EC7694
s32 GameVariableTable::GetHighestMaximum(const GameVariableRef& variable) const {
    f32 rounded = 0.5f;
    if (const GameVariable* found = Find(variable))
        rounded = found->mHighestMaximum + 0.5f;
    return (s32)__builtin_floorf(rounded);
}

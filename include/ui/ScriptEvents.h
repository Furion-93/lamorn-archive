#pragma once
// Events that a script fires with a value: DoEventDE_PayloadRealVar (0x71007C6524), DoEventDE_PayloadBoolVar
// (0x7100F2C7B4) and DoEventDE_PayloadIntVar (0x7100F2C7A8). The event names the connections it is for and the variable
// whose value goes along; the script's variables are floats. Names are guesses.
#include "math/FloatBits.h"
#include "ui/FilteredConnections.h"

struct ScriptEvent {
    static constexpr u32 kType = 0x8DAC8AE3;

    void* vtable;
    u32 mType;       // 0x08
    u32 mReference;  // 0x0C, the filter of the connections
    u8 _10[0x20 - 0x10];
    u32 mVariable;  // 0x20
};

struct OptionalU32 {
    u32 value;
    u8 has;

    // the value when it is that of a number
    [[gnu::always_inline, gnu::nodebug]] f32 AsFloat() const { return FloatFromBits(value); }
};
struct EnumMapTable;
OptionalU32 FindEnumValue(const EnumMapTable* t, u32 value);  // 0x71002788CC
u8* GetScript(CEntityComponent* self, StateContext* ctx) __asm__("_Z9Get54BB7CP9Obj54BB7Cm");

// the script's variables; FindEnumValue gives the bits of the float
[[gnu::always_inline]] inline const EnumMapTable* GetVariables(CEntityComponent* self, StateContext* ctx) {
    return (const EnumMapTable*)(GetScript(self, ctx) + 0x3F8);
}

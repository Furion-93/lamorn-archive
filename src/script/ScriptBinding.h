#pragma once
// A script binding: a function of an object under the name (and its hash) by which the scripts call it. Tables of
// them are built by the functions that tools/gen_bind.py writes (src/script/BindingsGen_NN.cpp) and handed to one of
// four registration functions. The strings are the original's, the other names are guesses.
#include "types.h"

typedef void (*BoundFunction)();

struct ScriptBinding {
    const char* mName;  // 0x00, null where only the hash is left
    u32 mHash;          // 0x08
    void* mObject;      // 0x10
    // A pointer to a member function: the function and 0, or its offset in the vtable and 1.
    BoundFunction mFunction;  // 0x18
    u64 mIsVirtual;           // 0x20
    u64 unk28;                // 0x28, always 0 here
};
static_assert(sizeof(ScriptBinding) == 0x30);

// yes/no questions about the object ("GroundLogic_CanHopToPosition", "IsJumping")
void RegisterConditions(void* registry, const ScriptBinding* bindings, s32 count) __asm__("Fn_710036A354");
// what the object is told to do ("GroundLogic_SetHopDistance", "BroadcastGlobal")
void RegisterActions(void* registry, const ScriptBinding* bindings, s32 count) __asm__("Fn_710036603C");
// the single states of its behaviour ("GroundLogic_Step", "KnockbackReactionLaunch")
void RegisterStates(void* registry, const ScriptBinding* bindings, s32 count) __asm__("Fn_7100424B40");
// behaviours made of several states ("Ambush", "GunShootingSubflow")
void RegisterSubflows(void* registry, const ScriptBinding* bindings, s32 count) __asm__("Fn_71004247EC");

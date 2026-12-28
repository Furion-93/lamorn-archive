// Looks up the entity of one type that a parameter set names and takes a pending amount from its health.
// Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

void SetHealth58EDFC(EntityBase* e, EntityWorld* world, void* reason, u32 kind,
                     f32 value) __asm__("_ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf");
void AddVariable20DAC8(void* table, void* key, f32 value) __asm__("_ZN17GameVariableTable3AddERK15GameVariableReff");

void Init77CFB0(void* self, EntityWorld* world) __asm__("_Z10Init77CFB0P9Obj77CFB0Ph");

// 0x710077CFB0
void Init77CFB0(void* self, EntityWorld* world) {  // hot
    u64& state = At<u64>(world, 0x6F0268);
    f32 value = At<f32>(state, 0x23C);
    if (!(value > 0.0f))
        return;
    const ParamSet* params = At<const ParamSet*>(state, 0x20);
    EntityBase* e = nullptr;
    if (params) {
        EntityBase* found = FindTypedEntityEven(world, params->GetCounted(0x91E6BDC4), 0x91E6BDC4);  // inline GetCounted
        e = found;
    }
    if (e) {
        u64 part = At<u64>(e, 0x88);
        f32 now = ((f32 (*)(u64, EntityWorld*))VtableEntry(part, 0x78))(part, world);
        SetHealth58EDFC(e, world, (u8*)state + 0x158, 0, now - value);
    } else {
        AddVariable20DAC8((void*)At<u64>(At<u64>(At<u64>(world, 0x10), 8), 0x7F5F0), (u8*)At<u64>(self,
                          0x30) + 0x14, -value);
    }
    At<u32>(state, 0x23C) = 0;
}

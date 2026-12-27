// Reads the health that a boss keeps in a component: the phase of Sylux's second form (SyluxS2_GetPhase), the phase of
// the nanite arms and whether these have health left. Names are guesses, except that of the script function.
#include "ai/NaniteArms.h"

struct SyluxS2 : AiComponent {
    u8 _30[0x10];
    u32 mHealthHolder;  // 0x40, handle
};

u32 GetPhase(SyluxS2* self, EntityWorld* world) __asm__("_Z18LinkedHandle71B91CP10Link71B91CP11EntityWorld");

// 0x710071B91C
u32 GetPhase(SyluxS2* self, EntityWorld* world) {  // hot
    u32 handle = self->mHealthHolder;
    EntityBase* holder;
    if (handle == kNoHandle || !(holder = world->mEntries[handle & 0x1FFFF].mEntity) || holder->mHandle != handle ||
        !IsAlive(holder))
        holder = nullptr;  // cold
    return GetHealthPhase((AiHealthHolder*)CastHealthHolder(holder));
}

// --- the same for the nanite arms
u32 GetArmsPhase(NaniteArms* self, EntityWorld* world) __asm__("_Z18LinkedHandle829D50P10Link829D50P11EntityWorld");

// 0x7100829D50
u32 GetArmsPhase(NaniteArms* self, EntityWorld* world) {  // hot
    u32 handle = self->mHealthHolder;
    EntityBase* holder;
    if (handle == kNoHandle || !(holder = world->mEntries[handle & 0x1FFFF].mEntity) || holder->mHandle != handle ||
        !IsAlive(holder))
        holder = nullptr;  // cold
    return GetHealthPhase((AiHealthHolder*)CastHealthHolder(holder));
}

// --- whether they have health left
f32 GetHealth(EntityBase* holder, EntityWorld* world) __asm__("Fn_7100701694");

bool HasArmsHealth(NaniteArms* self, EntityWorld* world) __asm__("_Z20LinkedPositive70161CP10Link829D50P11EntityWorld");

// 0x710070161C
bool HasArmsHealth(NaniteArms* self, EntityWorld* world) {  // hot
    u32 handle = self->mHealthHolder;
    EntityBase* holder;
    if (handle == kNoHandle || !(holder = world->mEntries[handle & 0x1FFFF].mEntity) || holder->mHandle != handle ||
        !IsAlive(holder))
        holder = nullptr;  // cold
    return GetHealth(CastHealthHolder(holder), world) > 0.0f;
}

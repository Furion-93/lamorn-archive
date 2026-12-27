// SNAC_IsShieldBroken: the properties of the nanite arms for the current phase of the health, or shared empty ones for
// a phase without. Those are a static variable of the function, which is spelled out here with its guard (Fn_7100A44A84
// clears it, its empty destructor is registered to run at exit). Names are guesses, except that of the script function.
#include "ai/NaniteArms.h"

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);
int RegisterAtExit(void (*destructor)(void*), void* object, void* dso) __asm__("Fn_7100015B50");

extern u64 sNoPhasePropsGuard __asm__("g_7101A39A38");                    // 0x7101A39A38
extern PhaseProps sNoPhaseProps __asm__("g_7101A39A30");                  // 0x7101A39A30
extern u8 gDsoHandle __asm__("g_71017725E0");                             // 0x71017725E0
void InitPhaseProps(PhaseProps* props) __asm__("Fn_7100A44A84");          // 0x7100A44A84
ENGINE_API void DestroyPhaseProps(void* props) __asm__("Fn_7100AEAC40");  // 0x7100AEAC40, GOT entry 0x7101823F38

struct PhaseUser : NaniteArms {
    PhaseProps* GetPhaseProps(EntityWorld* world) __asm__("_ZN15SlotOwner829C7C3GetEm");  // 0x7100829C7C
};

s32 GetPhaseIndex(NaniteArms* self, EntityWorld* world) __asm__("Fn_7100829D1C");  // 0x7100829D1C

// 0x7100829C7C
PhaseProps* PhaseUser::GetPhaseProps(EntityWorld* world) {  // hot 100000
    s32 phase = GetPhaseIndex(this, world);
    NaniteArmsProps* props = mProps;
    if (phase < props->mPhaseCount)
        return &props->mPhases[phase];
    if (__atomic_load_n((u8*)&sNoPhasePropsGuard, __ATOMIC_ACQUIRE) & 1)  // count 10
        return &sNoPhaseProps;                                            // count 10
    if (!__cxa_guard_acquire(&sNoPhasePropsGuard))                        // cold
        return &sNoPhaseProps;                                            // cold
    PhaseProps* none = &sNoPhaseProps;                                    // cold
    InitPhaseProps(none);                                                 // cold
    RegisterAtExit(DestroyPhaseProps, none, &gDsoHandle);                 // cold
    __cxa_guard_release(&sNoPhasePropsGuard);                             // cold
    return none;                                                          // cold
}

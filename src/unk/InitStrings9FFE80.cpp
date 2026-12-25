// Guarded initialisation of an inline global table of five empty Strings (reached through the GOT),
// with its exit-time destructor registered. Each translation unit that uses the table has its own
// copy (0x71009FFF30, 0x71009FFFE0 are the same code; 0x7100A00090 registers another destructor
// copy). Names are guesses.
#include "util/String.h"
#include "util/VectorInsert.h"  // placement new

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);
int RegisterAtExit(void (*dtor)(void*), void* obj, void* dso) __asm__("Fn_7100015B50");

extern ENGINE_API u64 gStringsGuard_7101823080;   // GOT entry 0x7101823080
extern ENGINE_API String gStringsGot_7101823078[5];  // GOT entry 0x7101823078
extern u8 gDso9FFE80 __asm__("g_71017725E0");     // 0x71017725E0

// 0x7100D6B290
void DestroyStringsGot_7101823078(void*) __asm__("_Z28DestroyStringsGot_7101823078v");
void DestroyStrings_7100D8C2F0(void*) __asm__("fn_7100D8C2F0");  // 0x7100D8C2F0

[[gnu::always_inline]] inline void InitStrings(void (*dtor)(void*)) {
    if (__atomic_load_n((u8*)&gStringsGuard_7101823080, __ATOMIC_ACQUIRE) & 1)
        return;
    if (!__cxa_guard_acquire(&gStringsGuard_7101823080))  // cold
        return;  // cold
    String* s = gStringsGot_7101823078;  // cold
    for (s32 i = 0; i < 5; i++)  // cold
        new (&s[i]) String("");  // cold
    RegisterAtExit(dtor, nullptr, &gDso9FFE80);  // cold
    __cxa_guard_release(&gStringsGuard_7101823080);  // cold
}

void InitStrings9FFE80();  // 0x71009FFE80
void InitStringsA00090();  // 0x7100A00090

// 0x71009FFE80
void InitStrings9FFE80() {
    InitStrings(DestroyStringsGot_7101823078);  // inline InitStrings
}

// 0x7100A00090
void InitStringsA00090() {
    InitStrings(DestroyStrings_7100D8C2F0);  // inline InitStrings
}

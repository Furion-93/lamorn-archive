// Names are guesses.
#include "types.h"

using ExitHandler = void (*)(void*);

struct Mutex {
    u8 mUnk00[0x20];

    explicit Mutex(int kind) __asm__("_ZN5MutexC1Ei");
};
struct RegistryD33D40 {
    Mutex mMutex{0};        // 0x00
    u64 mUnk20[5] = {};     // 0x20
    u32 mUnk48 = 1;         // 0x48
    u32 mUnk4C = ~0u;       // 0x4C
    u32 mUnk50 = 1;         // 0x50
};
extern bool gUnk182A064 __asm__("g_710182A064") __attribute__((aligned(8)));
extern bool gUnk182A06C __asm__("g_710182A06C") __attribute__((aligned(8)));
extern bool gUnk182A074 __asm__("g_710182A074") __attribute__((aligned(8)));
extern RegistryD33D40 gRegistry __asm__("g_710182A078") __attribute__((aligned(8)));
ENGINE_API void DestroyRegistry(void* registry) __asm__("got_7101822DD0");
extern u8 gDsoHandle[] __asm__("g_71017725E0");

inline void* operator new(__SIZE_TYPE__, void* at) { return at; }
int RegisterExitHandler(ExitHandler handler, void* object, void* dso) __asm__("Fn_7100015B50");
int InitD33D40() __asm__("_Z10InitD33D40P9ObjD33D40");

// 0x7100D33D40
int InitD33D40() {
    gUnk182A064 = false;
    gUnk182A06C = false;
    gUnk182A074 = false;
    new (&gRegistry) RegistryD33D40;
    return RegisterExitHandler(DestroyRegistry, &gRegistry, gDsoHandle);
}

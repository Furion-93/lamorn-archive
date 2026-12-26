// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710099E640[] __asm__("g_710099E640");
extern u8 gDsoHandle[] __asm__("g_71017725E0");
extern ENGINE_API u8 G_71019C6E78[] __asm__("g_71019C6E78") __attribute__((aligned(8)));
extern u8 G_71019C7150[] __asm__("g_71019C7150") __attribute__((aligned(8)));
void RegisterExitHandler(void*, void*, void*) __asm__("Fn_7100015B50");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj5EBEE0;

void* Fn_71005EBEE0(Obj5EBEE0* self) __asm__("Fn_71005EBEE0");

// 0x71005EBEE0
void* Fn_71005EBEE0(Obj5EBEE0* self) {
    alignas(16) u8 frame[0x20];
    u64 t0 = (u64)(self) + 0x6F0268ull;
    u64 v0 = At<u64>(t0, 0);
    u8 t1 = __atomic_load_n((u8*)(G_71019C7150), __ATOMIC_ACQUIRE);
    u64 m13;
    if ((((u32)t1 >> 0) & 1) == 0) {
        At<u64>(frame, 0x8) = v0;
        u64 r0 = Fn___cxa_guard_acquire(G_71019C7150);
        u64 v1 = At<u64>(frame, 0x8);
        u64 m6;
        if ((u32)r0 == 0) {
            m6 = v1;
        } else {
            At<u8>(G_71019C6E78, 0x18) = 0;
            At<void*>(G_71019C6E78, 0x2C0) = (G_71019C6E78 + 0x2C);
            At<u32>(G_71019C6E78, 0x20) = 0;
            At<u8>(G_71019C6E78, 0x24) = 0;
            At<u32>(G_71019C6E78, 0x28) = 0;
            At<u64>(G_71019C6E78, 0x2B0) = 0;
            At<u64>(G_71019C6E78, 0x2B8) = 0;
            At<u64>(G_71019C6E78, 0x2C8) = 0;
            At<u32>(G_71019C6E78, 0x2D0) = 0xFFFFFFFF;
            RegisterExitHandler(G_710099E640, G_71019C6E78, gDsoHandle);
            Fn___cxa_guard_release(G_71019C7150);
            m6 = At<u64>(frame, 0x8);
        }
        m13 = m6;
    } else {
        m13 = v0;
    }
    u64 v3 = At<u64>(m13, 0x98);
    return (u8*)(v3 != 0 ? v3 : (u64)G_71019C6E78) + 0x2C8;
}

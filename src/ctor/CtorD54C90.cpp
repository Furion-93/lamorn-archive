// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71001C1310[] __asm__("g_71001C1310");
extern u8 G_7100D53EEC[] __asm__("g_7100D53EEC");
extern u8 G_7100D53F90[] __asm__("g_7100D53F90");
extern u8 G_7100D53FC4[] __asm__("g_7100D53FC4");
extern u8 G_7100D53FF8[] __asm__("g_7100D53FF8");
extern u8 G_7100D5402C[] __asm__("g_7100D5402C");
extern u8 G_7100D54060[] __asm__("g_7100D54060");
extern u8 G_7100D54070[] __asm__("g_7100D54070");
extern u8 G_7100D540AC[] __asm__("g_7100D540AC");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182D6A0[] __asm__("g_710182D6A0") __attribute__((aligned(8)));
extern u8 G_710182E4B0[] __asm__("g_710182E4B0") __attribute__((aligned(8)));
extern u8 G_710182E4C8[] __asm__("g_710182E4C8") __attribute__((aligned(8)));
extern u8 G_710182E4E4[] __asm__("g_710182E4E4") __attribute__((aligned(4)));
extern u8 G_710182E4F0[] __asm__("g_710182E4F0");
extern u64 G_710182E4F8 __asm__("g_710182E4F8");
extern u8 G_710182E500[] __asm__("g_710182E500");
extern u64 G_710182E508 __asm__("g_710182E508");
extern u8 G_710182E510[] __asm__("g_710182E510");
extern u64 G_710182E518 __asm__("g_710182E518");
extern u8 G_710182E520[] __asm__("g_710182E520");
extern u64 G_710182E528 __asm__("g_710182E528");
extern u8 G_710182E530[] __asm__("g_710182E530") __attribute__((aligned(8)));
extern u8 G_710182E538[] __asm__("g_710182E538");
extern u64 G_710182E540 __asm__("g_710182E540");
extern u8 G_710182E548[] __asm__("g_710182E548");
u64 Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");

struct ObjD54C90 {
    u8 mData[1];
};

u64 InitD54C90(ObjD54C90* self);

// 0x7100D54C90
u64 InitD54C90(ObjD54C90* self) {
    At<u8>(G_710182D6A0, 0xE08) = 0x0;
    Fn_7100015B50(G_7100D53EEC, G_710182D6A0, G_71017725E0);
    At<u64>(G_710182E4B0, 0) = 0x0;
    At<u64>(G_710182E4B0, 0x8) = 0x0;
    At<void*>(G_710182E4B0, 0x10) = G_71001C1310;
    At<u64>(G_710182E4C8, 0xC) = 0x3F8000003F800000;
    At<u8>(G_710182E4C8, 0) = 0x1;
    At<u64>(G_710182E4C8, 0x4) = 0x0;
    At<u64>(G_710182E4C8, 0x14) = 0x0;
    At<u64>(G_710182E4E4, 0) = 0x0;
    u64 v0 = (u64)Got_7101822E08;
    At<u32>(G_710182E4E4, 0x8) = 0x0;
    At<u64>(G_710182E4F0, 0) = 0x0;
    G_710182E4F8 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_7100015B50(G_7100D53F90, G_710182E4F0, G_71017725E0);
    At<u64>(G_710182E500, 0) = 0x0;
    G_710182E508 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_7100015B50(G_7100D53FC4, G_710182E500, G_71017725E0);
    At<u64>(G_710182E510, 0) = 0x0;
    G_710182E518 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_7100015B50(G_7100D53FF8, G_710182E510, G_71017725E0);
    At<u64>(G_710182E520, 0) = 0x0;
    G_710182E528 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_7100015B50(G_7100D5402C, G_710182E520, G_71017725E0);
    At<u8>(G_710182E530, 0x1) = 0x0;
    Fn_7100015B50(G_7100D54060, G_710182E530, G_71017725E0);
    At<u64>(G_710182E538, 0) = 0x0;
    G_710182E540 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_7100015B50(G_7100D54070, G_710182E538, G_71017725E0);
    At<u32>(G_710182E548, 0) = 0x0;
    return Fn_7100015B50(G_7100D540AC, G_710182E548, G_71017725E0);
}

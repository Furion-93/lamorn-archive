// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100D5131C[] __asm__("g_7100D5131C");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_710182C868[] __asm__("g_710182C868");
u64 Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
void Fn_nn_os(void*, u32, s32) __asm__("_ZN2nn2os15InitializeMutexEPNS0_9MutexTypeEbi");

struct ObjD51380 {
    u8 mData[1];
};

u64 InitD51380(ObjD51380* self);

// 0x7100D51380
u64 InitD51380(ObjD51380* self) {
    At<u64>(G_710182C868, 0x50) = 0x0;
    At<u64>(G_710182C868, 0) = 0x8;
    At<u64>(G_710182C868, 0x8) = 0x1000;
    At<u64>(G_710182C868, 0x30) = 0x3;
    At<u64>(G_710182C868, 0x38) = 0x0;
    At<u64>(G_710182C868, 0x10) = 0x0;
    At<u64>(G_710182C868, 0x18) = 0x0;
    At<u64>(G_710182C868, 0x20) = 0x3000;
    At<u64>(G_710182C868, 0x28) = 0x1000;
    At<u64>(G_710182C868, 0x40) = 0x0;
    At<u64>(G_710182C868, 0x48) = 0x0;
    Fn_nn_os((G_710182C868 + 0x38), 0x1, 0x0);
    Fn_7100015B50(G_7100D5131C, G_710182C868, G_71017725E0);
    At<u64>(G_710182C868, 0x88) = 0x3;
    At<u64>(G_710182C868, 0xA8) = 0x0;
    At<u64>(G_710182C868, 0x90) = 0x0;
    At<u64>(G_710182C868, 0x58) = 0x8;
    At<u64>(G_710182C868, 0x60) = 0x176E8;
    At<u64>(G_710182C868, 0x68) = 0x0;
    At<u64>(G_710182C868, 0x70) = 0x0;
    At<u64>(G_710182C868, 0x78) = 0x464B8;
    At<u64>(G_710182C868, 0x80) = 0x176E8;
    At<u64>(G_710182C868, 0x98) = 0x0;
    At<u64>(G_710182C868, 0xA0) = 0x0;
    Fn_nn_os((G_710182C868 + 0x90), 0x1, 0x0);
    Fn_7100015B50(G_7100D5131C, (G_710182C868 + 0x58), G_71017725E0);
    At<u64>(G_710182C868, 0xE0) = 0x3;
    At<u64>(G_710182C868, 0x100) = 0x0;
    At<u64>(G_710182C868, 0xE8) = 0x0;
    At<u64>(G_710182C868, 0xB0) = 0x8;
    At<u64>(G_710182C868, 0xB8) = 0x80040;
    At<u64>(G_710182C868, 0xC0) = 0x0;
    At<u64>(G_710182C868, 0xC8) = 0x0;
    At<u64>(G_710182C868, 0xD0) = 0x1800C0;
    At<u64>(G_710182C868, 0xD8) = 0x80040;
    At<u64>(G_710182C868, 0xF0) = 0x0;
    At<u64>(G_710182C868, 0xF8) = 0x0;
    Fn_nn_os((G_710182C868 + 0xE8), 0x1, 0x0);
    return Fn_7100015B50(G_7100D5131C, (G_710182C868 + 0xB0), G_71017725E0);
}

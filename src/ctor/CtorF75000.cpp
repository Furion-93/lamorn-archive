// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100F7452C[] __asm__("g_7100F7452C");
extern u8 G_7100F74554[] __asm__("g_7100F74554");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 G_71018F7E98[] __asm__("g_71018F7E98");
extern u8 G_71018F8428 __asm__("g_71018F8428");
extern ENGINE_API u8 G_71018F8438[] __asm__("g_71018F8438");
extern u8 G_71018F8928[] __asm__("g_71018F8928");
extern u32 G_71018F8A24 __asm__("g_71018F8A24");
extern u8 G_71018F8A28 __asm__("g_71018F8A28");
extern u32 G_71018F8A2C __asm__("g_71018F8A2C");
extern u8 G_71018F8F1C[] __asm__("g_71018F8F1C");
extern u32 G_71018F9018 __asm__("g_71018F9018");
extern u8 G_71018F901C __asm__("g_71018F901C");
extern u32 G_71018F9020 __asm__("g_71018F9020");
extern u32 G_71018F960C __asm__("g_71018F960C");
extern u8 G_71018F9610 __asm__("g_71018F9610");
extern u64 G_71018F9618 __asm__("g_71018F9618");
extern u64 G_71018F9620 __asm__("g_71018F9620");
extern u64 G_71018F9628 __asm__("g_71018F9628");
extern u64 G_71018F9630 __asm__("g_71018F9630");
extern u64 G_71018F9638 __asm__("g_71018F9638");
extern u32 G_71018F9640 __asm__("g_71018F9640");
extern u8 G_71018F9644 __asm__("g_71018F9644");
extern u64 G_71018F9648 __asm__("g_71018F9648");
extern u64 G_71018F9650 __asm__("g_71018F9650");
extern u64 G_71018F9658 __asm__("g_71018F9658");
extern u64 G_71018F9660 __asm__("g_71018F9660");
extern u64 G_71018F9668 __asm__("g_71018F9668");
extern u32 G_71018F9670 __asm__("g_71018F9670");
extern u8 G_71018F9674 __asm__("g_71018F9674");
extern u64 G_71018F9678 __asm__("g_71018F9678");
extern u64 G_71018F9680 __asm__("g_71018F9680");
extern u64 G_71018F9688 __asm__("g_71018F9688");
extern u64 G_71018F9690 __asm__("g_71018F9690");
extern u64 G_71018F9698 __asm__("g_71018F9698");
extern u32 G_71018F96A0 __asm__("g_71018F96A0");
extern u64 G_71018F96A8 __asm__("g_71018F96A8");
extern u32 G_71018F96B0 __asm__("g_71018F96B0");
u64 Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
void Fn_memset(u64, int, u64) __asm__("memset");

struct ObjF75000 {
    u8 mData[1];
};

u64 InitF75000(ObjF75000* self);

// 0x7100F75000
u64 InitF75000(ObjF75000* self) {
    G_71018F8428 = 0x0;
    Fn_7100015B50(G_7100F7452C, G_71018F7E98, G_71017725E0);
    At<u32>(G_71018F8438, 0) = 0x0;
    Fn_memset((u64)(u64)G_71018F8928, 0x0, 0xFC);
    G_71018F8A28 = 0x0;
    G_71018F8A24 = 0xFFFFFFFF;
    G_71018F8A2C = 0x0;
    Fn_memset((u64)(u64)G_71018F8F1C, 0x0, 0xFC);
    G_71018F9018 = 0xFFFFFFFF;
    u64 t0 = (u64)((u64)(u64)G_71018F8438 + 0x10D8ull);
    G_71018F901C = 0x0;
    G_71018F9020 = 0x0;
    Fn_memset(t0, 0x0, 0xFC);
    G_71018F960C = 0xFFFFFFFF;
    G_71018F9610 = 0x0;
    G_71018F9618 = 0x0;
    u64 v0 = (u64)Got_7101822E08;
    G_71018F9620 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    G_71018F9638 = v0;
    G_71018F9628 = 0x0;
    G_71018F9630 = 0x0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    G_71018F9640 = 0x0;
    G_71018F9644 = 0x0;
    G_71018F9648 = 0x0;
    G_71018F9650 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    G_71018F9668 = v0;
    G_71018F9658 = 0x0;
    G_71018F9660 = 0x0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    G_71018F9670 = 0x0;
    G_71018F9674 = 0x0;
    G_71018F9678 = 0x0;
    G_71018F9680 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    G_71018F9698 = v0;
    G_71018F9688 = 0x0;
    G_71018F9690 = 0x0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    G_71018F96A0 = 0x0;
    u64 t25 = (u64)(G_71018F8438) + 0x126Cull;
    At<u8>((void*)t25, 0x0) = 0x0;
    G_71018F96A8 = 0x0;
    G_71018F96B0 = 0xFFFFFFFF;
    return Fn_7100015B50(G_7100F74554, G_71018F8438, G_71017725E0);
}

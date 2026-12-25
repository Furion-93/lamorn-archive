// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B8A78[] __asm__("g_71017B8A78");
extern u8 G_71017BE9A0[] __asm__("g_71017BE9A0");
extern u8 G_71017BEA00[] __asm__("g_71017BEA00");
extern u8 G_71017BEA40[] __asm__("g_71017BEA40");
extern u8 G_71017BEB80[] __asm__("g_71017BEB80");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101827620[] __asm__("g_7101827620") __attribute__((aligned(8)));
void Fn_71002DBFFC(void*, u64) __asm__("Fn_71002DBFFC");
void Fn_710051CD10(void*, u64, u64, u64) __asm__("Fn_710051CD10");
void Fn_7101205250(void*, u64, void*) __asm__("Fn_7101205250") NOCAPTURE;
bool Fn_71012058F0(u64, u64, u64, void*) __asm__("Fn_71012058F0") NOCAPTURE;
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj12055A0 {
    u8 mData[1];
};

u32 Fn_71012055A0(Obj12055A0* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2) __asm__("Fn_71012055A0");

// 0x71012055A0
u32 Fn_71012055A0(Obj12055A0* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2) {
    alignas(8) u8 loc8[0x18];
    alignas(16) u8 loc20[0x20];
    At<f32>(loc20, 0x14) = f0;
    At<f32>(loc20, 0x18) = f1;
    At<f32>(loc20, 0x1C) = f2;
    At<void*>(loc8, 0x10) = self;
    At<u64>(loc20, 0x0) = 0x0;
    At<u64>(loc20, 0x8) = 0x0;
    Fn_7101205250(self, a2, (loc20 + 0x0));
    u32 v0 = At<u32>(G_7101827620, 0);
    u64 r1 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
    u64 v1 = (u64)Got_7101822E08;
    At<void*>((void*)r1, 0x0) = G_71017BEB80;
    At<u32>((void*)r1, 0x8) = 0x1;
    At<u32>((void*)r1, 0x18) = 0x0;
    At<u32>((void*)r1, 0x1C) = v0;
    At<void*>((void*)r1, 0x10) = G_71017B8A78;
    At<void*>(loc8, 0x8) = (u8*)r1 + 0x10;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m3;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t5;
    At<u64>(loc8, 0x0) = a1;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v2 = At<u64>((void*)v1, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x8);  // cold
        ((void (*)(u64))v3)(v1);  // cold
    }
    u64 r3 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
    u64 v4 = (u64)(s32)At<u32>(loc20, 0x0);
    u64 v5 = At<u64>(loc20, 0x8);
    At<void*>((void*)r3, 0x0) = G_71017BE9A0;
    At<u8>((void*)r3, 0x1C) = 0x0;
    At<u32>((void*)r3, 0x20) = 0x0;
    At<u64>((void*)r3, 0x30) = 0x0;
    At<void*>((void*)r3, 0x38) = (u8*)r3 + 0x24;
    At<u32>((void*)r3, 0x18) = (u32)v4;
    At<u32>((void*)r3, 0x8) = 0x1;
    At<void*>((void*)r3, 0x10) = G_71017BEA00;
    At<u64>((void*)r3, 0x28) = 0x0;
    Fn_71002DBFFC((u8*)r3 + 0x18, v4);
    u32 v6 = (u32)At<u8>((void*)r3, 0x1C);
    u64 m25;
    if (v6 == 0) {
        u64 v7 = At<u64>(loc8, 0x0);
        if (!((u32)v4 == 0)) {
            u32 v8 = At<u32>((void*)r3, 0x20);
            if (!(((v8 >> 31) & 1) != 0)) {
                u64 t8 = (u64)(s32)v8;
                if ((u32)t8 != 0) {
                    u64 t9 = (u64)(r3 + (v4 << 2));  // warm 1
                    u64 t10 = (u64)(t8 << 2);  // warm 1
                    u64 l0 = t10;  // warm 1
                    for (;;) {  // warm 1
                        u64 t11 = (u64)(r3 + l0);  // warm 1
                        u64 t12 = (u64)(t9 + l0);  // warm 1
                        u32 v9 = At<u32>((void*)t11, 0x20);  // warm 1
                        u64 t13 = (u64)(l0 - 0x4ull);  // warm 1
                        At<u32>((void*)t12, 0x20) = v9;  // warm 1
                        if (l0 == 0x4ull) {  // warm 1
                            break;
                        } else {
                            l0 = t13;  // warm 1
                            continue;
                        }
                    }
                }
                u64 t14 = (u64)(v4 << 2);
                u8* l1 = (u8*)(v5);
                u64 l2 = (u64)((u64)r3 + 0x24);
                u8* e3 = (u8*)((u64)(l1 + (t14)));
                for (;;) {
                    u32 v10 = At<u32>(l1, 0x0);
                    At<u32>((void*)l2, 0x0) = v10;
                    u8* nl1 = l1 + 0x4;
                    if (nl1 != e3) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v11 = At<u32>((void*)r3, 0x20);
                u32 t16 = (u32)(v11 + (u32)v4);
                At<u32>((void*)r3, 0x20) = t16;
            }
        }
        m25 = v7;
    } else {
        u64 v12 = At<u64>((void*)r3, 0x30);
        Fn_710051CD10((u8*)r3 + 0x28, v12, v4, v5);
        u64 v13 = At<u64>((void*)r3, 0x30);
        At<u64>((void*)r3, 0x38) = v13;
        u64 v14 = At<u64>(loc8, 0x0);
        m25 = v14;
    }
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m31;
    u32 t22 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m31 = t22;
    if ((s32)m31 <= (s32)0x0u) {
        u64 v15 = At<u64>((void*)v1, 0x0);  // warm 1
        u64 v16 = At<u64>((void*)v15, 0x8);  // warm 1
        ((void (*)(u64))v16)(v1);  // warm 1
    }
    u64 r7 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
    u64 v17 = At<u64>(loc8, 0x8);
    At<u64>((void*)r7, 0x10) = r1;
    At<void*>((void*)r7, 0x0) = G_71017BEA40;
    At<u64>((void*)r7, 0x8) = v17;
    __atomic_add_fetch((u32*)((u8*)r1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r7, 0x18) = (u8*)r3 + 0x10;
    At<u64>((void*)r7, 0x20) = r3;
    __atomic_add_fetch((u32*)((u8*)r3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v18 = At<u64>(loc8, 0x10);
    bool r8 = Fn_71012058F0(v18, m25, r7, (loc20 + 0x14));
    u32 m42;
    u32 t34 = __atomic_sub_fetch((u32*)((u8*)r3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m42 = t34;
    if ((s32)m42 <= (s32)0x0u) {
        u64 v19 = At<u64>((void*)r3, 0x0);  // warm 1
        u64 v20 = At<u64>((void*)v19, 0x8);  // warm 1
        ((void (*)(u64))v20)(r3);  // warm 1
    }
    u32 m46;
    u32 t38 = __atomic_sub_fetch((u32*)((u8*)r1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m46 = t38;
    if ((s32)m46 <= (s32)0x0u) {
        u64 v21 = At<u64>((void*)r1, 0x0);  // warm 1
        u64 v22 = At<u64>((void*)v21, 0x8);  // warm 1
        ((void (*)(u64))v22)(r1);  // warm 1
    }
    u64 v23 = At<u64>(loc20, 0x8);
    if (v23 != 0) {
        HeapFreeSel((void*)v23);  // inline HeapFreeSel
    }
    u32 t46 = r8;
    return t46;
}

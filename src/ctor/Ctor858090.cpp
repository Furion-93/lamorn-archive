// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_710082C800(void*) __asm__("Fn_710082C800");
void Fn_710082C838(void*) __asm__("Fn_710082C838");
void Fn_710082CB40(void*, u64) __asm__("Fn_710082CB40");
void Fn_7100858250(void*, void*) __asm__("Fn_7100858250");
void Fn_71008582B8(void*) __asm__("Fn_71008582B8");
void Fn_71008583F0(void*, u64) __asm__("Fn_71008583F0");
void Fn_7100858740(void*, void*) __asm__("Fn_7100858740");
void Fn_71008587CC(void*) __asm__("Fn_71008587CC");
void Fn_7100858820(void*, u64) __asm__("Fn_7100858820");
void Fn_71008588DC(void*, u64) __asm__("Fn_71008588DC");
void Fn_AssetRef_C1ERKS_(u64, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj858090 {
    u64 mUnk00;  // 0x00
};

void Init858090(Obj858090* self, u64 a1);

// 0x7100858090
void Init858090(Obj858090* self, u64 a1) {
    alignas(8) u8 loc8[0x358];
    Fn_710082C838((loc8 + 0x168));
    Fn_710082CB40((loc8 + 0x168), a1);
    u64 r2 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
    u64 v0 = (u64)Got_7101822E08;
    At<u64>((void*)r2, 0x0) = 0x0;
    At<u64>((void*)r2, 0x8) = 0x0;
    At<u64>((void*)r2, 0x10) = 0x0;
    At<u64>((void*)r2, 0x18) = v0;
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)((u8*)v0 + 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 + 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v0 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        } else {
            break;
        }
    }
    At<u32>((void*)r2, 0x0) = 0x0;
    u64 v1 = At<u64>(loc8, 0x2B8);
    u64 v2 = At<u64>(loc8, 0x2C0);
    self->mUnk00 = r2;
    u64 t4 = (u64)(v1 | v2);
    if (!(t4 == 0)) {
        u64 v3 = At<u64>(loc8, 0x2C8);
        u64 v4 = At<u64>(loc8, 0x2D0);
        u64 t5 = (u64)(v3 | v4);
        if (!(t5 == 0)) {
            Fn_7100858740((loc8 + 0x150), (loc8 + 0x2B8));
            Fn_7100858740((loc8 + 0x138), (loc8 + 0x2C8));
            u64 v5 = (u64)(s32)At<u32>(loc8, 0x2E8);
            At<u64>(loc8, 0x128) = 0x0;
            At<u64>(loc8, 0x130) = 0x0;
            Fn_71008588DC((loc8 + 0x128), v5);
            u64 v6 = (u64)(s32)At<u32>(loc8, 0x2E8);
            if (!((u32)v6 == 0)) {
                u64 v7 = At<u64>(loc8, 0x2F0);
                u64 t6 = (u64)(v6 << 8);
                u64 t7 = (u64)(t6 - (v6 << 4));
                u64 l0 = v7;
                u64 l1 = t7;
                for (;;) {
                    Fn_71008583F0((loc8 + 0x0), l0);
                    Fn_7100858250((loc8 + 0x128), (loc8 + 0x0));
                    Fn_71008582B8((loc8 + 0x0));
                    u64 t8 = (u64)(l1 - 0xF0ull);
                    if (l1 != 0xF0ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0xF0;
                        u64 nl1 = t8;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u32 v8 = At<u32>(loc8, 0x2F8);
            if (!((s32)v8 < (s32)0x1u)) {
                u32 v9 = At<u32>(loc8, 0x300);
                if (!((s32)v9 <= (s32)0x0u)) {
                    u64 r9 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
                    Fn_AssetRef_C1ERKS_(r9, (loc8 + 0x150));
                    u64 v10 = At<u64>(loc8, 0x160);
                    At<u64>((void*)r9, 0x10) = v10;
                    Fn_AssetRef_C1ERKS_((u64)(u64)(u8*)r9 + 0x18, (loc8 + 0x138));
                    u64 v11 = At<u64>(loc8, 0x148);
                    u32 v12 = At<u32>(loc8, 0x12C);
                    At<u32>((void*)r9, 0x30) = v8;
                    At<u32>((void*)r9, 0x34) = v9;
                    At<u64>((void*)r9, 0x28) = v11;
                    u32 v13 = At<u32>(loc8, 0x128);
                    u64 v14 = At<u64>(loc8, 0x130);
                    At<u64>((void*)r9, 0x40) = v14;
                    At<u64>(loc8, 0x128) = 0x0;
                    At<u64>(loc8, 0x130) = 0x0;
                    At<u32>((void*)r9, 0x38) = v13;
                    At<u32>((void*)r9, 0x3C) = v12;
                    Fn_7100858820((u8*)r2 + 0x10, r9);
                }
            }
            At<u32>((void*)r2, 0x8) = 0x0;
            Fn_71008587CC((loc8 + 0x128));
            Fn_7100019F00((loc8 + 0x138));
            Fn_7100019F00((loc8 + 0x150));
        }
    }
    Fn_710082C800((loc8 + 0x168));
}

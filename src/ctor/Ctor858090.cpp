// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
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
void ConstructAssetRef(u64, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj858090 {
    u64 mUnk00;  // 0x00
};

void Init858090(Obj858090* self, u64 a1);

// 0x7100858090
void Init858090(Obj858090* self, u64 a1) {
    alignas(8) u8 loc8[0x358];
    Fn_710082C838((loc8 + 0x168));
    Fn_710082CB40((loc8 + 0x168), a1);
    u64 r2 = AllocTagged(0x20, kAllocTag, 0);
    u64 v0 = (u64)Got_7101822E08;
    At<u64>((void*)r2, 0) = 0;
    At<u64>((void*)r2, 0x8) = 0;
    At<u64>((void*)r2, 0x10) = 0;
    At<u64>((void*)r2, 0x18) = v0;
    ADD_REF_COUNT(v0);
    At<u32>((void*)r2, 0) = 0;
    u64 v1 = At<u64>(loc8, 0x2B8);
    u64 v2 = At<u64>(loc8, 0x2C0);
    self->mUnk00 = r2;
    if ((v1 | v2) != 0) {
        if ((At<u64>(loc8, 0x2C8) | At<u64>(loc8, 0x2D0)) != 0) {
            Fn_7100858740((loc8 + 0x150), (loc8 + 0x2B8));
            Fn_7100858740((loc8 + 0x138), (loc8 + 0x2C8));
            u64 v5 = (u64)(s32)At<u32>(loc8, 0x2E8);
            At<u64>(loc8, 0x128) = 0;
            At<u64>(loc8, 0x130) = 0;
            Fn_71008588DC((loc8 + 0x128), v5);
            u64 v6 = (u64)(s32)At<u32>(loc8, 0x2E8);
            if ((u32)v6 != 0) {
                u64 v7 = At<u64>(loc8, 0x2F0);
                u64 t7 = (u64)((v6 << 8) - (v6 << 4));
                u64 l0 = v7;
                u64 l1 = t7;
                for (;;) {
                    Fn_71008583F0((loc8 + 0), l0);
                    Fn_7100858250((loc8 + 0x128), (loc8 + 0));
                    Fn_71008582B8((loc8 + 0));
                    u64 t8 = l1 - 0xF0ull;
                    if (l1 == 0xF0ull) {
                        break;
                    }
                    l0 = (u64)(u8*)l0 + 0xF0;
                    l1 = t8;
                }
            }
            u32 v8 = At<u32>(loc8, 0x2F8);
            if (!((s32)v8 < (s32)1)) {
                u32 v9 = At<u32>(loc8, 0x300);
                if (!((s32)v9 <= 0)) {
                    u64 r9 = AllocTagged(0x48, kAllocTag, 0);
                    ConstructAssetRef(r9, (loc8 + 0x150));
                    At<u64>((void*)r9, 0x10) = At<u64>(loc8, 0x160);
                    ConstructAssetRef((u64)(u8*)r9 + 0x18, (loc8 + 0x138));
                    u64 v11 = At<u64>(loc8, 0x148);
                    u32 v12 = At<u32>(loc8, 0x12C);
                    At<u32>((void*)r9, 0x30) = v8;
                    At<u32>((void*)r9, 0x34) = v9;
                    At<u64>((void*)r9, 0x28) = v11;
                    u32 v13 = At<u32>(loc8, 0x128);
                    At<u64>((void*)r9, 0x40) = At<u64>(loc8, 0x130);
                    At<u64>(loc8, 0x128) = 0;
                    At<u64>(loc8, 0x130) = 0;
                    At<u32>((void*)r9, 0x38) = v13;
                    At<u32>((void*)r9, 0x3C) = v12;
                    Fn_7100858820((u8*)r2 + 0x10, r9);
                }
            }
            At<u32>((void*)r2, 0x8) = 0;
            Fn_71008587CC((loc8 + 0x128));
            Fn_7100019F00((loc8 + 0x138));
            Fn_7100019F00((loc8 + 0x150));
        }
    }
    Fn_710082C800((loc8 + 0x168));
}

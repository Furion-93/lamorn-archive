// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 Fn_7100F1C140(u64, u64) __asm__("Fn_7100F1C140");
f32 OwnedSets34BA90_DestroyAll(void*) __asm__("_ZN15OwnedSets34BA9010DestroyAllEv");
void DestroySlotArray34B808(u64) __asm__("_ZN15SlotArray34B808D2Ev");

struct ObjF1BDB0 {
    u32 mUnk00;  // 0x00
};

void Fn_7100F1BDB0(ObjF1BDB0* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_7100F1BDB0");

// 0x7100F1BDB0
void Fn_7100F1BDB0(ObjF1BDB0* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    if (!((u64)((u8*)self + 0x8) > (u64)a1)) {
        if (!((u8*)a3 == (u8*)a2)) {
            u64 v0 = (u64)(s32)self->mUnk00;
            u64 t1 = (u64)((u64)((u8*)self + 0x8) + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x230u);
            u64 t2 = (u64)(((__int128)(s64)((u64)a3 - (u64)a2) * (__int128)(s64)0xEA0EA0EA0EA0EA1ull) >> 64);
            u64 t4 = ((s64)t2 >> 5) + (t2 >> 63);
            if (!(t1 < (u64)a1)) {
                if (!(t1 == (u64)a1)) {
                    u64 t5 = t4 * 0x230ull;
                    u64 t6 = (u64)self + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x230u;
                    u64 l2 = t6 - 0x10ull;
                    for (;;) {
                        u64 t8 = (u64)((u64)((u8*)l2 - 0x218) + t5);
                        Fn_7100F1C140(t8, (u64)l2 - 0x218);
                        DestroySlotArray34B808(l2);
                        OwnedSets34BA90_DestroyAll((u8*)l2 - 0x210);
                        if ((u64)((u8*)l2 - 0x218) != (u64)a1) {
                            l2 = (u64)l2 - 0x230;
                            continue;
                        }
                        break;
                    }
                }
                u64 l4 = a2;
                u64 l5 = a1;
                while (l4 != (u64)a3) {
                    Fn_7100F1C140(l5, l4);
                    l4 = (u64)l4 + 0x230;
                    l5 = (u64)l5 + 0x230;
                }
                u32 v1 = self->mUnk00;
                self->mUnk00 = v1 + (u32)t4;
            }
        }
    }
}

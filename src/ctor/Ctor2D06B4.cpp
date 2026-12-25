// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101852300 __asm__("g_7101852300");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_71002D07FC(u64, void*, void*, u64) __asm__("Fn_71002D07FC");
void Fn_71002D22C8(u64, void*, void*, u64, u32) __asm__("Fn_71002D22C8");
void Fn_71002D36C4(void*, void*) __asm__("Fn_71002D36C4");
void Fn_71002D3C98(u64, void*, void*, u64) __asm__("Fn_71002D3C98");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");

struct Obj2D06B4 {
    u8 mData[1];
};

u64 Init2D06B4(Obj2D06B4* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x71002D06B4
u64 Init2D06B4(Obj2D06B4* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = At<u64>(a1, 0x10);
    u32 v1 = At<u32>((void*)v0, 0x8);
    if (v1 != 0) {
        if (v1 != 0x1u) {  // cold
            if (v1 != 0x2u) {
                u64 m2;
                if (v1 != 0x5u) {
                    m2 = 0x0;
                } else {
                    Fn_71002D36C4((loc8 + 0x0), a1);
                    u64 r1 = Fn_AllocGameMemory(0x1B8, 0x1, 0xF, 0x0);
                    Fn_71002D3C98(r1, self, (loc8 + 0x0), a2);
                    Fn_7100019F00((loc8 + 0x0));
                    m2 = r1;
                }
                return m2;
            } else {
                u64 v2 = G_7101852300;
                return ((u64 (*)(void*, void*, u64, u64, u64, u64, u64, u64))v2)(self, a1, a2, v2, a4, a5, a6, a7);
            }
        } else {  // cold
            Fn_AssetRef_C1ERKS_((loc8 + 0x0), a1);
            u64 r6 = Fn_AssetRef_Get((loc8 + 0x0));
            u64 v3 = At<u64>((void*)r6, 0x8);
            At<u64>(loc8, 0x10) = v3;
            u64 r7 = Fn_AllocGameMemory(0x268, 0x1, 0xF, 0x0);
            Fn_71002D22C8(r7, self, (loc8 + 0x0), a2, 0x0);
            Fn_7100019F00((loc8 + 0x0));
            return r7;
        }
    } else {
        Fn_AssetRef_C1ERKS_((loc8 + 0x0), a1);
        u64 r11 = Fn_AssetRef_Get((loc8 + 0x0));
        u64 v4 = At<u64>((void*)r11, 0x8);
        At<u64>(loc8, 0x10) = v4;
        u64 r12 = Fn_AllocGameMemory(0x2B8, 0x1, 0xF, 0x0);
        Fn_71002D07FC(r12, self, (loc8 + 0x0), a2);
        Fn_7100019F00((loc8 + 0x0));
        return r12;
    }
}

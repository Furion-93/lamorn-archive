// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u64 G_7101852300 __asm__("g_7101852300");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_71002D07FC(u64, void*, void*, u64) __asm__("Fn_71002D07FC");
void Fn_71002D22C8(u64, void*, void*, u64, u32) __asm__("Fn_71002D22C8");
void Fn_71002D36C4(void*, void*) __asm__("Fn_71002D36C4");
void Fn_71002D3C98(u64, void*, void*, u64) __asm__("Fn_71002D3C98");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void ConstructAssetRef(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");

struct Obj2D06B4;

u64 Init2D06B4(Obj2D06B4* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x71002D06B4
u64 Init2D06B4(Obj2D06B4* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(8) u8 loc8[0x18];
    u32 v1 = At<u32>(At<u64>(a1, 0x10), 0x8);
    if (v1 != 0) {
        if (v1 != 1) {  // cold
            if (v1 != 2) {
                u64 m2;
                if (v1 != 5) {
                    m2 = 0;
                } else {
                    Fn_71002D36C4(loc8, a1);
                    u64 r1 = AllocGameMemory(0x1B8, 1, 0xF, 0);
                    Fn_71002D3C98(r1, self, loc8, a2);
                    Fn_7100019F00(loc8);
                    m2 = r1;
                }
                return m2;
            } else {
                u64 v2 = G_7101852300;
                return ((u64 (*)(void*, void*, u64, u64, u64, u64, u64, u64))v2)(self, a1, a2, v2, a4, a5, a6, a7);
            }
        } else {  // cold
            ConstructAssetRef(loc8, a1);
            u64 r6 = AssetRef_Get(loc8);
            At<u64>(loc8, 0x10) = At<u64>(r6, 0x8);
            u64 r7 = AllocGameMemory(0x268, 1, 0xF, 0);
            Fn_71002D22C8(r7, self, loc8, a2, 0);
            Fn_7100019F00(loc8);
            return r7;
        }
    } else {
        ConstructAssetRef(loc8, a1);
        u64 r11 = AssetRef_Get(loc8);
        At<u64>(loc8, 0x10) = At<u64>(r11, 0x8);
        u64 r12 = AllocGameMemory(0x2B8, 1, 0xF, 0);
        Fn_71002D07FC(r12, self, loc8, a2);
        Fn_7100019F00(loc8);
        return r12;
    }
}

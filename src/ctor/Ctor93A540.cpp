// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BC230[] __asm__("g_71017BC230");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
f32 ReadFloatCurve(void*) __asm__("Fn_7100595648");
void Fn_710093A658(u64, void*) __asm__("Fn_710093A658");
u64 CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct Obj93A540;

u64 Init93A540(Obj93A540* self, u64 a1);

// 0x710093A540
u64 Init93A540(Obj93A540* self, u64 a1) {
    alignas(8) u8 loc18[8];
    At<u64>(loc18, 0) = 0;
    Fn_710093A658(a1, loc18);
    u64 v0 = At<u64>(loc18, 0);
    At<u32>(v0, 0x8) = 0x9F1B2819;
    At<u8>(v0, 0x14) = 0;
    At<void*>(v0, 0) = Vtable_71017BC230;
    At<u64>(v0, 0xC) = 0x3F800000FFFFFFFF;
    u64 r1 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r1 & 0xFFFFu;
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        bool again;
#pragma nounroll
        do {  // warm
            u64 r2 = CInputStream_ReadLong(self);  // warm
            u64 r3 = CInputStream_ReadShort(self);  // warm
            if ((u32)r2 == 0xA3E3D0A2u) {  // warm
                u64 r4 = CInputStream_ReadBool(self);  // warm
                At<u8>(v0, 0x14) = (u8)((u32)r4 & 1);  // warm
            } else {
                if ((u32)r2 == 0x412C7B7Fu) {  // warm
                    f32 r5 = ReadFloatCurve(self);  // warm
                    At<f32>(v0, 0x10) = r5;  // warm
                } else {
                    if ((u32)r2 != 0xF05CF980u) {  // warm
                        CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);  // warm
                    } else {
                        u64 r7 = Fn_71005523C4(self);  // warm
                        At<u32>(v0, 0xC) = (u32)r7;  // warm
                    }
                }
            }
            again = (u32)l0 != 1;  // warm
            l0 = (u64)((u32)l0 - 1);  // warm
        } while (again);  // warm
    }
    return v0;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013C3954[] __asm__("g_71013C3954");
u64 AddAsset(void*, u64, u64, u64) __asm__("Fn_7100157020");
u64 Fn_710084AFCC(void*, u64, u64, u64) __asm__("Fn_710084AFCC");

struct Obj84AEB0;

u64 Fn_710084AEB0(Obj84AEB0* self, u64 a1, u64 a2) __asm__("Fn_710084AEB0");

// 0x710084AEB0
u64 Fn_710084AEB0(Obj84AEB0* self, u64 a1, u64 a2) {
    u32 t0 = (u32)a1 - 2;
    if (t0 > 5) {
        return (u64)self;
    }
    if ((((0x3Bu >> (t0 & 31)) >> 0) & 1) != 0) {
        u64 t2 = (u64)(((u64)t0 & 0xFFFFFFFF) << 3);
        u64 t3 = 0x40605000200ull >> (t2 & 63);
        u64 t4 = t3 & 7;
        u64 t5 = (u64)a2 + (u64)(u32)t4 * (u64)(u32)0x50u;
        u64 v0 = At<u64>(t5, 0);
        u32 v1 = At<u8>(t5, 0x28);
        if (v0 == 0 && v1 == 0) {
            return (u64)self;
        }
        u32 t6 = (u32)t3 & 7;
        u32 m0;
        if (t6 != 7) {
            u64 t7 = (u64)&((f32*)(G_71013C3954))[(u64)(u32)t6];
            m0 = At<u32>(t7, 0);
        } else {
            m0 = 0xFFFFFFFF;
        }
        if (v0 == 0) {
            if (v1 == 0) {
                return (u64)self;
            }
            u64 t9 = (u64)a2 + (u64)(u32)t4 * (u64)(u32)0x50u;
            return AddAsset(self, (u64)m0, t5 + 0x10ull, t9 + 0x30ull);
        }
        u64 t11 = (u64)a2 + (u64)(u32)t4 * (u64)(u32)0x50u;
        return Fn_710084AFCC(self, (u64)m0, t5, t11 + 0x30ull);
    }
    return (u64)self;
}

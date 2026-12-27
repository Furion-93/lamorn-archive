// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 kEmptyBoundsC[] __asm__("g_71013C2E70");
void Fn_71006A77F4(void*, void*, void*, u64, f32) __asm__("Fn_71006A77F4");
void Fn_71006A78A0(void*, void*, void*, u64) __asm__("Fn_71006A78A0");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj6A772C;

u32 Init6A772C(Obj6A772C* self, u64 a1);

// 0x71006A772C
u32 Init6A772C(Obj6A772C* self, u64 a1) {
    alignas(4) u8 loc854[0x1];
    alignas(8) u8 loc830[0x18];
    alignas(8) u8 loc80[0x30];
    u64 v2 = At<u64>(kEmptyBoundsC, 0x10);
    At<Words<0x10>>(loc830, 0x0) = At<Words<0x10>>(kEmptyBoundsC, 0x0);
    At<u64>(loc830, 0x10) = v2;
    RawMemcpy(loc80, kIdentity, 0x30);
    At<u8>(loc854, 0x0) = 0;
    Fn_71006A78A0(loc830, loc80, loc854, a1);
    f32 t0 = At<f32>(loc830, 0xC) - At<f32>(loc830, 0x0);
    f32 t1 = At<f32>(loc830, 0x10) - At<f32>(loc830, 0x4);
    f32 t2 = At<f32>(loc830, 0x14) - At<f32>(loc830, 0x8);
    f32 t4 = ((t0 - t1) >= 0.0f) ? t1 : t0;
    f32 t6 = ((t4 - t2) >= 0.0f) ? t2 : t4;
    if (!(t6 < 0.0f)) {
        Fn_71006A77F4(self, loc80, loc830, (u64)At<u8>(loc854, 0x0), t4);
    }
    return (u32)((u32)((!(t6 < 0.0f)) ? 1 : 0));
}

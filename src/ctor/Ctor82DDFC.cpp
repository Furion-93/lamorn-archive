// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71018F7E98[] __asm__("g_71018F7E98");
extern u8 G_71018F7EA0[] __asm__("g_71018F7EA0") __attribute__((aligned(8)));
extern u8 G_71018F8000[] __asm__("g_71018F8000");
Result Fn_710082DEF0(void*, void*, void*) __asm__("Fn_710082DEF0");
u64 RawMemset(u64, int, u64) __asm__("memset");

struct Obj82DDFC;

u64 Fn_710082DDFC(Obj82DDFC* self) __asm__("Fn_710082DDFC");

// 0x710082DDFC
u64 Fn_710082DDFC(Obj82DDFC* self) {
    alignas(8) u8 loc28[0x8];
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 loc4[0x4];
    At<u32>(locC, 0) = 0;
    At<u32>(G_71018F7EA0, 0x544) = 1;
    At<u32>(loc4, 0) = 0x6C;
    At<u32>(loc8, 0) = 0;
    At<u8>(G_71018F7EA0, 0) = 0;
    At<u32>(G_71018F7EA0, 0x4) = 0;
    At<u64>(G_71018F7EA0, 0x4F8) = 0;
    At<u32>(G_71018F7EA0, 0x500) = 0;
    At<u8>(G_71018F7EA0, 0x548) = 0;
    new (loc28) Result(Fn_710082DEF0(locC, loc8, loc4));
    u64 v0 = At<u64>(loc28, 0);
    u64 v1 = At<u64>(G_71018F7EA0, 0x4F8);
    u64 m1;
    if ((u8*)v1 != (u8*)v0) {
        At<u64>(G_71018F7EA0, 0x4F8) = v0;  // cold
        u64 m0;  // cold
        if (v1 == 0) {  // cold
            m0 = v1;  // cold
        } else {
            u64 r1 = ((u64 (*)(u64))VtableEntry(v1, 0x8))(v1);  // cold
            m0 = r1;  // cold
        }
        m1 = m0;  // cold
    } else {
        m1 = v1;
    }
    u64 v4 = (u64)(s32)At<u32>(G_71018F7EA0, 0x500);
    u64 m3;
    if ((u32)v4 != 0x3Fu) {
        u64 m2;  // cold
        if ((u32)v4 > 0x3Fu) {  // cold
            m2 = m1;  // cold
        } else {
            u64 t0 = 0x3Full - v4;  // cold
            u64 r2 = RawMemset(((u64)G_71018F7E98 + v4) + 0x50Cull, 0, t0);  // cold
            m2 = r2;  // cold
        }
        At<u32>(G_71018F7EA0, 0x500) = 0x3F;  // cold
        m3 = m2;  // cold
    } else {
        m3 = m1;
    }
    if (At<u32>(G_71018F7EA0, 0x544) != 0x3Fu) {
        At<u32>(G_71018F7EA0, 0x544) = 0x3F;  // cold
    }
    return m3;
}

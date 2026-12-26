// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
Result Fn_7100630E0C(void*) __asm__("Fn_7100630E0C");
void InitFlaggedBuffer(void*, u64, u64) __asm__("Fn_71008E6218");
Pair2 PushBuffer(void*, void*) __asm__("Fn_71008E6234");
void ReserveBuffers(void*, u64) __asm__("Fn_71008E63BC");
void FlaggedBufferArray8E62B4_Free(void*) __asm__("_ZN24FlaggedBufferArray8E62B44FreeEv");

struct ObjD60A04;

struct RetD60A04 {
    u8 mPad0[0x18];
};

RetD60A04 InitD60A04(ObjD60A04* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6);

// 0x7100D60A04
RetD60A04 InitD60A04(ObjD60A04* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6) {
    alignas(8) u8 loc18[0x68];
    alignas(16) u8 loc0[0x18];
    RetD60A04 ret;
    At<u32>(loc18, 0x20) = (u32)(u64)self;
    At<u32>(loc18, 0x24) = (u32)a1;
    At<u32>(loc18, 0x8) = 0;
    u32 t1 = (((u32)a3 + 1) < 3) ? (u32)a3 : ~0;
    At<u32>(loc18, 0) = 1;
    At<u32>(loc18, 0x4) = (u32)a2;
    At<u32>(loc18, 0x28) = 1;
    At<u64>(loc18, 0x30) = 1;
    At<u32>(loc18, 0x38) = (u32)a3;
    At<u32>(loc18, 0x3C) = t1;
    At<u8>(loc18, 0x2C) = 0xFF;
    At<u64>(loc18, 0x10) = 0;
    At<u64>(loc18, 0x18) = 0;
    At<u32>(loc18, 0x40) = (u32)a4;
    At<u32>(loc18, 0x44) = (u32)a4;
    At<u32>(loc18, 0x48) = (u32)a4;
    At<u64>(loc18, 0x4C) = 0xFFFFFFFF;
    At<u64>(loc18, 0x54) = FloatBits(16.0f);
    At<u64>(loc18, 0x5C) = 0xFFFFFFFF;
    ReserveBuffers(loc18 + 0x10, 1);
    InitFlaggedBuffer(loc0, a5, (u64)(u32)a6);
    Pair2 p2 = PushBuffer(loc18 + 0x10, loc0);
    u64 r2 = p2.x;
    u64 y2 = p2.y;
    u32 v0 = At<u8>(loc0, 0);
    u64 m5;
    if (v0 != 0) {
        u64 v1 = At<u64>(loc0, 0x8);  // cold
        u64 m3;  // cold
        if (v1 == 0) {  // cold
            m3 = v1;
        } else {  // cold
            u8* v2 = At<u8*>(G_710182C348, 0x10);
            u64 t5 = (u64)(v2) + (((v1 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull);
            u64 v4 = At<u64>(t5, 0);
            u64 t6 = (v4 == 0) ? G_710182C368 : v4;
            u64 m1;
            if (t6 == 0) {
                m1 = v1;
            } else {
                Pair2 p3 = ((Pair2 (*)(u64, u64))VtableEntry(t6, 0x30))(t6, v1);
                u64 r3 = p3.x;
                m1 = p3.y;
            }
            m3 = m1;
        }
        m5 = m3;  // cold
    } else {
        m5 = y2;
    }
    new (&ret) Result(Fn_7100630E0C(loc18));
    FlaggedBufferArray8E62B4_Free(loc18);
    return ret;
}

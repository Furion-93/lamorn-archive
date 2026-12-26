// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 G_71013CE560[] __asm__("g_71013CE560");

struct ObjDDCC84;

void InitDDCC84(ObjDDCC84* self, u64 a1, u8* a2, u64 a3);

// 0x7100DDCC84
void InitDDCC84(ObjDDCC84* self, u64 a1, u8* a2, u64 a3) {
    u32 v0 = At<u32>(a2, 0);
    u64 t0 = (u64)(((u64)v0 >> 21) & 0x1F);
    u64 t1 = t0 - 1;
    if (!((u32)t1 > 4)) {
        u64 t2 = (u64)(((u64)v0 >> 26) & 7);
        u8* t3 = (u8*)((u64)((Stride<8>*)(u64)a1 + t2));
        u8* t4 = (u8*)((u64)&((f32*)(G_71013CE560))[t1]);
        u32 v1 = At<u32>(t4, 0);
        u32 t5 = v0 & 0x7FFu;
        u64 t6 = (u64)&((f32*)(At<u64>(t3, 0x18)))[(u64)(u32)t5];
        u64 l0 = a3;
        u64 l1 = (u64)v1;
        u64 l2 = t6;
        for (;;) {
            u32 v3 = At<u8>(l2, 0);
            u32 t7 = (u32)l1 - 1;
            At<u8>(l0, 0) = (u8)v3;
            if ((u32)l1 != 1) {
                l0 = (u64)l0 + 0x1;
                l1 = (u64)t7;
                l2 = (u64)l2 + 0x1;
                continue;
            }
            break;
        }
    }
}

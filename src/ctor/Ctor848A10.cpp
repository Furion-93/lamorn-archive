// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFAD0[] __asm__("g_71013BFAD0");
extern u8 G_71013BFC30[] __asm__("g_71013BFC30");
extern u8 G_71013BFD10[] __asm__("g_71013BFD10");

struct Obj848A10 {
    u8 mData[1];
};

void Fn_7100848A10(Obj848A10* self, u64 a1, u64 a2) __asm__("Fn_7100848A10");

// 0x7100848A10
void Fn_7100848A10(Obj848A10* self, u64 a1, u64 a2) {
    u32 t0 = (u32)(s8)(u32)a1;
    if (t0 > 0x6u) {
        At<u32>(self, 0x0) = 0x0;  // cold
        At<u32>(self, 0x1C) = 0x0;  // cold
        At<u64>(self, 0x4) = 0xFFFFFFFFFFFFFFFF;  // cold
        At<u64>(self, 0xC) = 0xFFFFFFFFFFFFFFFF;  // cold
        At<u64>(self, 0x14) = 0xFFFFFFFFFFFFFFFF;  // cold
        return;  // cold
    } else {
        switch (t0) {
        case 0:
        case 2:
        case 6:
            {
                u64 t1 = (u64)(((u64)a2 == 0x0ull) ? (u64)(u64)G_71013BFC30 : (u64)(u64)G_71013BFD10);
                u64 v0 = At<u64>((void*)t1, 0x0);
                u64 v1 = At<u64>((void*)t1, 0x8);
                At<u64>(self, 0x0) = v0;
                At<u64>(self, 0x8) = v1;
                u64 v2 = At<u64>((void*)t1, 0x10);
                u64 v3 = At<u64>((void*)t1, 0x18);
                At<u64>(self, 0x10) = v2;
                At<u64>(self, 0x18) = v3;
                return;
            }
        case 1:
        case 3:
            {
                At<u32>(self, 0x0) = 0x0;  // cold
                At<u32>(self, 0x1C) = 0x0;  // cold
                At<u64>(self, 0x4) = 0xFFFFFFFFFFFFFFFF;  // cold
                At<u64>(self, 0xC) = 0xFFFFFFFFFFFFFFFF;  // cold
                At<u64>(self, 0x14) = 0xFFFFFFFFFFFFFFFF;  // cold
                return;  // cold
            }
        case 4:
        case 5:
            {
                u64 t2 = (u64)(((u64)a2 == 0x0ull) ? (u64)(u64)G_71013BFAD0 : (u64)(u64)G_71013BFD10);  // cold
                u64 v4 = At<u64>((void*)t2, 0x0);  // cold
                u64 v5 = At<u64>((void*)t2, 0x8);  // cold
                At<u64>(self, 0x0) = v4;  // cold
                At<u64>(self, 0x8) = v5;  // cold
                u64 v6 = At<u64>((void*)t2, 0x10);  // cold
                u64 v7 = At<u64>((void*)t2, 0x18);  // cold
                At<u64>(self, 0x10) = v6;  // cold
                At<u64>(self, 0x18) = v7;  // cold
                return;  // cold
            }
        }
    }
}

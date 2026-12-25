// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
extern u8 G_7101882690[] __asm__("g_7101882690") __attribute__((aligned(8)));
extern u8 G_7101882698[] __asm__("g_7101882698") __attribute__((aligned(8)));
u64 Fn_71009568FC(u64, void*, u32, u32, u64, u64, u64, f32) __asm__("Fn_71009568FC");

struct Obj93E1C8 {
    u8 mData[1];
};

u64 Fn_710093E1C8(Obj93E1C8* self, u8* a1) __asm__("Fn_710093E1C8");

// 0x710093E1C8
u64 Fn_710093E1C8(Obj93E1C8* self, u8* a1) {
    u64 v0 = At<u64>(G_7101882698, 0);
    if (v0 == 0) {
        return 0xFFFFFFFF;
    } else {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v0, 0x18);
        u64 v3 = At<u64>((void*)v0, 0x30);
        u64 v4 = At<u64>((void*)v0, 0x48);
        if (!((((v1 == 0x0ull) ? v2 == 0x0ull : 0) ? v3 == 0x0ull : 0) ? v4 != 0x0ull : 1)) {
            u64 v5 = At<u64>((void*)v0, 0x60);
            if (!(v5 != 0)) {
                u64 v6 = At<u64>(G_7101882690, 0);
                if (!(v6 == 0)) {
                    u64 v7 = At<u64>((void*)v6, 0x0);
                    u64 v8 = At<u64>((void*)v7, 0x18);
                    ((void (*)(u64))v8)(v6);
                }
            }
        }
        u64 v9 = At<u64>(G_7101874E00, 0);
        u32 m24;
        if (v9 == 0) {
            m24 = 0x0;
        } else {
            u64 v10 = At<u64>((void*)v9, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x80);
            m24 = ((u32 (*)(u64))v11)(v9);
        }
        f32 v12 = At<f32>(a1, 0x10);
        u64 v13 = At<u64>(G_7101882698, 0);
        u32 v14 = (u32)At<u8>(a1, 0x14);
        u64 v15 = At<u64>(a1, 0x18);
        u64 v16 = At<u64>(a1, 0x20);
        return Fn_71009568FC(v13, a1, m24, v14, v15, v16, 0x0, v12);
    }
}

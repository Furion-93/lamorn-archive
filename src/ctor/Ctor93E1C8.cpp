// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gLoader[] __asm__("g_7101874E00") __attribute__((aligned(8)));
extern u8 G_7101882690[] __asm__("g_7101882690") __attribute__((aligned(8)));
extern u8 G_7101882698[] __asm__("g_7101882698") __attribute__((aligned(8)));
u64 Fn_71009568FC(u64, void*, u32, u32, u64, u64, u64, f32) __asm__("Fn_71009568FC");

struct Obj93E1C8;

struct Arg1_93E1C8 {
    u8 mPad00[0x10];
    f32 mUnk10;  // 0x10
    u8 mUnk14;  // 0x14
    u8 mPad15[0x3];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u64 Fn_710093E1C8(Obj93E1C8* self, Arg1_93E1C8* a1) __asm__("Fn_710093E1C8");

// 0x710093E1C8
u64 Fn_710093E1C8(Obj93E1C8* self, Arg1_93E1C8* a1) {
    u64 v0 = At<u64>(G_7101882698, 0);
    if (v0 == 0) {
        return 0xFFFFFFFF;
    }
    u64 v1 = At<u64>(v0, 0);
    u64 v2 = At<u64>(v0, 0x18);
    u64 v3 = At<u64>(v0, 0x30);
    u64 v4 = At<u64>(v0, 0x48);
    if (!(((v1 == 0 && v2 == 0) ? v3 == 0 : 0) ? v4 != 0 : 1)) {
        u64 v5 = At<u64>(v0, 0x60);
        if (v5 == 0) {
            u64 v6 = At<u64>(G_7101882690, 0);
            if (v6 != 0) {
                u64 v7 = At<u64>(v6, 0);
                u64 v8 = At<u64>(v7, 0x18);
                ((void (*)(u64))v8)(v6);
            }
        }
    }
    u64 v9 = At<u64>(gLoader, 0);
    u32 m24;
    if (v9 == 0) {
        m24 = 0;
    } else {
        u64 v10 = At<u64>(v9, 0);
        u64 v11 = At<u64>(v10, 0x80);
        m24 = ((u32 (*)(u64))v11)(v9);
    }
    f32 v12 = a1->mUnk10;
    u64 v13 = At<u64>(G_7101882698, 0);
    u32 v14 = a1->mUnk14;
    u64 v15 = a1->mUnk18;
    u64 v16 = a1->mUnk20;
    return Fn_71009568FC(v13, a1, m24, v14, v15, v16, 0, v12);
}

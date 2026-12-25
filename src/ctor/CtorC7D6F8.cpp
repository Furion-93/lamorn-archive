// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_710179F3D8[] __asm__("g_710179F3D8");
extern u8 G_710179FBD0[] __asm__("g_710179FBD0");
extern u8 G_71017BF6C8[] __asm__("g_71017BF6C8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC7D6F8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

struct RetC7D6F8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC7D6F8 InitC7D6F8(ObjC7D6F8* self, u8* a1);

// 0x7100C7D6F8
RetC7D6F8 InitC7D6F8(ObjC7D6F8* self, u8* a1) {
    RetC7D6F8 ret;
    u64 v0 = At<u64>(a1, 0x20);
    u64 v1 = At<u64>((void*)v0, 0x38);
    f32 v2 = At<f32>((void*)v1, 0x38);
    f32 v3 = At<f32>((void*)v1, 0x30);
    f32 v4 = At<f32>((void*)v1, 0x34);
    u64 v5 = self->mUnk08;
    u32 v6 = (u32)At<u8>((void*)v5, 0x18);
    f32 t0 = v4 - v2;
    f32 t1 = (t0 >= 0.0f) ? v4 : v2;
    f32 t2 = v3 - t1;
    f32 v7 = At<f32>((void*)v5, 0x10);
    f32 v8 = At<f32>((void*)v5, 0x14);
    f32 t3 = (t2 >= 0.0f) ? v3 : t1;
    f32 t4 = v2 * v7;
    f32 t5 = v8 * t3;
    f32 v9 = At<f32>((void*)v5, 0x8);
    f32 v10 = At<f32>((void*)v5, 0xC);
    u32 v11 = At<u32>(G_71013CB294, 0);
    f32 t6 = v4 * v10;
    f32 t7 = v3 * v9;
    u64 r0 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
    At<void*>((void*)r0, 0x10) = G_710179F3D8;
    At<u32>((void*)r0, 0x8) = 0x1;
    At<u32>((void*)r0, 0x18) = 0xFFFFFFFF;
    At<void*>((void*)r0, 0x0) = G_71017BF6C8;
    u32 v12 = At<u32>(a1, 0x18);
    At<u32>((void*)r0, 0x24) = v11;
    At<u32>((void*)r0, 0x28) = v11;
    At<u64>((void*)r0, 0x2C) = 0x0;
    At<f32>((void*)r0, 0x34) = t7;
    At<f32>((void*)r0, 0x38) = t6;
    At<f32>((void*)r0, 0x3C) = t4;
    At<f32>((void*)r0, 0x40) = t5;
    At<u32>((void*)r0, 0x44) = v6;
    At<u8>((void*)r0, 0x48) = 0x0;
    At<u32>((void*)r0, 0x1C) = v12;
    At<u32>((void*)r0, 0x20) = v11;
    At<void*>((void*)r0, 0x10) = G_710179FBD0;
    u64 v13 = (u64)Got_7101822E08;
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m3;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t13;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v14 = At<u64>((void*)v13, 0x0);  // cold
        u64 v15 = At<u64>((void*)v14, 0x8);  // cold
        ((void (*)(u64, u64))v15)(v13, v15);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}

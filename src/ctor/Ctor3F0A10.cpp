// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 G_7101785E28[] __asm__("g_7101785E28");
extern u8 G_71018239F0[] __asm__("g_71018239F0") __attribute__((aligned(8)));
extern u8 G_71018239F8[] __asm__("g_71018239F8") __attribute__((aligned(8)));
void Fn_71003F0C58(u64, void*, void*, void*, void*, void*, void*, void*, f32, f32, f32, f32, u64, u64, u64, u64, u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_71003F0C58");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
Floats4f Fn_memset(void*, int, u64) __asm__("memset");

struct Obj3F0A10 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Init3F0A10(Obj3F0A10* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("_Z10ModelHookBv");

// 0x71003F0A10
u64 Init3F0A10(Obj3F0A10* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x140];
    u64 r0 = Fn__ZnwmPKcPv(0x420, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(G_71018239F0, 0);
    At<void*>((void*)r0, 0x0) = G_7101785E28;
    At<void*>((void*)r0, 0x8) = (u8*)v0 + 0x10;
    u64 r1 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
    At<u32>((void*)r1, 0x8) = 0x1;
    u64 v1 = At<u64>(G_71018239F8, 0);
    At<u64>((void*)r1, 0x18) = 0x0;
    At<u64>((void*)r1, 0x20) = 0x0;
    At<u64>((void*)r1, 0x28) = 0x0;
    At<u64>((void*)r1, 0x30) = 0x0;
    At<u64>((void*)r1, 0x38) = 0x0;
    At<u64>((void*)r1, 0x40) = 0x0;
    At<u64>((void*)r1, 0x48) = 0x0;
    At<void*>((void*)r1, 0x0) = (u8*)v1 + 0x10;
    At<u64>((void*)r1, 0x10) = 0x0;
    At<u32>((void*)r0, 0x98) = 0x0;
    At<u64>((void*)r0, 0x80) = 0x0;
    At<u64>((void*)r0, 0x88) = 0x0;
    At<u64>((void*)r0, 0x90) = 0x0;
    At<void*>((void*)r0, 0x10) = (u8*)r1 + 0x10;
    At<u64>((void*)r0, 0x18) = r1;
    Fn_memset((u8*)r0 + 0xA0, 0x0, 0x144);
    At<u32>((void*)r0, 0x208) = 0x0;
    At<u64>((void*)r0, 0x1E8) = 0x0;
    At<u64>((void*)r0, 0x1F0) = 0x0;
    At<u64>((void*)r0, 0x210) = 0x0;
    At<u64>((void*)r0, 0x218) = 0x0;
    At<u64>((void*)r0, 0x220) = 0x0;
    At<u64>((void*)r0, 0x228) = 0x0;
    At<u64>((void*)r0, 0x230) = 0x0;
    At<u64>((void*)r0, 0x238) = 0x0;
    At<u64>((void*)r0, 0x1F8) = 0x0;
    At<u64>((void*)r0, 0x200) = 0x0;
    Floats4f r3 = Fn_memset((u8*)r0 + 0x20, 0x0, 0x5C);
    At<u8>((void*)r0, 0x258) = 0x0;
    u64 v2 = At<u64>(G_71013C2E70, 0);
    u64 v3 = At<u64>(G_71013C2E70, 0x8);
    u64 v4 = At<u64>(G_71013C2E70, 0x10);
    At<u64>((void*)r0, 0x410) = 0x0;
    At<u64>((void*)r0, 0x418) = 0x0;
    At<u64>((void*)r0, 0x25C) = 0x0;
    At<u64>((void*)r0, 0x264) = 0x0;
    At<u64>((void*)r0, 0x240) = v2;
    At<u64>((void*)r0, 0x248) = v3;
    At<u64>((void*)r0, 0x250) = v4;
    u64 v5 = self->mUnk20;
    u64 v6 = At<u64>((void*)v5, 0x10);
    u64 v7 = (u64)(s32)At<u32>((void*)v5, 0x8);
    u64 v8 = At<u64>((void*)v5, 0x30);
    u64 v9 = (u64)(s32)At<u32>((void*)v5, 0x28);
    u64 v10 = At<u64>((void*)v5, 0x80);
    At<u64>(frame, 0x130) = v6;
    At<u64>(frame, 0x138) = v7;
    u64 v11 = (u64)(s32)At<u32>((void*)v5, 0x78);
    u64 v12 = At<u64>((void*)v5, 0x90);
    At<u64>(frame, 0x120) = v8;
    At<u64>(frame, 0x128) = v9;
    u64 v13 = (u64)(s32)At<u32>((void*)v5, 0x88);
    u64 v14 = At<u64>((void*)v5, 0xA0);
    At<u64>(frame, 0x110) = v10;
    At<u64>(frame, 0x118) = v11;
    u64 v15 = (u64)(s32)At<u32>((void*)v5, 0x98);
    At<u64>(frame, 0x100) = v12;
    At<u64>(frame, 0x108) = v13;
    u64 v16 = At<u64>((void*)v5, 0xD0);
    u64 v17 = At<u64>((void*)v5, 0xE0);
    At<u64>(frame, 0xF0) = v14;
    At<u64>(frame, 0xF8) = v15;
    u64 v18 = (u64)(s32)At<u32>((void*)v5, 0xC8);
    At<u64>(frame, 0xE0) = v16;
    At<u64>(frame, 0xE8) = v18;
    u64 v19 = (u64)(s32)At<u32>((void*)v5, 0xD8);
    u64 v20 = At<u64>((void*)v5, 0xF0);
    At<u64>(frame, 0xD0) = v17;
    At<u64>(frame, 0xD8) = v19;
    u64 v21 = (u64)(s32)At<u32>((void*)v5, 0xE8);
    u64 v22 = At<u64>((void*)v5, 0xB0);
    At<u64>(frame, 0xC0) = v20;
    At<u64>(frame, 0xC8) = v21;
    u64 v23 = (u64)(s32)At<u32>((void*)v5, 0xA8);
    u64 v24 = At<u64>((void*)v5, 0xC0);
    At<u64>(frame, 0xB0) = v22;
    At<u64>(frame, 0xB8) = v23;
    u64 v25 = (u64)(s32)At<u32>((void*)v5, 0xB8);
    u64 v26 = At<u64>((void*)v5, 0x100);
    At<u64>(frame, 0xA0) = v24;
    At<u64>(frame, 0xA8) = v25;
    u64 v27 = (u64)(s32)At<u32>((void*)v5, 0xF8);
    u64 v28 = At<u64>((void*)v5, 0x110);
    At<u64>(frame, 0x90) = v26;
    At<u64>(frame, 0x98) = v27;
    u64 v29 = (u64)(s32)At<u32>((void*)v5, 0x108);
    u64 v30 = At<u64>((void*)v5, 0x40);
    At<u64>(frame, 0x80) = v28;
    At<u64>(frame, 0x88) = v29;
    u64 v31 = (u64)(s32)At<u32>((void*)v5, 0x38);
    u64 v32 = At<u64>((void*)v5, 0x120);
    At<u64>(frame, 0x70) = v30;
    At<u64>(frame, 0x78) = v31;
    u64 v33 = (u64)(s32)At<u32>((void*)v5, 0x118);
    u32 v34 = At<u32>((void*)v5, 0x160);
    u64 v35 = At<u64>((void*)v5, 0x168);
    At<u32>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x60) = v32;
    At<u64>(frame, 0x68) = v33;
    At<u64>(frame, 0x40) = v35;
    At<u32>(frame, 0x38) = v34;
    At<void*>(frame, 0x50) = G_71013C0168;
    At<void*>(frame, 0x8) = (frame + 0xB0);
    At<void*>(frame, 0x10) = (frame + 0xA0);
    At<void*>(frame, 0x28) = (frame + 0x70);
    At<void*>(frame, 0x30) = (frame + 0x60);
    At<void*>(frame, 0x18) = (frame + 0x90);
    At<void*>(frame, 0x20) = (frame + 0x80);
    At<void*>(frame, 0x0) = (frame + 0xC0);
    Fn_71003F0C58(r0, (frame + 0x130), (frame + 0x120), (frame + 0x110), (frame + 0x100), (frame + 0xF0), (frame + 0xE0), (frame + 0xD0), r3.f0, r3.f1, r3.f2, r3.f3, (u64)At<void*>(frame, 0x0), (u64)At<void*>(frame, 0x8), (u64)At<void*>(frame, 0x10), (u64)At<void*>(frame, 0x18), (u64)At<void*>(frame, 0x20), (u64)At<void*>(frame, 0x28), (u64)At<void*>(frame, 0x30), (u64)At<u32>(frame, 0x38), (u64)At<u64>(frame, 0x40), (u64)At<u32>(frame, 0x48), (u64)At<void*>(frame, 0x50));
    return r0;
}

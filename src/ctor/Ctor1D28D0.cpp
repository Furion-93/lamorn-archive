// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern const u32 G_71013CB294 __asm__("g_71013CB294");
void Fn_71000E4AF0(void*, void*, void*, u64, void*) __asm__("Fn_71000E4AF0");
u64 Fn_7100122EA0(u64, void*, void*, u64, u32, void*) __asm__("Fn_7100122EA0");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
Floats3f Fn_71001D2A60(void*, u64, u64, void*) __asm__("Fn_71001D2A60");

struct Obj1D28D0 {
    u8 mPad0[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

Floats3f Init1D28D0(Obj1D28D0* self, f32 f0, u64 a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6);

// 0x71001D28D0
Floats3f Init1D28D0(Obj1D28D0* self, f32 f0, u64 a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6) {
    alignas(16) u8 frame[0x270];
    f32 v0 = At<f32>(a3, 0xC);
    f32 v1 = At<f32>(a3, 0x1C);
    f32 v2 = At<f32>(a3, 0x2C);
    Floats3f r0 = Fn_71001D2A60(self, a1, a2, a3);
    f32 t0 = r0.f0 * f0;
    At<u64>(frame, 0x208) = 0xFFFFFFFF00000000;
    At<u64>(frame, 0x210) = 0xFFFFFFFF;
    f32 t1 = r0.f1 * f0;
    f32 t2 = r0.f2 * f0;
    u64 v3 = At<u64>(G_71013BFA88, 0);
    u32 v4 = At<u32>(G_71013BFA88, 0x8);
    At<f32>(frame, 0x264) = r0.f2;
    At<f32>(frame, 0x268) = f0;
    At<f32>(frame, 0x25C) = r0.f0;
    At<f32>(frame, 0x260) = r0.f1;
    At<u64>(frame, 0x230) = 0x0;
    f32 t3 = v0 + t0;
    f32 t4 = v1 + t1;
    f32 t5 = v2 + t2;
    At<f32>(frame, 0x238) = v0;
    At<f32>(frame, 0x23C) = v1;
    At<u64>(frame, 0x218) = v3;
    u32 v5 = G_71013CB294;
    At<u32>(frame, 0x4) = 0x0;
    f32 t6 = t3 - v0;
    At<f32>(frame, 0x240) = v2;
    At<f32>(frame, 0x244) = t3;
    f32 t7 = t4 - v1;
    f32 t8 = t5 - v2;
    At<f32>(frame, 0x248) = t4;
    At<f32>(frame, 0x24C) = t5;
    At<u32>(frame, 0x220) = v4;
    At<u32>(frame, 0x224) = v5;
    At<u32>(frame, 0x228) = v5;
    At<u32>(frame, 0x22C) = v5;
    u64 v6 = self->mUnk6F02B8;
    At<f32>(frame, 0x250) = t6;
    At<f32>(frame, 0x254) = t7;
    At<f32>(frame, 0x258) = t8;
    u64 m2;
    if (v6 == 0) {
        Fn_710017316C(self);
        u64 v7 = self->mUnk6F02B8;
        m2 = v7;
    } else {
        m2 = v6;
    }
    At<u32>(frame, 0x26C) = (u32)a4;
    Fn_71000E4AF0((u8*)m2 + 0x1E190, (frame + 0x238), (frame + 0x26C), a5, (frame + 0x4));
    u64 v8 = self->mUnk6F02B8;
    u64 m3;
    if (v8 == 0) {
        Fn_710017316C(self);
        u64 v9 = self->mUnk6F02B8;
        m3 = v9;
    } else {
        m3 = v8;
    }
    u64 r4 = Fn_7100122EA0(m3, (frame + 0x4), (frame + 0x238), a6, 0x1, (frame + 0x208));
    f32 m5;
    f32 m6;
    f32 m7;
    if ((u32)r4 == 0) {
        f32 v10 = At<f32>(frame, 0x244);
        f32 v11 = At<f32>(frame, 0x248);
        f32 v12 = At<f32>(frame, 0x24C);
        m5 = v10;
        m6 = v11;
        m7 = v12;
    } else {
        f32 v13 = At<f32>(frame, 0x214);
        f32 v14 = At<f32>(frame, 0x25C);
        f32 v15 = At<f32>(frame, 0x260);
        f32 t9 = v13 * v14;
        f32 v16 = At<f32>(frame, 0x264);
        f32 t10 = v13 * v15;
        f32 v17 = At<f32>(frame, 0x23C);
        f32 v18 = At<f32>(frame, 0x240);
        f32 t11 = v13 * v16;
        f32 v19 = At<f32>(frame, 0x238);
        f32 t12 = t9 + v19;
        f32 t13 = t10 + v17;
        f32 t14 = t11 + v18;
        m5 = t12;
        m6 = t13;
        m7 = t14;
    }
    return {m5, m6, m7};
}

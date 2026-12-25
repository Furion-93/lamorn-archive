// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");
extern u8 G_710182C368[] __asm__("g_710182C368");
u64 Fn_710022EAD0(void*, u64, void*, u64, u64, void*, void*) __asm__("Fn_710022EAD0");
Floats4f Fn_RotationToQuat(void*) __asm__("_Z14RotationToQuatRK8Matrix34");

struct Obj22E8A0 {
    u8 mData[1];
};

u32 Init22E8A0(Obj22E8A0* self, u64 a1, u8* a2, u64 a3, u64 a4, u8* a5, u8* a6);

// 0x710022E8A0
u32 Init22E8A0(Obj22E8A0* self, u64 a1, u8* a2, u64 a3, u64 a4, u8* a5, u8* a6) {
    alignas(16) u8 frame[0xC80];
    At<u32>(a6, 0x0) = 0x0;
    At<u32>(a6, 0x8) = 0x0;
    At<void*>(frame, 0x80) = (frame + 0x4C);
    At<u32>(a6, 0x30) = 0x0;
    At<u32>(a6, 0x48) = 0x0;
    At<u32>(a6, 0x50) = 0x0;
    At<u32>(a6, 0x958) = 0x0;
    At<u32>(a6, 0x970) = 0x0;
    At<u32>(a6, 0x978) = 0x0;
    At<u32>(a6, 0xBC0) = 0x0;
    At<void*>(frame, 0x9A8) = (frame + 0x94);
    At<u32>(frame, 0x9B0) = 0x0;
    At<u32>(frame, 0x40) = 0x0;
    At<u8>(frame, 0x44) = 0x0;
    At<u32>(frame, 0x48) = 0x0;
    At<u32>(frame, 0x88) = 0x0;
    At<u8>(frame, 0x8C) = 0x0;
    At<u32>(frame, 0x90) = 0x0;
    At<u64>(frame, 0x998) = 0x0;
    At<u64>(frame, 0x9A0) = 0x0;
    At<u8>(frame, 0x9B4) = 0x0;
    At<u32>(frame, 0x9B8) = 0x0;
    At<u64>(frame, 0xC00) = 0x0;
    At<u64>(frame, 0xC08) = 0x0;
    At<void*>(frame, 0xC10) = (frame + 0x9BC);
    At<u32>(frame, 0xC18) = 0xFFFFFFFF;
    At<u64>(frame, 0x70) = 0x0;
    At<u64>(frame, 0x78) = 0x0;
    u64 r0 = Fn_710022EAD0(self, a1, a2, a3, a4, a5, (frame + 0x40));
    u32 m2;
    if ((((u32)r0 >> 0) & 1) != 0) {
        f32 v0 = At<f32>(a5, 0xC);
        f32 v1 = At<f32>(a5, 0x1C);
        f32 v2 = At<f32>(a5, 0x2C);
        u64 v3 = At<u64>(a2, 0xF80);
        Floats4f r1 = Fn_RotationToQuat(a5);
        u32 v4 = At<u32>(a2, 0x0);
        At<f32>(frame, 0xC) = v0;
        At<f32>(frame, 0x10) = v1;
        At<f32>(frame, 0x14) = v2;
        At<f32>(frame, 0x18) = r1.f0;
        At<f32>(frame, 0x1C) = r1.f1;
        At<f32>(frame, 0x20) = r1.f2;
        At<f32>(frame, 0x24) = r1.f3;
        At<u64>(frame, 0x28) = 0x0;
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = 0x0;
        At<u32>(frame, 0xC2C) = v4;
        u64 v5 = At<u64>((void*)v3, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x10);
        u64 r2 = ((u64 (*)(u64, void*, u64, void*, void*, void*, void*))v6)(v3, self, 0x2, (frame + 0xC), (frame + 0xC2C), (frame + 0x40), a6);
        m2 = (u32)r2;
    } else {
        m2 = 0x0;
    }
    u64 v7 = At<u64>(frame, 0xC08);
    if (v7 != 0) {
        u64 v8 = At<u64>(G_710182C358, 0);
        u64 v9 = At<u64>(G_710182C348, 0);
        u64 t0 = (u64)(v7 - v9);
        u64 t1 = (u64)(t0 >> 17);
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
        u64 t3 = (u64)((u8*)v8) + t2;
        u64 v10 = At<u64>((void*)t3, 0x0);
        u64 v11 = At<u64>(G_710182C368, 0);
        u64 t4 = (u64)((v10 == 0x0ull) ? v11 : v10);
        if (!(t4 == 0)) {
            u64 v12 = At<u64>((void*)t4, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x30);
            ((void (*)(u64, u64))v13)(t4, v7);
        }
    }
    u64 v14 = At<u64>(frame, 0x9A0);
    if (v14 != 0) {
        u64 v15 = At<u64>(G_710182C358, 0);
        u64 v16 = At<u64>(G_710182C348, 0);
        u64 t5 = (u64)(v14 - v16);
        u64 t6 = (u64)(t5 >> 17);
        u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
        u64 t8 = (u64)((u8*)v15) + t7;
        u64 v17 = At<u64>((void*)t8, 0x0);
        u64 v18 = At<u64>(G_710182C368, 0);
        u64 t9 = (u64)((v17 == 0x0ull) ? v18 : v17);
        if (!(t9 == 0)) {
            u64 v19 = At<u64>((void*)t9, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x30);
            ((void (*)(u64, u64))v20)(t9, v14);
        }
    }
    u64 v21 = At<u64>(frame, 0x78);
    if (v21 != 0) {
        u64 v22 = At<u64>(G_710182C358, 0);
        u64 v23 = At<u64>(G_710182C348, 0);
        u64 t10 = (u64)(v21 - v23);
        u64 t11 = (u64)(t10 >> 17);
        u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);
        u64 t13 = (u64)((u8*)v22) + t12;
        u64 v24 = At<u64>((void*)t13, 0x0);
        u64 v25 = At<u64>(G_710182C368, 0);
        u64 t14 = (u64)((v24 == 0x0ull) ? v25 : v24);
        if (!(t14 == 0)) {
            u64 v26 = At<u64>((void*)t14, 0x0);
            u64 v27 = At<u64>((void*)v26, 0x30);
            ((void (*)(u64, u64))v27)(t14, v21);
        }
    }
    u32 t15 = (u32)(m2 & 0x1u);
    return t15;
}

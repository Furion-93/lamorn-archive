// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv.py 92 % / 89 % covered in 125 inputs, 0 different.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100DACE8C(void*, u32, u32) __asm__("Fn_7100DACE8C");
u64 Fn_7100DB18BC(u64, u32) __asm__("Fn_7100DB18BC");
u32 Fn_7100DB18D0(u64, u32) __asm__("Fn_7100DB18D0");

struct ObjDB043C {
    u8 mData[1];
};

u64 Fn_7100DB043C(ObjDB043C* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_7100DB043C");

// 0x7100DB043C
u64 Fn_7100DB043C(ObjDB043C* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x90];
    u64 v0 = At<u64>(a1, 0x0);
    u32 v1 = At<u32>(a2, 0x0);
    u64 v2 = At<u64>((void*)v0, 0x20);
    u64 r0 = ((u64 (*)(void*, u32))v2)(a1, (u64)v1);
    Pair2 p1 = Fn_7100DACE8C(a2, 0xFFFFFFFC, 0xFFFFFFFC);
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    u64 t0 = (u64)(r1 >> 32);
    At<u64>(frame, 0x8) = y1;
    u32 t1 = (u32)((u32)t0 + 0x1u);
    u32 t2 = (u32)((u32)t0 + 0x2u);
    At<u32>(frame, 0x28) = t2;
    At<u32>(frame, 0x2C) = t1;
    u32 t3 = (u32)((u32)t0 + 0x3u);
    u32 t4 = (u32)((u32)t0 + 0x4u);
    At<u32>(frame, 0x1C) = t3;
    u32 t5 = (u32)((u32)t0 + 0x5u);
    u32 t6 = (u32)((u32)t0 + 0x7u);
    At<u32>(frame, 0x14) = t5;
    At<u32>(frame, 0x18) = t4;
    u32 t7 = (u32)((u32)t0 + 0x6u);
    u32 t8 = (u32)((u32)t0 + 0x8u);
    At<u32>(frame, 0x10) = t7;
    u64 m28;
    f32 m27;
    u64 l0 = (u64)((u64)self + 0xC4);
    u64 l1 = 0x0;
    for (;;) {
        u64 v3 = At<u64>(frame, 0x8);
        u64 t9 = (u64)(v3 + l1);
        u32 r2 = Fn_7100DB18D0(r0, (u64)(u32)t9);
        u64 r3 = Fn_7100DB18BC(r0, (u64)(u32)t0);
        u32 t10 = (u32)(r2 & (u32)r3);
        f32 m0;
        if (((t10 >> 0) & 1) == 0) {
            m0 = f0;
        } else {
            u64 v4 = At<u64>(a1, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x78);
            f32 r4 = ((f32 (*)(void*, u32, u64, u64))v5)(a1, (u64)v1, (u64)(u32)t0, (u64)(u32)t9);
            m0 = r4;
        }
        u32 v6 = At<u32>(frame, 0x2C);
        At<f32>((void*)l0, -0x20) = m0;
        u64 r5 = Fn_7100DB18BC(r0, (u64)v6);
        u32 t11 = (u32)(t10 & (u32)r5);
        f32 m3;
        if (((t11 >> 0) & 1) == 0) {
            m3 = f0;
        } else {
            u64 v7 = At<u64>(a1, 0x0);
            u32 v8 = At<u32>(frame, 0x2C);
            u64 v9 = At<u64>((void*)v7, 0x78);
            f32 r6 = ((f32 (*)(void*, u32, u32, u64))v9)(a1, (u64)v1, (u64)v8, (u64)(u32)t9);
            m3 = r6;
        }
        u32 v10 = At<u32>(frame, 0x28);
        At<f32>((void*)l0, -0x1C) = m3;
        u64 r7 = Fn_7100DB18BC(r0, (u64)v10);
        u32 t12 = (u32)(t11 & (u32)r7);
        f32 m6;
        if (((t12 >> 0) & 1) == 0) {
            m6 = f0;
        } else {
            u64 v11 = At<u64>(a1, 0x0);
            u32 v12 = At<u32>(frame, 0x28);
            u64 v13 = At<u64>((void*)v11, 0x78);
            f32 r8 = ((f32 (*)(void*, u32, u32, u64))v13)(a1, (u64)v1, (u64)v12, (u64)(u32)t9);
            m6 = r8;
        }
        u32 v14 = At<u32>(frame, 0x1C);
        At<f32>((void*)l0, -0x18) = m6;
        u64 r9 = Fn_7100DB18BC(r0, (u64)v14);
        u32 t13 = (u32)(t12 & (u32)r9);
        f32 m9;
        if (((t13 >> 0) & 1) == 0) {
            m9 = f0;
        } else {
            u64 v15 = At<u64>(a1, 0x0);
            u32 v16 = At<u32>(frame, 0x1C);
            u64 v17 = At<u64>((void*)v15, 0x78);
            f32 r10 = ((f32 (*)(void*, u32, u32, u64))v17)(a1, (u64)v1, (u64)v16, (u64)(u32)t9);
            m9 = r10;
        }
        u32 v18 = At<u32>(frame, 0x18);
        At<f32>((void*)l0, -0x14) = m9;
        u64 r11 = Fn_7100DB18BC(r0, (u64)v18);
        u32 t14 = (u32)(t13 & (u32)r11);
        f32 m12;
        if (((t14 >> 0) & 1) == 0) {
            m12 = f0;
        } else {
            u64 v19 = At<u64>(a1, 0x0);
            u32 v20 = At<u32>(frame, 0x18);
            u64 v21 = At<u64>((void*)v19, 0x78);
            f32 r12 = ((f32 (*)(void*, u32, u32, u64))v21)(a1, (u64)v1, (u64)v20, (u64)(u32)t9);
            m12 = r12;
        }
        u32 v22 = At<u32>(frame, 0x14);
        At<f32>((void*)l0, -0x10) = m12;
        u64 r13 = Fn_7100DB18BC(r0, (u64)v22);
        u32 t15 = (u32)(t14 & (u32)r13);
        f32 m15;
        if (((t15 >> 0) & 1) == 0) {
            m15 = f0;
        } else {
            u64 v23 = At<u64>(a1, 0x0);
            u32 v24 = At<u32>(frame, 0x14);
            u64 v25 = At<u64>((void*)v23, 0x78);
            f32 r14 = ((f32 (*)(void*, u32, u32, u64))v25)(a1, (u64)v1, (u64)v24, (u64)(u32)t9);
            m15 = r14;
        }
        u32 v26 = At<u32>(frame, 0x10);
        At<f32>((void*)l0, -0xC) = m15;
        u64 r15 = Fn_7100DB18BC(r0, (u64)v26);
        u32 t16 = (u32)(t15 & (u32)r15);
        f32 m18;
        if (((t16 >> 0) & 1) == 0) {
            m18 = f0;
        } else {
            u64 v27 = At<u64>(a1, 0x0);
            u32 v28 = At<u32>(frame, 0x10);
            u64 v29 = At<u64>((void*)v27, 0x78);
            f32 r16 = ((f32 (*)(void*, u32, u32, u64))v29)(a1, (u64)v1, (u64)v28, (u64)(u32)t9);
            m18 = r16;
        }
        At<f32>((void*)l0, -0x8) = m18;
        u64 r17 = Fn_7100DB18BC(r0, (u64)t6);
        u32 t17 = (u32)(t16 & (u32)r17);
        f32 m21;
        if (((t17 >> 0) & 1) == 0) {
            m21 = f0;
        } else {
            u64 v30 = At<u64>(a1, 0x0);
            u64 v31 = At<u64>((void*)v30, 0x78);
            f32 r18 = ((f32 (*)(void*, u32, u64, u64))v31)(a1, (u64)v1, (u64)t6, (u64)(u32)t9);
            m21 = r18;
        }
        At<f32>((void*)l0, -0x4) = m21;
        u64 r19 = Fn_7100DB18BC(r0, (u64)t8);
        u32 t18 = (u32)(t17 & (u32)r19);
        f32 m24;
        u64 m25;
        if (((t18 >> 0) & 1) == 0) {
            m24 = f0;
            m25 = r19;
        } else {
            u64 v32 = At<u64>(a1, 0x0);
            u64 v33 = At<u64>((void*)v32, 0x78);
            f32 r20 = ((f32 (*)(void*, u32, u64, u64))v33)(a1, (u64)v1, (u64)t8, (u64)(u32)t9);
            m24 = r20;
            m25 = 0x0;
        }
        At<f32>((void*)l0, 0x0) = m24;
        if ((u64)((u64)l1 + 0x1) != 0x9ull) {
            u64 nl0 = (u64)((u64)l0 + 0x24);
            u64 nl1 = (u64)((u64)l1 + 0x1);
            l0 = nl0;
            l1 = nl1;
            continue;
        } else {
            m28 = m25;
            m27 = m24;
            break;
        }
    }
    return m28;
}

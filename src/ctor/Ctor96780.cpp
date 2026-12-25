// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100096DF0(u64, u64) __asm__("Fn_7100096DF0");
u64 Fn_7100097324(u64, void*, u64) __asm__("Fn_7100097324");
void Fn_7100098290(u64, void*) __asm__("Fn_7100098290");

struct Obj96780 {
    u8 mData[1];
};

void Fn_7100096780(Obj96780* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_7100096780");

// 0x7100096780
void Fn_7100096780(Obj96780* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 loc0[0x78];
    alignas(8) u8 loc78[0xF8];
    At<u64>(loc0, 0x28) = 0xFFFFFFFFFFFFFFFF;
    u32 v0 = At<u32>(a1, 0x0);
    u32 v1 = At<u32>(a1, 0x4);
    u32 t0 = (u32)(v1 - v0);
    if (!(((u32)(v0 + 0x1u) != 0) ? t0 > 0x7FFFFFFEu : 1)) {
        At<void*>(loc0, 0x0) = a1;
        At<void*>(loc0, 0x18) = (loc78 + 0x1C);
        At<void*>(loc0, 0x20) = (loc78 + 0x8);
        At<void*>(loc0, 0x8) = (loc78 + 0x64);
        At<void*>(loc0, 0x10) = (loc78 + 0x50);
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = 0xC;
        u64 l3 = (u64)(u64)a1;
        u64 l4 = (u64)(u64)self;
        u64 l5 = 0x0;
        u64 l6 = 0xFFFFFFFF;
        u64 l7 = 0xFFFFFFFF;
        u64 l8 = (u64)v0;
        for (;;) {
            u64 v2 = At<u64>((void*)l4, 0x968);
            u32 t1 = (u32)((u32)l8 + (u32)l5);
            u64 t2 = (u64)(v2 + (u64)(s64)(s32)t1 * (u64)(s64)(s32)0x90u);
            u32 v3 = (u32)(s16)At<u16>((void*)t2, 0x6);
            u32 v4 = (u32)(s16)At<u16>((void*)t2, 0x4);
            u64 m6;
            u32 m10;
            u32 m9;
            if ((s32)v3 >= (s32)v4) {
                u64 m0;
                u32 m3;
                f32 l9 = l0;
                u64 l10 = l1;
                u64 l11 = l2;
                u64 l12 = 0xFFFFFFFF;
                u64 l13 = 0x0;
                u64 l14 = (u64)v4;
                for (;;) {
                    u64 v5 = At<u64>((void*)l4, 0xBD0);
                    u64 t3 = (u64)(l13 + (u64)(s16)(u32)l14);
                    u64 t4 = (u64)(v5 + t3 * l11);
                    u64 r0 = Fn_7100096DF0(a2, t4);
                    u32 v6 = (u32)(s16)At<u16>((void*)t2, 0x6);
                    u32 v7 = (u32)(s16)At<u16>((void*)t2, 0x4);
                    u32 t5 = (u32)(((u32)((u32)l12 + 0x1u) == 0) ? (u32)r0 : (u32)l12);
                    u32 t6 = (u32)(v6 - v7);
                    u32 t7 = (u32)(v7 & 0xFFFFu);
                    u32 t8 = (u32)(t6 + 0x1u);
                    if ((s32)(u32)(u64)((u64)l13 + 0x1) < (s32)t8) {
                        u64 nl10 = r0;
                        u64 nl11 = 0xC;
                        u64 nl12 = (u64)t5;
                        u64 nl13 = (u64)((u64)l13 + 0x1);
                        u64 nl14 = (u64)t7;
                        l10 = nl10;
                        l11 = nl11;
                        l12 = nl12;
                        l13 = nl13;
                        l14 = nl14;
                        continue;
                    } else {
                        m0 = r0;
                        m3 = t5;
                        break;
                    }
                }
                m6 = m0;
                m10 = m3;
                m9 = (u32)m0;
            } else {
                m6 = l1;
                m10 = 0xFFFF;
                m9 = 0xFFFF;
            }
            u32 v8 = (u32)(s16)At<u16>((void*)t2, 0x4E);
            u32 v9 = (u32)(s16)At<u16>((void*)t2, 0x4C);
            u32 m22;
            u64 m19;
            u64 m21;
            if ((s32)v8 >= (s32)v9) {
                u32 m16;
                u64 m13;
                u64 l15 = m6;
                u64 l16 = 0x0;
                u64 l17 = 0xFFFFFFFF;
                u64 l18 = (u64)v9;
                for (;;) {
                    u64 v10 = At<u64>((void*)l4, 0xBD0);
                    u64 t9 = (u64)(l16 + (u64)(s16)(u32)l18);
                    u64 t10 = (u64)(v10 + t9 * 0xCull);
                    u64 r1 = Fn_7100096DF0(a2, t10);
                    u32 v11 = (u32)(s16)At<u16>((void*)t2, 0x4E);
                    u32 v12 = (u32)(s16)At<u16>((void*)t2, 0x4C);
                    u32 t11 = (u32)(((u32)((u32)l17 + 0x1u) == 0) ? (u32)r1 : (u32)l17);
                    u32 t12 = (u32)(v11 - v12);
                    u32 t13 = (u32)(v12 & 0xFFFFu);
                    u32 t14 = (u32)(t12 + 0x1u);
                    if ((s32)(u32)(u64)((u64)l16 + 0x1) < (s32)t14) {
                        u64 nl15 = r1;
                        u64 nl16 = (u64)((u64)l16 + 0x1);
                        u64 nl17 = (u64)t11;
                        u64 nl18 = (u64)t13;
                        l15 = nl15;
                        l16 = nl16;
                        l17 = nl17;
                        l18 = nl18;
                        continue;
                    } else {
                        m16 = t11;
                        m13 = r1;
                        break;
                    }
                }
                u64 v13 = At<u64>(loc0, 0x0);
                m22 = m16;
                m19 = m13;
                m21 = v13;
            } else {
                m22 = 0xFFFF;
                m19 = 0xFFFF;
                m21 = l3;
            }
            f32 v14 = At<f32>((void*)t2, 0x14);
            f32 v15 = At<f32>((void*)t2, 0x18);
            u32 v16 = At<u32>((void*)t2, 0x0);
            u32 v17 = At<u32>((void*)t2, 0x30);
            u32 v18 = At<u32>((void*)t2, 0x34);
            u32 v19 = (u32)At<u8>((void*)t2, 0x44);
            if (!(v19 == 0)) {
                u64 v20 = At<u64>((void*)t2, 0x38);
                At<u64>(loc0, 0x68) = v20;
                u32 v21 = At<u32>((void*)t2, 0x40);
                At<u32>(loc0, 0x70) = v21;
            }
            f32 v22 = At<f32>((void*)t2, 0x5C);
            f32 v23 = At<f32>((void*)t2, 0x60);
            u32 v24 = At<u32>((void*)t2, 0x48);
            u32 v25 = At<u32>((void*)t2, 0x78);
            u32 v26 = At<u32>((void*)t2, 0x7C);
            u32 v27 = (u32)At<u8>((void*)t2, 0x8C);
            if (!(v27 == 0)) {
                u64 v28 = At<u64>((void*)t2, 0x80);
                At<u64>(loc0, 0x30) = v28;
                u32 v29 = At<u32>((void*)t2, 0x88);
                At<u32>(loc0, 0x38) = v29;
            }
            u64 t15 = (u64)(t2 + 0x50ull);
            u64 t16 = (u64)(t2 + 0x64ull);
            u64 v30 = At<u64>((void*)t15, 0x0);
            u32 v31 = At<u32>((void*)t15, 0x8);
            At<u32>(loc0, 0x60) = v31;
            At<u64>(loc0, 0x58) = v30;
            u64 v32 = At<u64>((void*)t16, 0x0);
            u64 v33 = At<u64>((void*)t16, 0x8);
            u32 v34 = At<u32>((void*)t16, 0x10);
            At<u32>(loc78, 0x0) = v16;
            At<u16>(loc78, 0x4) = (u16)m10;
            At<u16>(loc78, 0x6) = (u16)m9;
            u64 t17 = (u64)(t2 + 0x8ull);
            u64 v35 = At<u64>((void*)t17, 0x0);
            u32 v36 = At<u32>((void*)t17, 0x8);
            At<u32>(loc0, 0x50) = v34;
            u64 t18 = (u64)(t2 + 0x1Cull);
            At<f32>(loc78, 0x14) = v14;
            At<f32>(loc78, 0x18) = v15;
            u64 v37 = At<u64>(loc0, 0x20);
            At<u32>((void*)v37, 0x8) = v36;
            At<u64>((void*)v37, 0x0) = v35;
            At<u64>(loc0, 0x40) = v32;
            At<u64>(loc0, 0x48) = v33;
            u32 v38 = At<u32>((void*)t18, 0x10);
            u64 v39 = At<u64>((void*)t18, 0x0);
            u64 v40 = At<u64>((void*)t18, 0x8);
            u64 v41 = At<u64>(loc0, 0x18);
            At<u32>(loc78, 0x30) = v17;
            At<u32>(loc78, 0x34) = v18;
            At<u8>(loc78, 0x44) = (u8)v19;
            At<u32>((void*)v41, 0x10) = v38;
            At<u64>((void*)v41, 0x0) = v39;
            At<u64>((void*)v41, 0x8) = v40;
            if (!(v19 == 0)) {
                u64 v42 = At<u64>(loc0, 0x68);
                At<u64>(loc78, 0x38) = v42;
                u32 v43 = At<u32>(loc0, 0x70);
                At<u32>(loc78, 0x40) = v43;
            }
            At<u32>(loc78, 0x48) = v24;
            u64 v44 = At<u64>(loc0, 0x58);
            u32 v45 = At<u32>(loc0, 0x60);
            At<u16>(loc78, 0x4C) = (u16)m22;
            At<u16>(loc78, 0x4E) = (u16)(u32)m19;
            u64 v46 = At<u64>(loc0, 0x10);
            At<f32>(loc78, 0x5C) = v22;
            At<f32>(loc78, 0x60) = v23;
            At<u32>(loc78, 0x78) = v25;
            At<u32>(loc78, 0x7C) = v26;
            At<u8>(loc78, 0x8C) = (u8)v27;
            At<u64>((void*)v46, 0x0) = v44;
            At<u32>((void*)v46, 0x8) = v45;
            u64 v47 = At<u64>(loc0, 0x8);
            u64 v48 = At<u64>(loc0, 0x40);
            u64 v49 = At<u64>(loc0, 0x48);
            At<u64>((void*)v47, 0x0) = v48;
            At<u64>((void*)v47, 0x8) = v49;
            u32 v50 = At<u32>(loc0, 0x50);
            At<u32>((void*)v47, 0x10) = v50;
            if (!(v27 == 0)) {
                u64 v51 = At<u64>(loc0, 0x30);
                At<u64>(loc78, 0x80) = v51;
                u32 v52 = At<u32>(loc0, 0x38);
                At<u32>(loc78, 0x88) = v52;
            }
            u64 r2 = Fn_7100097324(a2, (loc78 + 0x0), v33);
            u32 t19 = (u32)(((s32)(u32)l7 < (s32)(u32)r2) ? (u32)l7 : (u32)r2);
            u32 t20 = (u32)(((s32)(u32)r2 > (s32)(u32)l6) ? (u32)r2 : (u32)l6);
            u32 t21 = (u32)(((u32)((u32)l7 + 0x1u) == 0) ? (u32)r2 : t19);
            u32 v53 = At<u32>((void*)m21, 0x0);
            u32 t22 = (u32)(((u32)((u32)l7 + 0x1u) == 0) ? (u32)r2 : t20);
            At<u32>(loc0, 0x28) = t21;
            At<u32>(loc0, 0x2C) = t22;
            if ((u32)(v53 + 0x1u) == 0) {
                break;
            } else {
                u32 v54 = At<u32>((void*)m21, 0x4);
                u32 t23 = (u32)((u32)l5 + 0x1u);
                u32 t24 = (u32)(v54 - v53);
                u32 t25 = (u32)(t24 + 0x1u);
                if ((s32)t25 > (s32)t23) {
                    u64 nl1 = r2;
                    u64 nl2 = 0xC;
                    u64 nl3 = m21;
                    u64 nl5 = (u64)t23;
                    u64 nl6 = (u64)t22;
                    u64 nl7 = (u64)t21;
                    u64 nl8 = (u64)v53;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    Fn_7100098290(a2, (loc0 + 0x28));
}

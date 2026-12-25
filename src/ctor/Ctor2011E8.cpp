// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u64 G_71013C2D30 __asm__("g_71013C2D30");
extern const u64 G_71013C2D38 __asm__("g_71013C2D38");
extern u64 G_71018238A0 __asm__("g_71018238A0");
extern u32 G_7101825398 __asm__("g_7101825398");
extern u32 G_710182EFB0 __asm__("g_710182EFB0");
void Fn_71000E76A0(void*, u64, void*, u64, void*, u64, void*, u64, u32) __asm__("Fn_71000E76A0");
void Fn_7100201830(u64, u64, void*, u64, u64, u64) __asm__("Fn_7100201830");
u64 Fn_RenderDrawContext_ApplyStates(u64, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj2011E8 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x88];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x17];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x321];
    u8 mUnk3D1;  // 0x3D1
};

u64 Fn_71002011E8(Obj2011E8* self, u8* a1, u64 a2, u64 a3, u64 a4) __asm__("Fn_71002011E8");

// 0x71002011E8
u64 Fn_71002011E8(Obj2011E8* self, u8* a1, u64 a2, u64 a3, u64 a4) {
    alignas(16) u8 frame[0x920];
    u32 v0 = (u32)self->mUnk90;
    At<u32>(frame, 0x54) = (u32)a4;
    At<u64>(frame, 0x48) = a2;
    u64 v1 = self->mUnkA8;
    At<u64>(frame, 0x38) = a3;
    At<u64>(frame, 0x40) = v1;
    u64 m37;
    if ((v0 != 0x0u) ? v1 == 0x0ull : 1) {
        m37 = (u64)(u64)self;
    } else {
        At<void*>(frame, 0x28) = (u8*)self + 0x50;
        u64 v2 = self->mUnk00;
        u64 v3 = At<u64>((void*)v2, 0xB0);
        u64 r0 = ((u64 (*)(void*))v3)(self);
        f32 v4 = At<f32>((void*)r0, 0x24);
        f32 v5 = At<f32>((void*)r0, 0x28);
        f32 v6 = At<f32>((void*)r0, 0x14);
        f32 v7 = At<f32>((void*)r0, 0x18);
        f32 v8 = At<f32>((void*)r0, 0x20);
        f32 v9 = At<f32>((void*)r0, 0x10);
        f32 v10 = At<f32>((void*)r0, 0x0);
        f32 v11 = At<f32>((void*)r0, 0x4);
        At<u8>(frame, 0x8C) = 0x2;
        f32 t0 = -(v7 * v4);
        f32 t1 = __builtin_elementwise_fma(v6, v5, t0);
        f32 t2 = -(v9 * v5);
        f32 t3 = __builtin_elementwise_fma(v7, v8, t2);
        f32 t4 = -(v6 * v8);
        f32 t5 = __builtin_elementwise_fma(v9, v4, t4);
        f32 v12 = At<f32>((void*)r0, 0x8);
        At<u64>(frame, 0x90) = 0x400000001;
        At<u16>(frame, 0xBD) = 0xFFFF;
        At<u64>(frame, 0xC0) = 0x1FFFFFFFF;
        At<u64>(frame, 0xC8) = 0x0;
        u32 v13 = (u32)At<u8>(a1, 0x9B5);
        At<u32>(frame, 0x98) = 0x1;
        At<u64>(frame, 0x9C) = 0x0;
        At<u32>(frame, 0x34) = v13;
        At<u64>(frame, 0xA4) = 0x0;
        At<u64>(frame, 0xAC) = 0x0;
        At<u64>(frame, 0xB4) = 0x0;
        At<u8>(frame, 0xBC) = 0x0;
        At<u8>(frame, 0xBF) = 0x0;
        At<u64>(frame, 0xD0) = 0x1;
        At<u64>(frame, 0xD8) = 0x100000000;
        f32 t6 = v11 * t3;
        f32 t7 = __builtin_elementwise_fma(v10, t1, t6);
        u64 v14 = G_71018238A0;
        At<u16>(frame, 0x128) = 0xFF0F;
        At<u32>(frame, 0xF4) = 0xFFFFFFFF;
        u32 v15 = G_7101825398;
        u64 v16 = G_71013C2D30;
        u64 v17 = G_71013C2D38;
        f32 t8 = __builtin_elementwise_fma(v12, t5, t7);
        u64 v18 = At<u64>((void*)v14, 0x0);
        u64 v19 = At<u64>((void*)v14, 0x8);
        At<u64>(frame, 0x184) = 0x3F800000;
        u32 v20 = G_710182EFB0;
        At<u32>(frame, 0x18C) = v15;
        At<u64>(frame, 0x194) = 0x3F80000000000000;
        At<u64>(frame, 0xE4) = v18;
        At<u32>(frame, 0xE0) = 0x0;
        At<u32>(frame, 0x12C) = 0x0;
        At<u32>(frame, 0x170) = 0x1;
        At<u64>(frame, 0x17C) = v17;
        At<u64>(frame, 0x174) = v16;
        At<u64>(frame, 0xEC) = v19;
        At<u32>(frame, 0x190) = v20;
        u32 t9 = (u32)((t8 < 0.0f) ? 1 : 0);
        At<u32>(frame, 0x88) = 0x4;
        At<u8>(frame, 0x8D) = (u8)t9;
        Fn_RenderDrawContext_ApplyStates((u64)(u64)a1, (frame + 0x88));
        u32 v21 = (u32)At<u8>(a1, 0x9B4);
        At<u8>(frame, 0x8D) = 0x0;
        At<u32>(frame, 0x98) = 0x1;
        At<u64>(frame, 0x9C) = 0x0;
        At<u64>(frame, 0xA4) = 0x0;
        At<u64>(frame, 0xAC) = 0x0;
        At<u64>(frame, 0xB4) = 0x0;
        At<u8>(frame, 0xBC) = 0x0;
        At<u8>(frame, 0xBF) = 0x0;
        At<u32>(frame, 0xE0) = 0x0;
        At<u32>(frame, 0xC) = v21;
        At<u32>(frame, 0x12C) = 0x0;
        At<u32>(frame, 0x170) = 0x1;
        At<u64>(frame, 0x174) = v16;
        At<u64>(frame, 0x90) = 0x400000001;
        At<u64>(frame, 0x17C) = v17;
        At<u16>(frame, 0xBD) = 0xFFFF;
        At<void*>(frame, 0x18) = a1;
        At<u64>(frame, 0xC0) = 0x1FFFFFFFF;
        At<u64>(frame, 0xC8) = 0x0;
        At<u64>(frame, 0xD0) = 0x1;
        At<u64>(frame, 0xD8) = 0x100000000;
        u64 v22 = At<u64>((void*)v14, 0x0);
        u64 v23 = At<u64>((void*)v14, 0x8);
        At<u64>(frame, 0xE4) = v22;
        At<u64>(frame, 0xEC) = v23;
        At<u32>(frame, 0xF4) = 0xFFFFFFFF;
        At<u16>(frame, 0x128) = 0xFF0F;
        At<u64>(frame, 0x184) = 0x3F800000;
        u32 v24 = G_7101825398;
        At<u32>(frame, 0x18C) = v24;
        u32 v25 = G_710182EFB0;
        At<u32>(frame, 0x190) = v25;
        At<u64>(frame, 0x194) = 0x3F80000000000000;
        At<u32>(frame, 0x88) = 0x2;
        At<u8>(frame, 0x8C) = 0x2;
        Fn_RenderDrawContext_ApplyStates((u64)(u64)a1, (frame + 0x88));
        u64 v26 = At<u64>(frame, 0x38);
        u32 v27 = G_7101825398;
        At<u16>(frame, 0x7D9) = 0xFFFF;
        At<u16>(frame, 0x844) = 0xFF0F;
        At<u64>(frame, 0x7DC) = 0x1FFFFFFFF;
        At<u64>(frame, 0x7E4) = 0x0;
        At<u32>(frame, 0x810) = 0xFFFFFFFF;
        At<u32>(frame, 0x8A8) = v27;
        u32 v28 = G_710182EFB0;
        At<u64>(frame, 0x10) = v16;
        At<u64>(frame, 0x890) = v16;
        At<u64>(frame, 0x7B8) = 0x0;
        At<u64>(frame, 0x7C0) = 0x0;
        At<u64>(frame, 0x7C8) = 0x0;
        At<u64>(frame, 0x7D0) = 0x0;
        At<u8>(frame, 0x7D8) = 0x0;
        At<u8>(frame, 0x7DB) = 0x0;
        At<u32>(frame, 0x848) = 0x0;
        At<u32>(frame, 0x8AC) = v28;
        At<u32>(frame, 0x88C) = 0x1;
        At<u64>(frame, 0x8B0) = 0x3F80000000000000;
        u64 v29 = At<u64>((void*)v14, 0x0);
        u64 v30 = At<u64>((void*)v14, 0x8);
        u64 v31 = At<u64>(frame, 0x40);
        At<u64>(frame, 0x898) = v17;
        At<u64>(frame, 0x8A0) = 0x3F800000;
        At<u32>(frame, 0x7B4) = 0x1;
        At<u32>(frame, 0x7FC) = 0x0;
        At<u64>(frame, 0x20) = v17;
        At<u16>(frame, 0x7A8) = 0x2;
        At<u64>(frame, 0x808) = v30;
        u32 v32 = (u32)self->mUnk3D1;
        At<u64>(frame, 0x800) = v29;
        u32 v33 = (u32)(s8)At<u8>((void*)v26, 0x9);
        u32 t10 = (u32)(v33 + v32);
        u32 v34 = (u32)At<u8>((void*)v26, 0x8);
        u32 v35 = (u32)At<u8>((void*)v26, 0xA);
        u32 t11 = (u32)(((s32)v35 < (s32)t10) ? v35 : t10);
        u32 t12 = (u32)(((s32)t10 < (s32)v34) ? v34 : t11);
        At<u32>(frame, 0x7A4) = 0x9;
        At<u32>(frame, 0x5A0) = 0xFFFFFFFE;
        At<u64>(frame, 0x7AC) = 0x400000001;
        At<u64>(frame, 0x7EC) = 0x1;
        At<u64>(frame, 0x7F4) = 0x100000000;
        u32 v36 = (u32)At<u16>((void*)v31, 0x10);
        u32 t13 = (u32)(v36 - 0x1u);
        u32 t14 = (u32)(s16)t13;
        u32 t15 = (u32)(((s32)t14 < (s32)t12) ? t14 : t12);
        u32 t16 = (u32)(t15 & 0xFFu);
        Fn_memset((frame + 0x5A8), 0x0, 0x1F8);
        u64 v37 = At<u64>(frame, 0x48);
        u64 v38 = At<u64>((void*)v37, 0x18);
        if (!(v38 == 0)) {
            u32 v39 = (u32)At<u16>((void*)v38, 0x1C);
            if (v39 == 0) {
                u32 v40 = (u32)At<u16>((void*)v38, 0x1E);
                if (v40 != 0) {
                    u32 v41 = At<u32>((void*)v38, 0x0);
                    At<u32>(frame, 0x5A0) = v41;
                    u32 v42 = At<u32>((void*)v38, 0x18);
                    u64 v43 = At<u64>((void*)v38, 0x8);
                    u64 v44 = At<u64>((void*)v38, 0x10);
                    At<u64>(frame, 0x5A8) = v43;
                    At<u64>(frame, 0x5B0) = v44;
                    At<u32>(frame, 0x5B8) = v42;
                    if (!(v39 == 0)) {
                        u32 m0;
                        u64 l0 = 0x2C;
                        u64 l1 = 0x20;
                        for (;;) {
                            u64 t17 = (u64)(v38 + l1);
                            u64 t18 = (u64)((u64)(u64)((frame + 0x5A0)) + l1);
                            u64 v45 = At<u64>((void*)t17, 0x0);
                            u64 v46 = At<u64>((void*)t17, 0x8);
                            At<u64>((void*)t18, 0x0) = v45;
                            At<u64>((void*)t18, 0x8) = v46;
                            u64 t19 = (u64)&((u64*)((u8*)v38))[l0];
                            u64 v47 = At<u64>((void*)t19, 0x0);
                            u64 t20 = (u64)&((u64*)((frame + 0x5A0)))[l0];
                            At<u64>((void*)t20, 0x0) = v47;
                            u32 v48 = (u32)At<u16>((void*)v38, 0x1C);
                            if ((u64)(u64)((u8*)l0 - 0x2B) < (u64)v48) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                                u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m0 = v48;
                                break;
                            }
                        }
                        At<u16>(frame, 0x5BC) = (u16)m0;
                    }
                    u32 v49 = (u32)At<u16>((void*)v38, 0x1E);
                    if (v49 != 0) {
                        u32 t21 = (u32)(0x14u - v49);
                        u64 l2 = (u64)t21;
                        for (;;) {
                            u64 t22 = (u64)((u64)(u64)((u8*)v38 + 0x20) + ((u64)(u32)(u32)l2 << 4));
                            u64 v50 = At<u64>((void*)t22, 0x0);
                            u64 v51 = At<u64>((void*)t22, 0x8);
                            u64 t23 = (u64)((u64)(u64)((frame + 0x5C0)) + ((u64)(u32)(u32)l2 << 4));
                            At<u64>((void*)t23, 0x0) = v50;
                            At<u64>((void*)t23, 0x8) = v51;
                            u64 t24 = (u64)&((u64*)((u8*)v38 + 0x160))[(u64)(u32)(u32)l2];
                            u64 v52 = At<u64>((void*)t24, 0x0);
                            u64 t25 = (u64)&((u64*)((frame + 0x700)))[(u64)(u32)(u32)l2];
                            At<u64>((void*)t25, 0x0) = v52;
                            u32 t26 = (u32)((u32)l2 + 0x1u);
                            if (t26 != 0x14u) {
                                l2 = (u64)t26;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 v53 = (u32)At<u16>((void*)v38, 0x1E);
                        At<u16>(frame, 0x5BE) = (u16)v53;
                    }
                }
            } else {
                u32 v54 = At<u32>((void*)v38, 0x0);
                At<u32>(frame, 0x5A0) = v54;
                u32 v55 = At<u32>((void*)v38, 0x18);
                u64 v56 = At<u64>((void*)v38, 0x8);
                u64 v57 = At<u64>((void*)v38, 0x10);
                At<u64>(frame, 0x5A8) = v56;
                At<u64>(frame, 0x5B0) = v57;
                At<u32>(frame, 0x5B8) = v55;
                if (!(v39 == 0)) {
                    u32 m16;
                    u64 l3 = 0x2C;
                    u64 l4 = 0x20;
                    for (;;) {
                        u64 t27 = (u64)(v38 + l4);
                        u64 t28 = (u64)((u64)(u64)((frame + 0x5A0)) + l4);
                        u64 v58 = At<u64>((void*)t27, 0x0);
                        u64 v59 = At<u64>((void*)t27, 0x8);
                        At<u64>((void*)t28, 0x0) = v58;
                        At<u64>((void*)t28, 0x8) = v59;
                        u64 t29 = (u64)&((u64*)((u8*)v38))[l3];
                        u64 v60 = At<u64>((void*)t29, 0x0);
                        u64 t30 = (u64)&((u64*)((frame + 0x5A0)))[l3];
                        At<u64>((void*)t30, 0x0) = v60;
                        u32 v61 = (u32)At<u16>((void*)v38, 0x1C);
                        if ((u64)(u64)((u8*)l3 - 0x2B) < (u64)v61) {
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x10;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            m16 = v61;
                            break;
                        }
                    }
                    At<u16>(frame, 0x5BC) = (u16)m16;
                }
                u32 v62 = (u32)At<u16>((void*)v38, 0x1E);
                if (v62 != 0) {
                    u32 t31 = (u32)(0x14u - v62);
                    u64 l5 = (u64)t31;
                    for (;;) {
                        u64 t32 = (u64)((u64)(u64)((u8*)v38 + 0x20) + ((u64)(u32)(u32)l5 << 4));
                        u64 v63 = At<u64>((void*)t32, 0x0);
                        u64 v64 = At<u64>((void*)t32, 0x8);
                        u64 t33 = (u64)((u64)(u64)((frame + 0x5C0)) + ((u64)(u32)(u32)l5 << 4));
                        At<u64>((void*)t33, 0x0) = v63;
                        At<u64>((void*)t33, 0x8) = v64;
                        u64 t34 = (u64)&((u64*)((u8*)v38 + 0x160))[(u64)(u32)(u32)l5];
                        u64 v65 = At<u64>((void*)t34, 0x0);
                        u64 t35 = (u64)&((u64*)((frame + 0x700)))[(u64)(u32)(u32)l5];
                        At<u64>((void*)t35, 0x0) = v65;
                        u32 t36 = (u32)((u32)l5 + 0x1u);
                        if (t36 != 0x14u) {
                            l5 = (u64)t36;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v66 = (u32)At<u16>((void*)v38, 0x1E);
                    At<u16>(frame, 0x5BE) = (u16)v66;
                }
            }
        }
        u64 v67 = At<u64>((void*)v37, 0x20);
        At<u32>(frame, 0x58) = 0x0;
        At<u32>(frame, 0x80) = 0xFFFFFFFF;
        u32 t37 = (u32)(s16)t12;
        Fn_71000E76A0((frame + 0x88), v37, (frame + 0x5A0), v67, (u8*)self + 0x218, 0x0, (frame + 0x58), 0x1, 0x0);
        u64 v68 = self->mUnk00;
        At<u32>(frame, 0x560) = 0x1;
        u64 v69 = At<u64>((void*)v68, 0xD0);
        ((void (*)(void*, void*, u64))v69)(self, (frame + 0x90), 0x1);
        u64 v70 = At<u64>(frame, 0x18);
        Fn_RenderDrawContext_ApplyStates(v70, (frame + 0x7A4));
        u64 v71 = At<u64>(frame, 0x28);
        u32 v72 = At<u32>(frame, 0x54);
        u32 t38 = (u32)(((s32)t37 < (s32)0x0u) ? 0x0u : t16);
        Fn_7100201830(v71, v70, (frame + 0x88), (u64)v72, (u64)t38, 0x0);
        At<u8>(frame, 0x8D) = 0x0;
        At<u32>(frame, 0x98) = 0x1;
        At<u64>(frame, 0x90) = 0x400000001;
        At<u16>(frame, 0xBD) = 0xFFFF;
        At<u64>(frame, 0x9C) = 0x0;
        At<u64>(frame, 0xA4) = 0x0;
        At<u64>(frame, 0xAC) = 0x0;
        At<u64>(frame, 0xB4) = 0x0;
        At<u8>(frame, 0xBC) = 0x0;
        At<u8>(frame, 0xBF) = 0x0;
        At<u64>(frame, 0xC0) = 0x1FFFFFFFF;
        At<u64>(frame, 0xC8) = 0x0;
        At<u64>(frame, 0xD0) = 0x1;
        At<u64>(frame, 0xD8) = 0x100000000;
        u64 v73 = G_71018238A0;
        u64 v74 = At<u64>((void*)v73, 0x0);
        u64 v75 = At<u64>((void*)v73, 0x8);
        u64 v76 = At<u64>(frame, 0x20);
        u64 v77 = At<u64>(frame, 0x10);
        At<u32>(frame, 0xF4) = 0xFFFFFFFF;
        At<u32>(frame, 0xE0) = 0x0;
        At<u32>(frame, 0x12C) = 0x0;
        At<u32>(frame, 0x170) = 0x1;
        At<u64>(frame, 0x17C) = v76;
        At<u64>(frame, 0x174) = v77;
        At<u64>(frame, 0xE4) = v74;
        At<u64>(frame, 0xEC) = v75;
        At<u16>(frame, 0x128) = 0xFF0F;
        At<u32>(frame, 0x88) = 0x2;
        At<u64>(frame, 0x184) = 0x3F800000;
        u32 v78 = G_7101825398;
        At<u32>(frame, 0x18C) = v78;
        u32 v79 = G_710182EFB0;
        At<u32>(frame, 0x190) = v79;
        At<u64>(frame, 0x194) = 0x3F80000000000000;
        u32 v80 = At<u32>(frame, 0xC);
        At<u8>(frame, 0x8C) = (u8)v80;
        Fn_RenderDrawContext_ApplyStates(v70, (frame + 0x88));
        At<u8>(frame, 0x8C) = 0x2;
        At<u32>(frame, 0x98) = 0x1;
        At<u64>(frame, 0x90) = 0x400000001;
        At<u64>(frame, 0x9C) = 0x0;
        At<u16>(frame, 0xBD) = 0xFFFF;
        At<u64>(frame, 0xA4) = 0x0;
        At<u64>(frame, 0xAC) = 0x0;
        At<u64>(frame, 0xB4) = 0x0;
        At<u8>(frame, 0xBC) = 0x0;
        At<u8>(frame, 0xBF) = 0x0;
        At<u32>(frame, 0xE0) = 0x0;
        At<u32>(frame, 0x12C) = 0x0;
        At<u32>(frame, 0x170) = 0x1;
        At<u64>(frame, 0x174) = v77;
        At<u64>(frame, 0x17C) = v76;
        At<u64>(frame, 0xC0) = 0x1FFFFFFFF;
        At<u64>(frame, 0xC8) = 0x0;
        At<u64>(frame, 0xD0) = 0x1;
        At<u64>(frame, 0xD8) = 0x100000000;
        u64 v81 = At<u64>((void*)v73, 0x0);
        u64 v82 = At<u64>((void*)v73, 0x8);
        At<u64>(frame, 0xE4) = v81;
        At<u32>(frame, 0xF4) = 0xFFFFFFFF;
        At<u16>(frame, 0x128) = 0xFF0F;
        At<u64>(frame, 0xEC) = v82;
        At<u64>(frame, 0x184) = 0x3F800000;
        u32 v83 = G_7101825398;
        At<u32>(frame, 0x18C) = v83;
        u32 v84 = G_710182EFB0;
        At<u32>(frame, 0x190) = v84;
        At<u64>(frame, 0x194) = 0x3F80000000000000;
        At<u32>(frame, 0x88) = 0x4;
        u32 v85 = At<u32>(frame, 0x34);
        At<u8>(frame, 0x8D) = (u8)v85;
        u64 r9 = Fn_RenderDrawContext_ApplyStates(v70, (frame + 0x88));
        m37 = r9;
    }
    return m37;
}

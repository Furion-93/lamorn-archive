// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_71018238A0[] __asm__("g_71018238A0");
extern u8 G_7101825398[] __asm__("g_7101825398");
extern f32 G_7101826934 __asm__("g_7101826934");
extern u8 G_710182EFB0[] __asm__("g_710182EFB0");
u64 Fn_710001D650(void*, void*, void*) __asm__("Fn_710001D650");
void Fn_710001D800(void*, u64, u64, u64) __asm__("Fn_710001D800");
u64 Fn_71000E8BEC(void*, void*, u64, void*, u64, void*) __asm__("Fn_71000E8BEC");
u64 Fn_RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
u64 Fn_RenderDrawContext_SetStates(u64, void*) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
void Fn_ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct ObjE87B0 {
    u8 mPad0[0x40];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x17];
    u64 mUnk58;  // 0x58
};

u64 Fn_71000E87B0(ObjE87B0* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_71000E87B0");

// 0x71000E87B0
u64 Fn_71000E87B0(ObjE87B0* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x510];
    u32 v0 = (u32)self->mUnk40;
    u64 v1 = self->mUnk58;
    u64 m50;
    if ((v0 != 0x0u) ? v1 == 0x0ull : 1) {
        m50 = (u64)(u64)self;
    } else {
        u64 v2 = (u64)(s8)At<u8>(a1, 0xC);
        u64 t0 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x2CCu);
        u64 t1 = (u64)(t0 + 0x10ull);
        u32 v3 = (u32)At<u8>(a2, 0x514);
        u64 t2 = (u64)((v3 == 0x0u) ? (u64)(u64)((u8*)self + 0x8) : (u64)(u64)((u8*)a2 + 0x4E4));
        Fn_memcpy((u64)(u64)(frame + 0x138), t2, 0x30);
        Fn_ViewTransforms_SetView(t1, (frame + 0x138));
        u32 v4 = (u32)At<u8>(a3, 0x2);
        u32 m5;
        u32 m4;
        f32 m0;
        if (v4 != 0) {
            f32 t3 = (f32)(u32)v4;
            f32 v5 = G_7101826934;
            u32 v6 = (u32)At<u8>(a3, 0x1);
            At<u8>(frame, 0x37C) = (u8)v6;
            u32 v7 = (u32)At<u8>(a3, 0x0);
            f32 t4 = v5 * t3;
            f32 t5 = 1.0f - t4;
            f32 t6 = (t5 < 0.0f) ? 0.0f : t5;
            f32 t7 = __builtin_elementwise_fma(t6, -2.0f, 2.0f);
            f32 t8 = t6 + t6;
            f32 t9 = (t6 < 0.5f) ? t8 : 1.0f;
            f32 t10 = (t6 < 0.5f) ? 1.0f : t7;
            At<f32>(frame, 0x380) = t9;
            m5 = v7;
            m4 = 0x2;
            m0 = t10;
        } else {
            u32 v8 = (u32)At<u8>(a3, 0x1);
            m5 = v8;
            m4 = 0x1;
            m0 = 1.0f;
        }
        At<u8>(frame, 0x374) = (u8)m5;
        At<u32>(frame, 0x370) = m4;
        u64 t11 = (u64)((u64)(u64)((frame + 0x374)) + ((u64)(u32)m4 << 3));
        At<void*>(frame, 0x8) = (frame + 0x488);
        At<f32>(frame, 0x378) = m0;
        At<u64>(frame, 0x4A8) = t11;
        At<void*>(frame, 0x0) = (frame + 0x18);
        u64 m44;
        f32 l0 = m0;
        u64 l1 = (u64)(u64)(frame + 0x374);
        for (;;) {
            u64 r2 = Fn_710001D650((frame + 0x138), a1, a2);
            f32 v9 = At<f32>((void*)l1, 0x4);
            u32 v10 = (u32)At<u8>(a2, 0x4E2);
            if ((v9 < 1.0f) ? v10 == 0x0u : 0) {
                At<u64>(frame, 0x14C) = 0x5;
            }
            u32 v11 = At<u32>(frame, 0x370);
            At<u8>(frame, 0x130) = 0x0;
            u32 v12 = (u32)At<u8>((void*)l1, 0x0);
            u32 m32;
            u64 m30;
            if ((s32)v11 < (s32)0x2u) {
                m32 = v12;
                m30 = r2;
            } else {
                u32 v13 = (u32)At<u8>(a3, 0x0);
                u32 m25;
                u64 m23;
                if (v12 == v13) {
                    At<u16>(frame, 0x388) = 0x2;
                    u64 v14 = At<u64>(G_71018238A0, 0);
                    At<u8>(frame, 0x3BB) = 0x0;
                    At<u64>(frame, 0x3A4) = 0x0;
                    At<u64>(frame, 0x3AC) = 0x0;
                    At<u64>(frame, 0x3B1) = 0x0;
                    u64 v15 = At<u64>((void*)v14, 0x0);
                    u64 v16 = At<u64>((void*)v14, 0x8);
                    At<u32>(frame, 0x3DC) = 0x0;
                    At<u32>(frame, 0x428) = 0x0;
                    At<u32>(frame, 0x46C) = 0x1;
                    At<u32>(frame, 0x394) = 0x1;
                    At<u32>(frame, 0x3A0) = 0x0;
                    At<u8>(frame, 0x130) = 0x1;
                    At<void*>(frame, 0x10) = a1;
                    At<u64>(frame, 0x3E8) = v16;
                    At<u64>(frame, 0x3E0) = v15;
                    u64 v17 = At<u64>(G_71013C2D30, 0);
                    u64 v18 = At<u64>(G_71013C2D30, 0x8);
                    At<u64>(frame, 0x478) = v18;
                    At<u64>(frame, 0x470) = v17;
                    At<u64>(frame, 0x480) = 0x3F800000;
                    At<u64>(frame, 0x398) = 0x3F800000;
                    At<u64>(frame, 0x38C) = 0x400000001;
                    At<u16>(frame, 0x3B9) = 0xFFFF;
                    At<u64>(frame, 0x3BC) = 0x1FFFFFFFF;
                    At<u64>(frame, 0x3C4) = 0x0;
                    At<u64>(frame, 0x3CC) = 0x1;
                    At<u64>(frame, 0x3D4) = 0x100000000;
                    At<u32>(frame, 0x3F0) = 0xFFFFFFFF;
                    At<u16>(frame, 0x424) = 0xFF0F;
                    u32 v19 = At<u32>(G_7101825398, 0);
                    At<u32>(frame, 0x488) = v19;
                    u32 v20 = At<u32>(G_710182EFB0, 0);
                    At<u32>(frame, 0x48C) = v20;
                    u64 v21 = At<u64>(frame, 0x0);
                    u64 v22 = At<u64>(frame, 0x8);
                    At<u64>((void*)v22, 0x8) = 0x3F80000000000000;
                    At<u32>(frame, 0x384) = 0x1000;
                    Fn_memcpy(v21, (u64)(u64)(u8*)a1 + 0x9B0, 0x38);
                    u32 v23 = At<u32>(a1, 0x9E8);
                    u64 v24 = (u64)(s32)At<u32>(a1, 0x9EC);
                    At<u32>(frame, 0x50) = v23;
                    At<u32>(frame, 0x54) = (u32)v24;
                    if ((u32)v24 != 0) {
                        u64 t12 = (u64)(v24 + (v24 << 1));
                        u64 t13 = (u64)(t12 << 4);
                        Fn_memcpy((u64)(u64)(frame + 0x58), (u64)(u64)(u8*)a1 + 0x9F0, t13);
                    }
                    u32 v25 = (u32)At<u16>(a1, 0xA50);
                    At<u16>(frame, 0xB8) = (u16)v25;
                    u64 v26 = (u64)(s32)At<u32>(a1, 0xA54);
                    At<u32>(frame, 0xBC) = (u32)v26;
                    if ((u32)v26 != 0) {
                        u64 t14 = (u64)(v26 << 4);
                        Fn_memcpy((u64)(u64)(frame + 0xC0), (u64)(u64)(u8*)a1 + 0xA58, t14);
                    }
                    Fn_memcpy((u64)(u64)(frame + 0x100), (u64)(u64)(u8*)a1 + 0xA98, 0x2C);
                    u64 r7 = Fn_RenderDrawContext_ApplyStates(a1, (frame + 0x384));
                    u32 v27 = (u32)At<u8>((void*)l1, 0x0);
                    m25 = v27;
                    m23 = r7;
                } else {
                    m25 = v12;
                    m23 = r2;
                }
                m32 = m25;
                m30 = m23;
            }
            u64 v28 = At<u64>(a2, 0x0);
            u32 v29 = At<u32>((void*)v28, 0x3B0);
            u32 v30 = At<u32>((void*)v28, 0x3B4);
            u64 t15 = (u64)((v30 == 0x1u) ? 0x3ull : 0x0ull + 1);
            u64 t16 = (u64)((v29 == 0x2u) ? 0x4ull : t15);
            u64 v31 = At<u64>((void*)v1, 0x18);
            u64 t17 = (u64)(v31 + (u64)(u64)(u32)m32 * (u64)(u64)(u32)0x60u);
            u64 t18 = (u64)(t17 + (t16 << 4));
            u64 v32 = At<u64>((void*)t18, 0x8);
            u64 m42;
            if (v32 == 0) {
                m42 = m30;
            } else {
                u64 v33 = At<u64>((void*)t18, 0x0);
                u64 t19 = (u64)(v32 << 1);
                u64 m39;
                u64 l2 = m30;
                u64 l3 = t19;
                u64 l4 = v33;
                for (;;) {
                    u64 v34 = At<u64>(a2, 0x0);
                    u32 v35 = (u32)At<u16>((void*)l4, 0x0);
                    u64 v36 = At<u64>((void*)v1, 0x8);
                    u64 t20 = (u64)(v36 + ((u64)v35 << 4));
                    u64 v37 = At<u64>((void*)v34, 0x28);
                    u32 v38 = At<u32>((void*)t20, 0xC);
                    u32 v39 = (u32)At<u8>((void*)v37, 0x12C);
                    u64 m38;
                    if (((v39 >> 0) & 1) != 0) {
                        u64 m34;
                        if (((v39 >> 1) & 1) == 0) {
                            u32 v40 = At<u32>((void*)v37, 0x128);
                            u64 m33;
                            if ((u32)(v40 & v38) == 0) {
                                u32 v41 = (u32)At<u8>(a2, 0x4E2);
                                Fn_710001D800((frame + 0x138), v1, (u64)v35, (u64)v41);
                                u64 r9 = Fn_71000E8BEC(self, a1, v1, a2, (u64)v35, (frame + 0x160));
                                m33 = r9;
                            } else {
                                m33 = l2;
                            }
                            m34 = m33;
                        } else {
                            u32 v42 = (u32)At<u8>(a2, 0x4E2);
                            Fn_710001D800((frame + 0x138), v1, (u64)v35, (u64)v42);
                            u64 r11 = Fn_71000E8BEC(self, a1, v1, a2, (u64)v35, (frame + 0x160));
                            m34 = r11;
                        }
                        m38 = m34;
                    } else {
                        u32 v43 = At<u32>((void*)v37, 0x124);
                        u64 m37;
                        if ((u32)(v43 & (u32)~v38) != 0) {
                            m37 = l2;
                        } else {
                            u64 m36;
                            if (((v39 >> 1) & 1) == 0) {
                                u32 v44 = At<u32>((void*)v37, 0x128);
                                u64 m35;
                                if ((u32)(v44 & v38) == 0) {
                                    u32 v45 = (u32)At<u8>(a2, 0x4E2);
                                    Fn_710001D800((frame + 0x138), v1, (u64)v35, (u64)v45);
                                    u64 r13 = Fn_71000E8BEC(self, a1, v1, a2, (u64)v35, (frame + 0x160));
                                    m35 = r13;
                                } else {
                                    m35 = l2;
                                }
                                m36 = m35;
                            } else {
                                u32 v46 = (u32)At<u8>(a2, 0x4E2);
                                Fn_710001D800((frame + 0x138), v1, (u64)v35, (u64)v46);
                                u64 r15 = Fn_71000E8BEC(self, a1, v1, a2, (u64)v35, (frame + 0x160));
                                m36 = r15;
                            }
                            m37 = m36;
                        }
                        m38 = m37;
                    }
                    u64 t21 = (u64)(l3 - 0x2ull);
                    if (l3 != 0x2ull) {
                        u64 nl2 = m38;
                        u64 nl3 = t21;
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x2;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m39 = m38;
                        break;
                    }
                }
                m42 = m39;
            }
            u32 v47 = (u32)At<u8>(frame, 0x130);
            u64 m43;
            if (v47 != 0) {
                u64 v48 = At<u64>(frame, 0x10);
                u64 r16 = Fn_RenderDrawContext_SetStates(v48, (frame + 0x18));
                m43 = r16;
            } else {
                m43 = m42;
            }
            u64 v49 = At<u64>(frame, 0x138);
            u32 v50 = (u32)At<u8>(frame, 0x14A);
            At<u8>((void*)v49, 0x9B4) = (u8)v50;
            u64 v51 = At<u64>((void*)v49, 0x828);
            u64 v52 = At<u64>((void*)v49, 0x988);
            u32 v53 = At<u32>((void*)v49, 0x9B0);
            At<u8>((void*)v49, 0xAC8) = (u8)v50;
            u32 t22 = (u32)(v53 | 0x2u);
            u32 v54 = At<u32>((void*)v49, 0xAC4);
            u32 t23 = (u32)(v54 | 0x2u);
            At<u32>((void*)v49, 0x9B0) = t22;
            At<u32>((void*)v49, 0xAC4) = t23;
            u64 t24 = (u64)((v51 == 0x0ull) ? (u64)(u64)((u8*)v52 + 0xC) : (u64)(u64)((u8*)v51 + 0xC));
            u64 v55 = At<u64>((void*)t24, 0x0);
            u64 v56 = At<u64>((void*)t24, 0x8);
            At<u64>((void*)v49, 0xBD8) = v55;
            At<u64>((void*)v49, 0xBE0) = v56;
            u64 v57 = At<u64>(frame, 0x4A8);
            if ((u64)(u64)((u8*)l1 + 0x8) != v57) {
                l1 = (u64)(u64)(u8*)l1 + 0x8;
                continue;
            } else {
                m44 = m43;
                break;
            }
        }
        m50 = m44;
    }
    return m50;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_71018238A0[] __asm__("g_71018238A0");
extern u8 G_7101825398[] __asm__("g_7101825398");
extern u8 G_710182EFB0[] __asm__("g_710182EFB0");
u64 Fn_7100052C54(void*, u64, void*, void*, u64) __asm__("Fn_7100052C54");
void Fn_7100057300(void*, void*, u32) __asm__("Fn_7100057300");
Pair2 Fn_7100060FA0(u64, void*, u32, u32, u32) __asm__("Fn_7100060FA0");
void Fn_71000F01F0(void*, u64) __asm__("Fn_71000F01F0");
Floats3f Fn_Get57950(void*, void*, f32, f32, f32, f32) __asm__("_Z8Get57950P8Obj57950Phffff");
u64 Fn_RenderDrawContext_ApplyStates(u64, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
void Fn_SlotCallables_InvokeAll(void*) __asm__("_ZN13SlotCallables9InvokeAllEv");
f32 Fn_cosf(f32) __asm__("cosf");
void Fn_memset(u64, int, u32) __asm__("memset");
f32 Fn_sinf(u64, f32) __asm__("sinf");

struct Obj56398 {
    u8 mPad0[0x5C0];
    u32 mUnk5C0;  // 0x5C0
    u8 mPad5C4[0x54];
    u32 mUnk618;  // 0x618
    u8 mPad61C[0x4];
    u8 mUnk620;  // 0x620
};

void Init56398(Obj56398* self, u64 a1, u64 a2, u8* a3, u64 a4);

// 0x7100056398
void Init56398(Obj56398* self, u64 a1, u64 a2, u8* a3, u64 a4) {
    alignas(16) u8 frame[0x750];
    u64 t0 = (u64)(self) + 0x1030ull;
    u32 v0 = (u32)At<u8>((void*)t0, 0x0);
    u64 m370;
    if (v0 == 0) {
        m370 = (u64)(u64)self;
    } else {
        u64 t1 = (u64)(((u32)a4 != 0x1u) ? (u64)(u64)((u8*)self + 0x9A8) : (u64)(u64)((u8*)self + 0x9B8));
        u32 v1 = At<u32>(a3, 0x410);
        u32 v2 = At<u32>((void*)t1, 0x0);
        u32 t2 = (u32)(v2 | v1);
        u64 m344;
        if (t2 == 0) {
            m344 = (u64)(u64)self;
        } else {
            At<void*>(frame, 0x28) = a3;
            At<u16>(frame, 0x5D9) = 0xFFFF;
            At<u16>(frame, 0x644) = 0xFF0F;
            At<u32>(frame, 0x68C) = 0x1;
            u64 v3 = At<u64>(G_71013C2D30, 0);
            u64 v4 = At<u64>(G_71013C2D30, 0x8);
            At<u32>(frame, 0x64) = (u32)a4;
            At<u8>(frame, 0x5A9) = 0x0;
            At<u64>(frame, 0x5B8) = 0x0;
            At<u64>(frame, 0x5C0) = 0x0;
            At<u64>(frame, 0x5C8) = 0x0;
            At<u64>(frame, 0x5D0) = 0x0;
            At<u8>(frame, 0x5D8) = 0x0;
            At<u64>(frame, 0x690) = v3;
            u32 v5 = At<u32>(G_7101825398, 0);
            At<u64>(frame, 0x698) = v4;
            At<u64>(frame, 0x6A0) = 0x3F800000;
            At<u8>(frame, 0x5DB) = 0x0;
            At<u32>(frame, 0x648) = 0x0;
            At<u32>(frame, 0x5B4) = 0x0;
            At<u32>(frame, 0x6A8) = v5;
            u32 v6 = At<u32>(G_710182EFB0, 0);
            At<u32>(frame, 0x6AC) = v6;
            At<u64>(frame, 0x6B0) = 0x3F80000000000000;
            At<u64>(frame, 0x5AC) = 0x100000000;
            u64 v7 = At<u64>(G_71018238A0, 0);
            At<u32>(frame, 0x610) = 0xFFFFFFFF;
            u64 v8 = At<u64>((void*)v7, 0x0);
            u64 v9 = At<u64>((void*)v7, 0x8);
            At<u8>(frame, 0x5A8) = 0x0;
            At<u64>(frame, 0x608) = v9;
            At<u64>(frame, 0x600) = v8;
            At<u64>(frame, 0x5DC) = 0x1FFFFFFFF;
            At<u64>(frame, 0x5E4) = 0x2;
            At<u64>(frame, 0x5EC) = 0x700000006;
            At<u64>(frame, 0x5F4) = 0x100000000;
            At<u32>(frame, 0x5FC) = 0x7;
            At<u32>(frame, 0x5A4) = 0xB;
            u64 r0 = Fn_RenderDrawContext_ApplyStates(a1, (frame + 0x5A4));
            u64 v10 = (u64)(s32)At<u32>((void*)t1, 0x0);
            At<u64>(frame, 0x58) = a2;
            u64 m121;
            u64 m125;
            if ((u32)v10 == 0) {
                m121 = r0;
                m125 = a2;
            } else {
                u64 v11 = At<u64>((void*)t1, 0x8);
                At<void*>(frame, 0x38) = (frame + 0x3C0);
                At<void*>(frame, 0x30) = (frame + 0x500);
                u64 t3 = (u64)(v11 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x14u);
                At<u64>(frame, 0x48) = t3;
                At<void*>(frame, 0x50) = (frame + 0x3A8);
                At<void*>(frame, 0x40) = (frame + 0x240);
                At<void*>(frame, 0x20) = (u8*)self + 0x5E8;
                u64 m106;
                u64 m109;
                u64 l0 = a2;
                u64 l1 = v11;
                for (;;) {
                    u64 v12 = At<u64>(frame, 0x50);
                    u64 v13 = (u64)(s32)At<u32>((void*)l1, 0xC);
                    At<u32>(frame, 0x3A0) = 0xFFFFFFFE;
                    Fn_memset(v12, 0x0, 0x1F8);
                    u64 v14 = At<u64>((void*)l0, 0x18);
                    u32 m42;
                    u64 m33;
                    u64 m43;
                    u32 m44;
                    u32 m34;
                    if (v14 == 0) {
                        goto tail0;
                    }
                    {
                        u32 v15 = (u32)At<u16>((void*)v14, 0x1C);
                        u32 m28;
                        u64 m19;
                        u64 m29;
                        u32 m30;
                        u32 m20;
                        if (v15 == 0) {
                            u32 v16 = (u32)At<u16>((void*)v14, 0x1E);
                            if (v16 != 0) {
                                goto tail1;
                            } else {
                                goto tail0;
                            }
                        } else {
                            goto tail1;
                        }
                        tail1:;
                        {
                            u32 v17 = At<u32>((void*)v14, 0x0);
                            At<u32>(frame, 0x3A0) = v17;
                            u32 v18 = At<u32>((void*)v14, 0x18);
                            u64 v19 = At<u64>((void*)v14, 0x8);
                            u64 v20 = At<u64>((void*)v14, 0x10);
                            At<u64>(frame, 0x3A8) = v19;
                            At<u64>(frame, 0x3B0) = v20;
                            At<u32>(frame, 0x3B8) = v18;
                            u32 m3;
                            if (v15 == 0) {
                                m3 = v15;
                            } else {
                                u32 m1;
                                u64 l2 = 0x20;
                                u64 l3 = 0x2C;
                                for (;;) {
                                    u64 t4 = (u64)(v14 + l2);
                                    u64 t5 = (u64)((u64)(u64)((frame + 0x3A0)) + l2);
                                    u64 v21 = At<u64>((void*)t4, 0x0);
                                    u64 v22 = At<u64>((void*)t4, 0x8);
                                    At<u64>((void*)t5, 0x0) = v21;
                                    At<u64>((void*)t5, 0x8) = v22;
                                    u64 t6 = (u64)&((u64*)(v14))[l3];
                                    u64 v23 = At<u64>((void*)t6, 0x0);
                                    u64 t7 = (u64)((frame + 0x3A0)) + (l3 << 3);
                                    At<u64>((void*)t7, 0x0) = v23;
                                    u32 v24 = (u32)At<u16>((void*)v14, 0x1C);
                                    if ((u64)(u64)((u8*)l3 - 0x2B) < (u64)v24) {
                                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;
                                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        m1 = v24;
                                        break;
                                    }
                                }
                                At<u16>(frame, 0x3BC) = (u16)m1;
                                m3 = m1;
                            }
                            u32 v25 = (u32)At<u16>((void*)v14, 0x1E);
                            if (v25 != 0) {
                                u32 t8 = (u32)(0x14u - v25);
                                u64 l4 = (u64)t8;
                                for (;;) {
                                    u64 t9 = (u64)((u64)(u64)((u8*)v14 + 0x20) + ((u64)(u32)(u32)l4 << 4));
                                    u64 v26 = At<u64>(frame, 0x38);
                                    u64 t10 = (u64)(v26 + ((u64)(u32)(u32)l4 << 4));
                                    u64 v27 = At<u64>((void*)t9, 0x0);
                                    u64 v28 = At<u64>((void*)t9, 0x8);
                                    At<u64>((void*)t10, 0x0) = v27;
                                    At<u64>((void*)t10, 0x8) = v28;
                                    u64 v29 = At<u64>(frame, 0x30);
                                    u64 t11 = (u64)((u8*)v14 + 0x160) + ((u64)(u32)(u32)l4 << 3);
                                    u64 v30 = At<u64>((void*)t11, 0x0);
                                    u64 t12 = (u64)((u8*)v29) + ((u64)(u32)(u32)l4 << 3);
                                    At<u64>((void*)t12, 0x0) = v30;
                                    u32 t13 = (u32)((u32)l4 + 0x1u);
                                    if (t13 != 0x14u) {
                                        l4 = (u64)t13;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u32 v31 = (u32)At<u16>((void*)v14, 0x1E);
                                At<u16>(frame, 0x3BE) = (u16)v31;
                            }
                            m28 = v17;
                            m19 = v19;
                            m29 = v20;
                            m30 = v18;
                            m20 = m3;
                        }
                        m42 = m28;
                        m33 = m19;
                        m43 = m29;
                        m44 = m30;
                        m34 = m20;
                        goto tail3;
                    }
                    tail0:;
                    {
                        m42 = 0xFFFFFFFE;
                        m33 = 0x0;
                        m43 = 0x0;
                        m44 = 0x0;
                        m34 = 0x0;
                    }
                    tail3:;
                    u64 t14 = (u64)((u64)(u64)((u8*)self + 0x9C8) + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x38u);
                    u64 t15 = (u64)(t14 + 0x20ull);
                    u64 v32 = At<u64>((void*)t15, 0x0);
                    if (!(v32 == 0)) {
                        if (!((u32)(m42 + 0x2u) != 0)) {
                            u32 v33 = At<u32>((void*)v32, 0x1C);
                            At<u32>(frame, 0x3A0) = v33;
                        }
                        u64 v34 = At<u64>((void*)v32, 0x8);
                        u64 v35 = At<u64>((void*)v32, 0x10);
                        u64 t16 = (u64)(m33 | v34);
                        u32 v36 = At<u32>((void*)v32, 0x18);
                        u64 t17 = (u64)(m43 | v35);
                        At<u64>(frame, 0x3A8) = t16;
                        u64 v37 = At<u64>(frame, 0x38);
                        At<u64>(frame, 0x3B0) = t17;
                        u32 t18 = (u32)(m44 | v36);
                        At<u32>(frame, 0x3B8) = t18;
                        u64 t19 = (u64)(v37 + ((u64)(u32)m34 << 4));
                        u64 v38 = At<u64>((void*)v32, 0x8);
                        u64 v39 = At<u64>((void*)v32, 0x10);
                        At<u64>((void*)t19, 0x0) = v38;
                        At<u64>((void*)t19, 0x8) = v39;
                        u64 v40 = At<u64>(frame, 0x30);
                        u64 t20 = (u64)((u8*)v40) + ((u64)(u32)m34 << 3);
                        At<u64>((void*)t20, 0x0) = v32;
                        u32 t21 = (u32)(m34 + 0x1u);
                        At<u16>(frame, 0x3BC) = (u16)t21;
                    }
                    f32 v41 = At<f32>((void*)l1, 0x0);
                    u32 v42 = At<u32>(frame, 0x64);
                    f32 m57;
                    f32 m58;
                    f32 m53;
                    f32 m54;
                    if (v42 == 0x1u) {
                        u64 v43 = At<u64>(frame, 0x28);
                        f32 v44 = At<f32>((void*)l1, 0x8);
                        f32 v45 = At<f32>((void*)v43, 0xFC);
                        f32 v46 = At<f32>((void*)v43, 0x104);
                        Floats3f r2 = Fn_Get57950((u8*)self + 0x590, (u8*)self + 0xF70, v41, v44, v45, v46);
                        m57 = r2.f0;
                        m58 = r2.f1;
                        m53 = r2.f2;
                        m54 = -1.0f;
                    } else {
                        f32 v47 = At<f32>((void*)l1, 0x4);
                        f32 v48 = At<f32>((void*)l1, 0x8);
                        m57 = v41;
                        m58 = v47;
                        m53 = v48;
                        m54 = 1.0f;
                    }
                    u64 v49 = At<u64>((void*)v32, 0x0);
                    u64 v50 = At<u64>((void*)v49, 0x30);
                    u64 r3 = ((u64 (*)(u64, u32))v50)(v32, 0x30);
                    if (!(r3 == 0)) {
                        At<f32>((void*)r3, 0x0) = m57;
                        At<f32>((void*)r3, 0x4) = m58;
                        At<f32>((void*)r3, 0x8) = m53;
                        At<f32>((void*)r3, 0xC) = m54;
                    }
                    u64 v51 = At<u64>((void*)t15, 0x0);
                    u64 v52 = (u64)(s32)At<u32>((void*)l1, 0xC);
                    u64 v53 = At<u64>((void*)v51, 0x0);
                    u64 v54 = At<u64>((void*)v53, 0x30);
                    u64 r4 = ((u64 (*)(u64, u32))v54)(v51, 0x2E);
                    if (!(r4 == 0)) {
                        u64 t22 = (u64)((u64)(u64)((u8*)self + 0x9C8) + (u64)(s64)(s32)(u32)v52 * (u64)(s64)(s32)0x38u);
                        u64 v55 = At<u64>((void*)t22, 0x28);
                        u64 v56 = At<u64>((void*)t22, 0x30);
                        At<u64>((void*)r4, 0x0) = v55;
                        At<u64>((void*)r4, 0x8) = v56;
                    }
                    u64 v57 = At<u64>(frame, 0x58);
                    At<u64>(frame, 0xD4) = 0xFFFFFFFF;
                    At<u32>(frame, 0x100) = 0xFFFFFFFF;
                    At<u8>(frame, 0x22C) = 0x0;
                    u32 v58 = At<u32>((void*)v57, 0x3B4);
                    At<u32>(frame, 0xD0) = v58;
                    At<u64>(frame, 0x108) = 0x1;
                    At<u64>(frame, 0x110) = 0x0;
                    u64 r5 = Fn_7100052C54((frame + 0x230), a1, (frame + 0x3A0), (frame + 0xD0), 0xFFFFFFFF);
                    u64 v59 = At<u64>(frame, 0x238);
                    u64 m95;
                    if (v59 == 0) {
                        m95 = r5;
                    } else {
                        u32 v60 = self->mUnk618;
                        At<u32>(frame, 0xD0) = 0x0;
                        At<u32>(frame, 0xF8) = v60;
                        u32 v61 = self->mUnk5C0;
                        if (!(v61 == 0)) {
                            u64 v62 = At<u64>(frame, 0x20);
                            u64 l5 = 0x0;
                            u64 l6 = (u64)v61;
                            u64 l7 = v62;
                            for (;;) {
                                u64 v63 = At<u64>((void*)l7, -0x18);
                                u64 t23 = (u64)((u64)(u64)((frame + 0xD8)) + ((u64)(s32)(u32)l5 << 4));
                                u64 t24 = (u64)(l6 - 0x1ull);
                                u32 v64 = At<u32>((void*)l7, -0x8);
                                At<u64>((void*)t23, 0x0) = v63;
                                u32 v65 = At<u32>((void*)l7, 0x0);
                                At<u32>((void*)t23, 0x8) = v64;
                                At<u32>((void*)t23, 0xC) = v65;
                                u32 v66 = At<u32>(frame, 0xD0);
                                u32 t25 = (u32)(v66 + 0x1u);
                                At<u32>(frame, 0xD0) = t25;
                                if (l6 != 0x1ull) {
                                    u64 nl5 = (u64)t25;
                                    u64 nl6 = t24;
                                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x28;
                                    l5 = nl5;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        At<u32>(frame, 0x100) = 0x0;
                        At<u32>(frame, 0x128) = 0xFFFFFFFF;
                        Fn_7100060FA0(a1, (frame + 0xD0), 0x4, 0x0, 0x4);
                        u64 v67 = At<u64>(frame, 0x238);
                        u64 m89;
                        if (v67 == 0) {
                            m89 = v67;
                        } else {
                            u64 v68 = At<u64>((void*)v67, 0x0);
                            u64 v69 = At<u64>(frame, 0x230);
                            u64 v70 = At<u64>(frame, 0x40);
                            u64 v71 = At<u64>((void*)v68, 0x58);
                            u64 r7 = ((u64 (*)(u64, u64, u64))v71)(v67, v69, v70);
                            m89 = r7;
                        }
                        m95 = m89;
                    }
                    u64 v72 = At<u64>(frame, 0x48);
                    if ((u64)(u64)((u8*)l1 + 0x14) != v72) {
                        u64 nl0 = v57;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x14;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m106 = m95;
                        m109 = v57;
                        break;
                    }
                }
                m121 = m106;
                m125 = m109;
            }
            u64 v73 = At<u64>(frame, 0x28);
            u64 v74 = (u64)(s32)At<u32>((void*)v73, 0x410);
            u64 m320;
            if ((u32)v74 == 0) {
                m320 = m121;
            } else {
                u64 v75 = At<u64>(frame, 0x28);
                At<void*>(frame, 0x40) = (u8*)self + 0x5C0;
                u64 v76 = At<u64>((void*)v75, 0x418);
                At<void*>(frame, 0x8) = (frame + 0x70);
                At<void*>(frame, 0x20) = (frame + 0x3C0);
                At<void*>(frame, 0x18) = (frame + 0x500);
                u64 t26 = (u64)(v76 + (v74 << 5));
                At<u64>(frame, 0x48) = t26;
                At<void*>(frame, 0x50) = (frame + 0xD8);
                At<void*>(frame, 0x30) = (frame + 0x240);
                At<void*>(frame, 0x38) = (frame + 0x3A8);
                At<void*>(frame, 0x10) = (frame + 0x90);
                f32 v77 = G_71013BEEAC;
                u64 m302;
                u64 l8 = m121;
                u64 l9 = m125;
                u64 l10 = (u64)(u64)(u8*)self + 0x5C0;
                u64 l11 = v76;
                for (;;) {
                    u32 v78 = At<u32>((void*)l11, 0x14);
                    u32 v79 = At<u32>(frame, 0x64);
                    u64 m286;
                    u64 m289;
                    u64 m290;
                    if (v78 != v79) {
                        m286 = l8;
                        m289 = l9;
                        m290 = l10;
                    } else {
                        At<u8>(frame, 0xC8) = 0x0;
                        f32 v80 = At<f32>((void*)l11, 0xC);
                        f32 t27 = __builtin_fabsf(v80);
                        if (!(t27 < v77)) {
                            f32 r8 = Fn_sinf(l8, v80);
                            f32 r9 = Fn_cosf(v80);
                            f32 t28 = -(r8);
                            At<u64>(frame, 0x3A8) = 0x0;
                            At<f32>(frame, 0x3A0) = r9;
                            At<f32>(frame, 0x3B0) = r8;
                            At<f32>(frame, 0x3B4) = r9;
                            At<f32>(frame, 0x3A4) = t28;
                            At<u64>(frame, 0x3B8) = 0x0;
                            At<u64>(frame, 0x3C0) = 0x0;
                            At<u64>(frame, 0x3C8) = 0x3F800000;
                            Fn_7100057300((frame + 0x68), (frame + 0x3A0), 0x0);
                        } else {
                            if (!((u64)(u64)((frame + 0x68)) == l10)) {
                                u32 v81 = (u32)self->mUnk620;
                                if (v81 == 0) {
                                    Fn_SlotCallables_InvokeAll((frame + 0x68));
                                } else {
                                    Fn_71000F01F0((frame + 0x68), l10);
                                }
                            }
                        }
                        u64 v82 = At<u64>(frame, 0x38);
                        u64 v83 = (u64)(s32)At<u32>((void*)l11, 0x10);
                        At<u32>(frame, 0x3A0) = 0xFFFFFFFE;
                        Fn_memset(v82, 0x0, 0x1F8);
                        u64 v84 = At<u64>((void*)l9, 0x18);
                        u32 m194;
                        u64 m185;
                        u64 m196;
                        u32 m197;
                        u32 m186;
                        u64 m195;
                        if (v84 == 0) {
                            goto tail4;
                        }
                        {
                            u32 v85 = (u32)At<u16>((void*)v84, 0x1C);
                            u32 m179;
                            u64 m170;
                            u64 m181;
                            u32 m182;
                            u32 m171;
                            u64 m180;
                            if (v85 == 0) {
                                u32 v86 = (u32)At<u16>((void*)v84, 0x1E);
                                if (v86 != 0) {
                                    goto tail5;
                                } else {
                                    goto tail4;
                                }
                            } else {
                                goto tail5;
                            }
                            tail5:;
                            {
                                u32 v87 = At<u32>((void*)v84, 0x0);
                                At<u32>(frame, 0x3A0) = v87;
                                u32 v88 = At<u32>((void*)v84, 0x18);
                                u64 v89 = At<u64>((void*)v84, 0x8);
                                u64 v90 = At<u64>((void*)v84, 0x10);
                                At<u64>(frame, 0x3A8) = v89;
                                At<u64>(frame, 0x3B0) = v90;
                                At<u32>(frame, 0x3B8) = v88;
                                u32 m153;
                                if (v85 == 0) {
                                    m153 = v85;
                                } else {
                                    u32 m151;
                                    u64 l12 = 0x20;
                                    u64 l13 = 0x2C;
                                    for (;;) {
                                        u64 t29 = (u64)(v84 + l12);
                                        u64 t30 = (u64)((u64)(u64)((frame + 0x3A0)) + l12);
                                        u64 v91 = At<u64>((void*)t29, 0x0);
                                        u64 v92 = At<u64>((void*)t29, 0x8);
                                        At<u64>((void*)t30, 0x0) = v91;
                                        At<u64>((void*)t30, 0x8) = v92;
                                        u64 t31 = (u64)((u8*)v84) + (l13 << 3);
                                        u64 v93 = At<u64>((void*)t31, 0x0);
                                        u64 t32 = (u64)((frame + 0x3A0)) + (l13 << 3);
                                        At<u64>((void*)t32, 0x0) = v93;
                                        u32 v94 = (u32)At<u16>((void*)v84, 0x1C);
                                        if ((u64)(u64)((u8*)l13 - 0x2B) < (u64)v94) {
                                            u64 nl12 = (u64)(u64)(u8*)l12 + 0x10;
                                            u64 nl13 = (u64)(u64)(u8*)l13 + 0x1;
                                            l12 = nl12;
                                            l13 = nl13;
                                            continue;
                                        } else {
                                            m151 = v94;
                                            break;
                                        }
                                    }
                                    At<u16>(frame, 0x3BC) = (u16)m151;
                                    m153 = m151;
                                }
                                u32 v95 = (u32)At<u16>((void*)v84, 0x1E);
                                u64 m169;
                                if (v95 != 0) {
                                    u32 t33 = (u32)(0x14u - v95);
                                    u64 l14 = (u64)t33;
                                    for (;;) {
                                        u64 t34 = (u64)((u64)(u64)((u8*)v84 + 0x20) + ((u64)(u32)(u32)l14 << 4));
                                        u64 v96 = At<u64>(frame, 0x20);
                                        u64 t35 = (u64)(v96 + ((u64)(u32)(u32)l14 << 4));
                                        u64 v97 = At<u64>((void*)t34, 0x0);
                                        u64 v98 = At<u64>((void*)t34, 0x8);
                                        At<u64>((void*)t35, 0x0) = v97;
                                        At<u64>((void*)t35, 0x8) = v98;
                                        u64 v99 = At<u64>(frame, 0x18);
                                        u64 t36 = (u64)((u8*)v84 + 0x160) + ((u64)(u32)(u32)l14 << 3);
                                        u64 v100 = At<u64>((void*)t36, 0x0);
                                        u64 t37 = (u64)((u8*)v99) + ((u64)(u32)(u32)l14 << 3);
                                        At<u64>((void*)t37, 0x0) = v100;
                                        u32 t38 = (u32)((u32)l14 + 0x1u);
                                        if (t38 != 0x14u) {
                                            l14 = (u64)t38;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u32 v101 = (u32)At<u16>((void*)v84, 0x1E);
                                    At<u16>(frame, 0x3BE) = (u16)v101;
                                    u64 v102 = At<u64>(frame, 0x58);
                                    m169 = v102;
                                } else {
                                    m169 = l9;
                                }
                                m179 = v87;
                                m170 = v89;
                                m181 = v90;
                                m182 = v88;
                                m171 = m153;
                                m180 = m169;
                            }
                            m194 = m179;
                            m185 = m170;
                            m196 = m181;
                            m197 = m182;
                            m186 = m171;
                            m195 = m180;
                            goto tail7;
                        }
                        tail4:;
                        {
                            m194 = 0xFFFFFFFE;
                            m185 = 0x0;
                            m196 = 0x0;
                            m197 = 0x0;
                            m186 = 0x0;
                            m195 = l9;
                        }
                        tail7:;
                        u64 t39 = (u64)((u64)(u64)((u8*)self + 0x9C8) + (u64)(s64)(s32)(u32)v83 * (u64)(s64)(s32)0x38u);
                        u64 t40 = (u64)(t39 + 0x20ull);
                        u64 v103 = At<u64>((void*)t40, 0x0);
                        if (!(v103 == 0)) {
                            if (!((u32)(m194 + 0x2u) != 0)) {
                                u32 v104 = At<u32>((void*)v103, 0x1C);
                                At<u32>(frame, 0x3A0) = v104;
                            }
                            u64 v105 = At<u64>((void*)v103, 0x8);
                            u64 v106 = At<u64>((void*)v103, 0x10);
                            u64 t41 = (u64)(m185 | v105);
                            u32 v107 = At<u32>((void*)v103, 0x18);
                            u64 t42 = (u64)(m196 | v106);
                            At<u64>(frame, 0x3A8) = t41;
                            u64 v108 = At<u64>(frame, 0x20);
                            At<u64>(frame, 0x3B0) = t42;
                            u32 t43 = (u32)(m197 | v107);
                            At<u32>(frame, 0x3B8) = t43;
                            u64 t44 = (u64)(v108 + ((u64)(u32)m186 << 4));
                            u64 v109 = At<u64>((void*)v103, 0x8);
                            u64 v110 = At<u64>((void*)v103, 0x10);
                            At<u64>((void*)t44, 0x0) = v109;
                            At<u64>((void*)t44, 0x8) = v110;
                            u64 v111 = At<u64>(frame, 0x18);
                            u64 t45 = (u64)((u8*)v111) + ((u64)(u32)m186 << 3);
                            At<u64>((void*)t45, 0x0) = v103;
                            u32 t46 = (u32)(m186 + 0x1u);
                            At<u16>(frame, 0x3BC) = (u16)t46;
                        }
                        f32 v112 = At<f32>((void*)l11, 0x0);
                        u32 v113 = At<u32>(frame, 0x64);
                        f32 m210;
                        f32 m211;
                        f32 m206;
                        f32 m207;
                        if (v113 == 0x1u) {
                            u64 v114 = At<u64>(frame, 0x28);
                            f32 v115 = At<f32>((void*)l11, 0x8);
                            f32 v116 = At<f32>((void*)v114, 0xFC);
                            f32 v117 = At<f32>((void*)v114, 0x104);
                            Floats3f r14 = Fn_Get57950((u8*)self + 0x590, (u8*)self + 0xF70, v112, v115, v116, v117);
                            m210 = r14.f0;
                            m211 = r14.f1;
                            m206 = r14.f2;
                            m207 = -1.0f;
                        } else {
                            f32 v118 = At<f32>((void*)l11, 0x4);
                            f32 v119 = At<f32>((void*)l11, 0x8);
                            m210 = v112;
                            m211 = v118;
                            m206 = v119;
                            m207 = 1.0f;
                        }
                        u64 v120 = At<u64>((void*)v103, 0x0);
                        u64 v121 = At<u64>((void*)v120, 0x30);
                        u64 r15 = ((u64 (*)(u64, u32))v121)(v103, 0x30);
                        if (!(r15 == 0)) {
                            At<f32>((void*)r15, 0x0) = m210;
                            At<f32>((void*)r15, 0x4) = m211;
                            At<f32>((void*)r15, 0x8) = m206;
                            At<f32>((void*)r15, 0xC) = m207;
                        }
                        u64 v122 = At<u64>((void*)t40, 0x0);
                        f32 v123 = At<f32>((void*)l11, 0x1C);
                        u64 v124 = At<u64>((void*)v122, 0x0);
                        u64 v125 = At<u64>((void*)v124, 0x30);
                        u64 r16 = ((u64 (*)(u64, u32))v125)(v122, 0x2F);
                        if (!(r16 == 0)) {
                            At<f32>((void*)r16, 0xC) = v123;
                            At<u64>((void*)r16, 0x0) = 0x3F8000003F800000;
                            At<u32>((void*)r16, 0x8) = 0x3F800000;
                        }
                        u64 v126 = At<u64>((void*)t40, 0x0);
                        u64 v127 = (u64)(s32)At<u32>((void*)l11, 0x10);
                        u64 v128 = At<u64>((void*)v126, 0x0);
                        u64 v129 = At<u64>((void*)v128, 0x30);
                        u64 r17 = ((u64 (*)(u64, u32))v129)(v126, 0x2E);
                        if (!(r17 == 0)) {
                            u64 t47 = (u64)((u64)(u64)((u8*)self + 0x9C8) + (u64)(s64)(s32)(u32)v127 * (u64)(s64)(s32)0x38u);
                            u64 v130 = At<u64>((void*)t47, 0x28);
                            u64 v131 = At<u64>((void*)t47, 0x30);
                            At<u64>((void*)r17, 0x0) = v130;
                            At<u64>((void*)r17, 0x8) = v131;
                        }
                        u32 v132 = At<u32>((void*)m195, 0x3B4);
                        At<u64>(frame, 0xD4) = 0xFFFFFFFF;
                        At<u32>(frame, 0x100) = 0xFFFFFFFF;
                        At<u8>(frame, 0x22C) = 0x0;
                        At<u32>(frame, 0xD0) = v132;
                        At<u64>(frame, 0x108) = 0x1;
                        At<u64>(frame, 0x110) = 0x0;
                        Pair2 p18 = ((Pair2 (*)(void*, u64, void*, void*, u32))Fn_7100052C54)((frame + 0x230), a1, (frame + 0x3A0), (frame + 0xD0), 0xFFFFFFFF);
                        u64 r18 = p18.x;
                        u64 y18 = p18.y;
                        u64 v133 = At<u64>(frame, 0x238);
                        u64 v134 = At<u64>(frame, 0x40);
                        u64 m252;
                        u64 m251;
                        if (v133 == 0) {
                            m252 = y18;
                            m251 = r18;
                        } else {
                            u32 v135 = At<u32>(frame, 0xC0);
                            At<u32>(frame, 0xD0) = 0x0;
                            At<u32>(frame, 0xF8) = v135;
                            u32 v136 = At<u32>(frame, 0x68);
                            if (!(v136 == 0)) {
                                u64 v137 = At<u64>(frame, 0x10);
                                u64 l15 = 0x0;
                                u64 l16 = (u64)v136;
                                u64 l17 = v137;
                                for (;;) {
                                    u64 v138 = At<u64>(frame, 0x50);
                                    u64 t48 = (u64)(l16 - 0x1ull);
                                    u64 t49 = (u64)(v138 + ((u64)(s32)(u32)l15 << 4));
                                    u64 v139 = At<u64>((void*)l17, -0x18);
                                    u32 v140 = At<u32>((void*)l17, -0x8);
                                    At<u64>((void*)t49, 0x0) = v139;
                                    u32 v141 = At<u32>((void*)l17, 0x0);
                                    At<u32>((void*)t49, 0x8) = v140;
                                    At<u32>((void*)t49, 0xC) = v141;
                                    u32 v142 = At<u32>(frame, 0xD0);
                                    u32 t50 = (u32)(v142 + 0x1u);
                                    At<u32>(frame, 0xD0) = t50;
                                    if (l16 != 0x1ull) {
                                        u64 nl15 = (u64)t50;
                                        u64 nl16 = t48;
                                        u64 nl17 = (u64)(u64)(u8*)l17 + 0x28;
                                        l15 = nl15;
                                        l16 = nl16;
                                        l17 = nl17;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            At<u32>(frame, 0x100) = 0x0;
                            At<u32>(frame, 0x128) = 0xFFFFFFFF;
                            Pair2 p19 = Fn_7100060FA0(a1, (frame + 0xD0), 0x4, 0x0, 0x4);
                            u64 r19 = p19.x;
                            u64 y19 = p19.y;
                            u64 v143 = At<u64>(frame, 0x238);
                            u64 m246;
                            u64 m245;
                            if (v143 == 0) {
                                m246 = y19;
                                m245 = v143;
                            } else {
                                u64 v144 = At<u64>((void*)v143, 0x0);
                                u64 v145 = At<u64>(frame, 0x230);
                                u64 v146 = At<u64>(frame, 0x30);
                                u64 v147 = At<u64>((void*)v144, 0x58);
                                Pair2 p20 = ((Pair2 (*)(u64, u64, u64))v147)(v143, v145, v146);
                                u64 r20 = p20.x;
                                u64 y20 = p20.y;
                                m246 = y20;
                                m245 = r20;
                            }
                            m252 = m246;
                            m251 = m245;
                        }
                        u32 v148 = (u32)At<u8>(frame, 0xC8);
                        u64 m273;
                        if (v148 == 0) {
                            m273 = m251;
                        } else {
                            u32 v149 = At<u32>(frame, 0x68);
                            u64 m264;
                            if ((s32)v149 < (s32)0x1u) {
                                m264 = m251;
                            } else {
                                u64 v150 = At<u64>(frame, 0x8);
                                u64 l18 = v150;
                                u64 l19 = m252;
                                u64 l20 = 0x0;
                                u64 l21 = v150;
                                for (;;) {
                                    u64 v151 = At<u64>((void*)l21, 0x0);
                                    u64 v152 = At<u64>((void*)v151, 0x0);
                                    Pair2 p21 = ((Pair2 (*)(u64))v152)(l18);
                                    u64 r21 = p21.x;
                                    u64 y21 = p21.y;
                                    u64 v153 = (u64)(s32)At<u32>(frame, 0x68);
                                    if ((s64)(u64)(u64)((u8*)l20 + 0x1) < (s64)v153) {
                                        u64 nl18 = (u64)(u64)(u8*)l21 + 0x28;
                                        u64 nl19 = y21;
                                        u64 nl20 = (u64)(u64)(u8*)l20 + 0x1;
                                        u64 nl21 = (u64)(u64)(u8*)l21 + 0x28;
                                        l18 = nl18;
                                        l19 = nl19;
                                        l20 = nl20;
                                        l21 = nl21;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m264 = (u64)(u64)(u8*)l21 + 0x28;
                            }
                            m273 = m264;
                        }
                        u64 v154 = At<u64>(frame, 0x58);
                        m286 = m273;
                        m289 = v154;
                        m290 = v134;
                    }
                    u64 v155 = At<u64>(frame, 0x48);
                    if ((u64)(u64)((u8*)l11 + 0x20) != v155) {
                        u64 nl8 = m286;
                        u64 nl9 = m289;
                        u64 nl10 = m290;
                        u64 nl11 = (u64)(u64)(u8*)l11 + 0x20;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        m302 = m286;
                        break;
                    }
                }
                m320 = m302;
            }
            m344 = m320;
        }
        m370 = m344;
    }
}

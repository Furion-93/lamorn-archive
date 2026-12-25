// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern const u64 G_71013C2D38 __asm__("g_71013C2D38");
extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
u64 Fn_710001D650(void*, void*, void*, f32, f32, f32, f32) __asm__("Fn_710001D650");
u64 Fn_710005ACA0(void*, u64, u64, void*, u32, u64, f32, f32, f32, f32) __asm__("Fn_710005ACA0");
Floats4f Fn_RenderDrawContext_ApplyStates(u64, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
Floats4f Fn_ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj201830 {
    u8 mPad0[0x40];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x17];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x40];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u32 mUnkB4;  // 0xB4
    u8 mPadB8[0x10];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x8];
    u64 mUnkD8;  // 0xD8
};

u64 Fn_7100201830(Obj201830* self, u8* a1, u8* a2, u64 a3, u32 a4, u8* a5) __asm__("Fn_7100201830");

// 0x7100201830
u64 Fn_7100201830(Obj201830* self, u8* a1, u8* a2, u64 a3, u32 a4, u8* a5) {
    alignas(16) u8 frame[0x370];
    u32 v0 = (u32)self->mUnk40;
    u64 v1 = self->mUnk58;
    u64 m154;
    if ((v0 != 0x0u) ? v1 == 0x0ull : 1) {
        m154 = (u64)(u64)self;
    } else {
        u64 v2 = (u64)(s8)At<u8>(a1, 0xC);
        u64 t0 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x2CCu);
        u64 t1 = (u64)(t0 + 0x10ull);
        u32 v3 = (u32)At<u8>(a2, 0x514);
        u64 t2 = (u64)((v3 == 0x0u) ? (u64)((u64)self + 0x8) : (u64)((u64)a2 + 0x4E4));
        Fn_memcpy((frame + 0x18), t2, 0x30);
        Floats4f r1 = Fn_ViewTransforms_SetView(t1, (frame + 0x18));
        u64 r2 = Fn_710001D650((frame + 0x18), a1, a2, r1.f0, r1.f1, r1.f2, r1.f3);
        u64 v4 = self->mUnkC8;
        if (!(v4 == 0)) {
            u64 v5 = At<u64>((void*)v4, 0x8);
            if (!(v5 == 0)) {
                u32 v6 = At<u32>(frame, 0x40);
                if (!((u32)(v6 + 0x2u) != 0)) {
                    u32 v7 = self->mUnkB4;
                    At<u32>(frame, 0x40) = v7;
                }
                u32 v8 = self->mUnkB0;
                u32 v9 = At<u32>(frame, 0x58);
                u32 t3 = (u32)(v9 | v8);
                At<u32>(frame, 0x58) = t3;
                u64 v10 = self->mUnkA0;
                u64 v11 = self->mUnkA8;
                u32 v12 = (u32)At<u16>(frame, 0x5C);
                u64 v13 = At<u64>(frame, 0x48);
                u64 v14 = At<u64>(frame, 0x50);
                u64 t4 = (u64)(v13 | v10);
                u64 t5 = (u64)(v14 | v11);
                At<u64>(frame, 0x48) = t4;
                At<u64>(frame, 0x50) = t5;
                u64 t6 = (u64)((u64)(u64)((frame + 0x40)) + ((u64)v12 << 4));
                At<u64>((void*)t6, 0x20) = v10;
                At<u64>((void*)t6, 0x28) = v11;
                u64 t7 = (u64)((u64)(u64)((frame + 0x40)) + ((u64)v12 << 3));
                At<void*>((void*)t7, 0x160) = (u8*)self + 0x98;
                u32 t8 = (u32)(v12 + 0x1u);
                At<u16>(frame, 0x5C) = (u16)t8;
            }
        }
        At<void*>(frame, 0x10) = a1;
        u64 m74;
        if ((u64)a5 == 0) {
            m74 = r2;
        } else {
            u32 v15 = (u32)At<u16>(a5, 0x1C);
            u64 m61;
            if (!((u64)v15 == 0)) {
                goto tail0;
            }
            {
                u32 v16 = (u32)At<u16>(a5, 0x1E);
                if (v16 != 0) {
                    goto tail0;
                }
                m61 = r2;
                goto tail3;
            }
            tail0:;
            {
                u32 v17 = At<u32>(frame, 0x40);
                if (!((u32)(v17 + 0x2u) != 0)) {
                    u32 v18 = At<u32>(a5, 0x0);
                    At<u32>(frame, 0x40) = v18;
                }
                goto tail1;
            }
            tail1:;
            {
                u64 v19 = At<u64>(a5, 0x8);
                u64 v20 = At<u64>(a5, 0x10);
                u32 v21 = At<u32>(a5, 0x18);
                u64 v22 = At<u64>(frame, 0x48);
                u64 v23 = At<u64>(frame, 0x50);
                u64 t9 = (u64)(v22 | v19);
                u64 t10 = (u64)(v23 | v20);
                At<u64>(frame, 0x48) = t9;
                At<u64>(frame, 0x50) = t10;
                u32 v24 = At<u32>(frame, 0x58);
                u32 t11 = (u32)(v24 | v21);
                At<u32>(frame, 0x58) = t11;
                if (!(v15 == 0)) {
                    u32 v25 = (u32)At<u16>(frame, 0x5C);
                    u64 t12 = (u64)((u64)(u64)((frame + 0x18)) + ((u64)v25 << 3));
                    u64 t13 = (u64)((u64)(u64)((frame + 0x18)) + ((u64)v25 << 4));
                    u64 t14 = (u64)(t12 + 0x188ull);
                    u64 t15 = (u64)(t13 + 0x48ull);
                    u64 l0 = (u64)((u64)a5 + 0x20);
                    u64 l1 = (u64)((u64)a5 + 0x160);
                    u64 l2 = t14;
                    u64 l3 = t15;
                    u64 l4 = (u64)v15;
                    for (;;) {
                        u64 v26 = At<u64>((void*)l1, 0x0);
                        u64 t16 = (u64)(l4 - 0x1ull);
                        u64 v27 = At<u64>((void*)l0, 0x0);
                        u64 v28 = At<u64>((void*)l0, 0x8);
                        At<u64>((void*)l3, 0x0) = v27;
                        At<u64>((void*)l3, 0x8) = v28;
                        At<u64>((void*)l2, 0x0) = v26;
                        if (l4 != 0x1ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x10);
                            u64 nl1 = (u64)((u64)l1 + 0x8);
                            u64 nl2 = (u64)((u64)l2 + 0x8);
                            u64 nl3 = (u64)((u64)l3 + 0x10);
                            u64 nl4 = t16;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 t17 = (u32)(v25 + v15);
                    At<u16>(frame, 0x5C) = (u16)t17;
                }
                goto tail2;
            }
            tail2:;
            {
                u32 v29 = (u32)At<u16>(a5, 0x1E);
                u64 m48;
                if (v29 != 0) {
                    u32 t18 = (u32)(0x14u - v29);  // cold
                    u32 v30 = (u32)At<u16>(frame, 0x5E);  // cold
                    u32 t19 = (u32)(-v30);  // cold
                    u32 m42;  // cold
                    u64 l5 = (u64)t18;  // cold
                    for (;;) {  // cold
                        u64 t20 = (u64)((u64)((u64)a5 + 0x20) + ((u64)(u32)(u32)l5 << 4));  // cold
                        u64 t21 = (u64)&((u64*)(a5 + 0x160))[(u64)(u32)(u32)l5];  // cold
                        u64 v31 = At<u64>((void*)t21, 0x0);  // cold
                        u32 t22 = (u32)(t19 + (u32)l5);  // cold
                        u64 t23 = (u64)((u64)(u64)((frame + 0x60)) + ((u64)(u32)t22 << 4));  // cold
                        u32 t24 = (u32)((u32)l5 + 0x1u);  // cold
                        u64 v32 = At<u64>((void*)t20, 0x0);  // cold
                        u64 v33 = At<u64>((void*)t20, 0x8);  // cold
                        At<u64>((void*)t23, 0x0) = v32;  // cold
                        At<u64>((void*)t23, 0x8) = v33;  // cold
                        u64 t25 = (u64)&((u64*)((frame + 0x1A0)))[(u64)(u32)t22];  // cold
                        At<u64>((void*)t25, 0x0) = v31;  // cold
                        if (t24 != 0x14u) {  // cold
                            l5 = (u64)t24;  // cold
                            continue;
                        } else {
                            m42 = t22;  // cold
                            break;
                        }
                    }
                    u32 t26 = (u32)(v30 + v29);  // cold
                    At<u16>(frame, 0x5E) = (u16)t26;  // cold
                    m48 = (u64)m42;  // cold
                } else {
                    m48 = r2;
                }
                m61 = m48;
                goto tail3;
            }
            tail3:;
            m74 = m61;
        }
        u32 v34 = At<u32>(frame, 0x5C);
        At<u32>(frame, 0x240) = v34;
        u64 v35 = At<u64>((void*)v1, 0x18);
        u64 t27 = (u64)(v35 + (u64)(u64)(u32)(u32)a4 * (u64)(u64)(u32)0x60u);
        u64 t28 = (u64)&((Stride<16>*)(t27))[(u64)(s32)(u32)a3];
        u64 v36 = At<u64>((void*)t28, 0x8);
        u64 m126;
        if (v36 == 0) {
            m126 = m74;
        } else {
            u64 v37 = At<u64>((void*)t28, 0x0);
            At<void*>(frame, 0x8) = (frame + 0x40);
            u64 t29 = (u64)(v36 << 1);
            u64 m113;
            u64 l6 = m74;
            u64 l7 = t29;
            u64 l8 = v37;
            for (;;) {
                u64 v38 = self->mUnkD8;
                u32 m89;
                if (v38 == 0) {
                    goto tail4;  // cold
                }
                {
                    u64 v39 = At<u64>((void*)v38, 0x20);
                    if (v39 == 0) {
                        goto tail4;  // cold
                    }
                    u32 v40 = At<u32>((void*)v39, 0x0);
                    m89 = v40;
                    goto tail5;
                }
                tail4:;
                {
                    m89 = 0xFFFFFFFF;
                }
                tail5:;
                u64 v41 = At<u64>(a2, 0x0);
                u32 v42 = (u32)At<u16>((void*)l8, 0x0);
                u64 v43 = At<u64>((void*)v1, 0x8);
                u64 t30 = (u64)&((Stride<16>*)(v43))[(u64)v42];
                u64 v44 = At<u64>((void*)v41, 0x28);
                u32 v45 = At<u32>((void*)t30, 0xC);
                u32 v46 = (u32)At<u8>((void*)v44, 0x12C);
                u64 m97;
                u64 m102;
                if (((v46 >> 0) & 1) != 0) {
                    goto tail6;
                }
                {
                    u32 v47 = At<u32>((void*)v44, 0x124);
                    if (!((u32)(v47 & (u32)~v45) != 0)) {
                        goto tail6;
                    }
                    m102 = l6;
                    goto tail9;
                }
                tail6:;
                {
                    if (!(((v46 >> 1) & 1) == 0)) {
                        goto tail7;
                    }
                    u32 v48 = At<u32>((void*)v44, 0x128);
                    if ((u32)(v48 & v45) == 0) {
                        goto tail7;
                    }
                    m102 = l6;
                    goto tail9;
                }
                tail7:;
                {
                    u64 v49 = At<u64>((void*)v1, 0xC0);
                    u64 t31 = (u64)((u64)v42 >> 3);
                    u64 t32 = (u64)(t31 & 0x1FFCull);
                    u64 t33 = (u64)((u8*)v49) + t32;
                    u32 v50 = At<u32>((void*)t33, 0x0);
                    u32 t34 = (u32)(v50 >> (v42 & 31));
                    if (((t34 >> 0) & 1) == 0) {
                        m97 = t31;
                        goto tail8;
                    }
                    u64 v51 = At<u64>((void*)v1, 0xD0);
                    u64 t35 = (u64)((u8*)v51) + (u64)v42;
                    u32 v52 = (u32)At<u8>((void*)t35, 0x0);
                    u32 t36 = (u32)(m89 >> (v52 & 31));
                    if (!(((t36 >> 0) & 1) == 0)) {
                        m97 = t31;
                        goto tail8;
                    }
                    m102 = l6;
                    goto tail9;
                }
                tail8:;
                {
                    u64 v53 = At<u64>((void*)v1, 0x48);
                    u64 t37 = (u64)((u8*)v53) + m97;
                    u32 v54 = (u32)At<u8>((void*)t37, 0x0);
                    At<u16>(frame, 0x289) = 0xFFFF;
                    At<u8>(frame, 0x259) = 0x0;
                    At<u32>(frame, 0x264) = 0x1;
                    At<u64>(frame, 0x268) = 0x0;
                    At<u64>(frame, 0x270) = 0x0;
                    At<u64>(frame, 0x28C) = 0x1FFFFFFFF;
                    At<u64>(frame, 0x294) = 0x0;
                    At<u64>(frame, 0x25C) = 0x400000001;
                    u64 t38 = (u64)((u64)v42 & 0x7ull);
                    u32 t39 = (u32)(v54 >> ((u32)t38 & 31));
                    At<u64>(frame, 0x278) = 0x0;
                    At<u64>(frame, 0x280) = 0x0;
                    At<u8>(frame, 0x288) = 0x0;
                    At<u8>(frame, 0x28B) = 0x0;
                    At<u64>(frame, 0x29C) = 0x1;
                    At<u64>(frame, 0x2A4) = 0x100000000;
                    u64 v55 = At<u64>(G_71018238A0, 0);
                    u64 v56 = At<u64>(frame, 0x18);
                    At<u32>(frame, 0x2AC) = 0x0;
                    u64 v57 = At<u64>((void*)v55, 0x0);
                    u64 v58 = At<u64>((void*)v55, 0x8);
                    At<u32>(frame, 0x2F8) = 0x0;
                    At<u32>(frame, 0x33C) = 0x1;
                    At<u32>(frame, 0x254) = 0x2;
                    At<u64>(frame, 0x2B0) = v57;
                    At<u64>(frame, 0x2B8) = v58;
                    At<u32>(frame, 0x2C0) = 0xFFFFFFFF;
                    At<u16>(frame, 0x2F4) = 0xFF0F;
                    u64 v59 = At<u64>(G_71013C2D30, 0);
                    u64 v60 = G_71013C2D38;
                    At<u64>(frame, 0x340) = v59;
                    At<u64>(frame, 0x348) = v60;
                    At<u64>(frame, 0x350) = 0x3F800000;
                    u32 v61 = At<u32>(G_7101825398, 0);
                    At<u32>(frame, 0x358) = v61;
                    u32 v62 = At<u32>(G_710182EFB0, 0);
                    At<u32>(frame, 0x35C) = v62;
                    At<u64>(frame, 0x360) = 0x3F80000000000000;
                    u32 v63 = (u32)At<u8>(frame, 0x2A);
                    u32 t40 = (u32)(((u32)(t39 & 0x1u) == 0) ? v63 : 0x0u);
                    At<u8>(frame, 0x258) = (u8)t40;
                    Floats4f r3 = Fn_RenderDrawContext_ApplyStates(v56, (frame + 0x254));
                    u64 v64 = At<u64>(frame, 0x8);
                    u64 v65 = At<u64>(frame, 0x10);
                    u64 r4 = Fn_710005ACA0(self, v65, v1, a2, (u64)v42, v64, r3.f0, r3.f1, r3.f2, r3.f3);
                    m102 = r4;
                    goto tail9;
                }
                tail9:;
                u64 t41 = (u64)(l7 - 0x2ull);
                if (l7 != 0x2ull) {
                    u64 nl6 = m102;
                    u64 nl7 = t41;
                    u64 nl8 = (u64)((u64)l8 + 0x2);
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m113 = m102;
                    break;
                }
            }
            m126 = m113;
        }
        u64 v66 = At<u64>(frame, 0x18);
        u32 v67 = (u32)At<u8>(frame, 0x2A);
        At<u8>((void*)v66, 0x9B4) = (u8)v67;
        u32 v68 = At<u32>((void*)v66, 0x9B0);
        u64 v69 = At<u64>((void*)v66, 0x828);
        u64 v70 = At<u64>((void*)v66, 0x988);
        At<u8>((void*)v66, 0xAC8) = (u8)v67;
        u32 t42 = (u32)(v68 | 0x2u);
        At<u32>((void*)v66, 0x9B0) = t42;
        u32 v71 = At<u32>((void*)v66, 0xAC4);
        u64 t43 = (u64)((v69 == 0x0ull) ? (u64)((u64)v70 + 0xC) : (u64)((u64)v69 + 0xC));
        u32 t44 = (u32)(v71 | 0x2u);
        At<u32>((void*)v66, 0xAC4) = t44;
        u64 v72 = At<u64>((void*)t43, 0x0);
        u64 v73 = At<u64>((void*)t43, 0x8);
        At<u64>((void*)v66, 0xBD8) = v72;
        At<u64>((void*)v66, 0xBE0) = v73;
        m154 = m126;
    }
    return m154;
}

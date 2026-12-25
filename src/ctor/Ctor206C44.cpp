// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u64 G_71018238A0 __asm__("g_71018238A0");
extern u32 G_7101825398 __asm__("g_7101825398");
extern f32 G_7101826934 __asm__("g_7101826934");
extern u32 G_710182EFB0 __asm__("g_710182EFB0");
Floats2f Fn_710001D650(void*, void*, void*) __asm__("Fn_710001D650");
void Fn_710001D800(void*, u64, u64, u64) __asm__("Fn_710001D800");
void Fn_710005ABA0(void*, u64, f32) __asm__("Fn_710005ABA0");
void Fn_71000E8BEC(void*, void*, u64, void*, u64, void*) __asm__("Fn_71000E8BEC");
void Fn_RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
void Fn_RenderDrawContext_SetStates(u64, void*) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
void Fn_ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj206C44 {
    u8 mPad0[0x40];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x17];
    u64 mUnk58;  // 0x58
};

void Fn_7100206C44(Obj206C44* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_7100206C44");

// 0x7100206C44
void Fn_7100206C44(Obj206C44* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x3E0];
    u32 v0 = (u32)self->mUnk40;
    u64 v1 = self->mUnk58;
    if (!((v0 != 0x0u) ? v1 == 0x0ull : 1)) {
        u64 v2 = (u64)(s8)At<u8>(a1, 0xC);
        u64 t0 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x2CCu);
        u64 t1 = (u64)(t0 + 0x10ull);
        u32 v3 = (u32)At<u8>(a2, 0x514);
        u64 t2 = (u64)((v3 == 0x0u) ? (u64)(u64)((u8*)self + 0x8) : (u64)(u64)((u8*)a2 + 0x4E4));
        Fn_memcpy((u64)(u64)(loc10 + 0x0), t2, 0x30);
        Fn_ViewTransforms_SetView(t1, (loc10 + 0x0));
        u32 v4 = (u32)At<u8>(a3, 0x2);
        At<void*>(loc0, 0x8) = a3;
        u32 m5;
        f32 m0;
        u32 m4;
        if (v4 != 0) {
            f32 t3 = (f32)(u32)v4;
            f32 v5 = G_7101826934;
            u32 v6 = (u32)At<u8>(a3, 0x1);
            At<u8>(loc10, 0x370) = (u8)v6;
            u32 v7 = (u32)At<u8>(a3, 0x0);
            f32 t4 = v5 * t3;
            f32 t5 = 1.0f - t4;
            f32 t6 = (t5 < 0.0f) ? 0.0f : t5;
            f32 t7 = __builtin_elementwise_fma(t6, -2.0f, 2.0f);
            f32 t8 = t6 + t6;
            f32 t9 = (t6 < 0.5f) ? 1.0f : t7;
            f32 t10 = (t6 < 0.5f) ? t8 : 1.0f;
            At<f32>(loc10, 0x374) = t10;
            m5 = v7;
            m0 = t9;
            m4 = 0x2;
        } else {
            u32 v8 = (u32)At<u8>(a3, 0x1);
            m5 = v8;
            m0 = 1.0f;
            m4 = 0x1;
        }
        At<u8>(loc10, 0x368) = (u8)m5;
        At<f32>(loc10, 0x36C) = m0;
        u64 t11 = (u64)((u64)(u64)((loc10 + 0x368)) + ((u64)(u32)m4 << 3));
        At<u32>(loc10, 0x364) = m4;
        At<void*>(loc0, 0x0) = (loc10 + 0x240);
        f32 l0 = m0;
        u64 l1 = (u64)(u64)a3;
        u64 l2 = (u64)(u64)(loc10 + 0x368);
        for (;;) {
            u32 v9 = At<u32>(loc10, 0x364);
            f32 v10 = At<f32>((void*)l2, 0x4);
            u32 v11 = (u32)At<u8>((void*)l2, 0x0);
            u32 t12 = (u32)(((s32)v9 > (s32)0x1u) ? 1 : 0);
            Fn_710005ABA0(a2, (u64)t12, v10);
            u32 v12 = At<u32>(loc10, 0x364);
            At<u8>(loc10, 0x358) = 0x0;
            if ((s32)v12 >= (s32)0x2u) {
                u64 v13 = At<u64>(loc0, 0x8);
                u32 v14 = (u32)At<u8>((void*)l2, 0x0);
                u32 v15 = (u32)At<u8>((void*)v13, 0x0);
                if (!(v14 != v15)) {
                    At<u16>(loc10, 0x4) = 0x2;
                    u64 v16 = G_71018238A0;
                    At<u16>(loc10, 0x35) = 0xFFFF;
                    At<u64>(loc10, 0x8) = 0x400000001;
                    At<u64>(loc10, 0x38) = 0x1FFFFFFFF;
                    At<u64>(loc10, 0x40) = 0x0;
                    u64 v17 = At<u64>(loc0, 0x0);
                    At<u64>(loc10, 0x48) = 0x1;
                    At<u64>(loc10, 0x50) = 0x100000000;
                    u64 v18 = At<u64>((void*)v16, 0x0);
                    u64 v19 = At<u64>((void*)v16, 0x8);
                    At<u32>(loc10, 0x6C) = 0xFFFFFFFF;
                    At<u16>(loc10, 0xA0) = 0xFF0F;
                    At<u32>(loc10, 0x10) = 0x1;
                    At<u8>(loc10, 0x37) = 0x0;
                    At<u32>(loc10, 0x58) = 0x0;
                    At<u64>(loc10, 0x64) = v19;
                    At<u64>(loc10, 0x5C) = v18;
                    u64 v20 = At<u64>(G_71013C2D30, 0);
                    u64 v21 = At<u64>(G_71013C2D30, 0x8);
                    At<u32>(loc10, 0xA4) = 0x0;
                    At<u32>(loc10, 0xE8) = 0x1;
                    At<u64>(loc10, 0xFC) = 0x3F800000;
                    At<u64>(loc10, 0x14) = 0x3F800000;
                    At<u32>(loc10, 0x1C) = 0x0;
                    At<u8>(loc10, 0x358) = 0x1;
                    At<void*>(loc10, 0x238) = a1;
                    At<u64>(loc10, 0xEC) = v20;
                    u32 v22 = G_7101825398;
                    At<u64>(loc10, 0xF4) = v21;
                    At<u32>(loc10, 0x104) = v22;
                    u32 v23 = G_710182EFB0;
                    At<u32>(loc10, 0x108) = v23;
                    At<u64>(loc10, 0x20) = 0x0;
                    At<u64>(loc10, 0x28) = 0x0;
                    At<u64>(loc10, 0x2D) = 0x0;
                    At<u64>(loc10, 0x10C) = 0x3F80000000000000;
                    At<u32>(loc10, 0x0) = 0x1000;
                    Fn_memcpy(v17, (u64)(u64)(u8*)a1 + 0x9B0, 0x38);
                    u32 v24 = At<u32>(a1, 0x9E8);
                    At<u32>(loc10, 0x278) = v24;
                    u64 v25 = (u64)(s32)At<u32>(a1, 0x9EC);
                    At<u32>(loc10, 0x27C) = (u32)v25;
                    if ((u32)v25 != 0) {
                        u64 t13 = (u64)(v25 + (v25 << 1));
                        u64 t14 = (u64)(t13 << 4);
                        Fn_memcpy((u64)(u64)(loc10 + 0x280), (u64)(u64)(u8*)a1 + 0x9F0, t14);
                    }
                    u32 v26 = (u32)At<u16>(a1, 0xA50);
                    At<u16>(loc10, 0x2E0) = (u16)v26;
                    u64 v27 = (u64)(s32)At<u32>(a1, 0xA54);
                    At<u32>(loc10, 0x2E4) = (u32)v27;
                    if ((u32)v27 != 0) {
                        u64 t15 = (u64)(v27 << 4);
                        Fn_memcpy((u64)(u64)(loc10 + 0x2E8), (u64)(u64)(u8*)a1 + 0xA58, t15);
                    }
                    Fn_memcpy((u64)(u64)(loc10 + 0x328), (u64)(u64)(u8*)a1 + 0xA98, 0x2C);
                    Fn_RenderDrawContext_ApplyStates(a1, (loc10 + 0x0));
                }
            }
            Floats2f r8 = Fn_710001D650((loc10 + 0x0), a1, a2);
            u64 v28 = At<u64>((void*)v1, 0x18);
            u64 t16 = (u64)(v28 + (u64)(u64)(u32)v11 * (u64)(u64)(u32)0x60u);
            u64 v29 = At<u64>((void*)t16, 0x18);
            u64 m40;
            if (v29 == 0) {
                m40 = l1;
            } else {
                u64 v30 = At<u64>((void*)t16, 0x10);
                u64 t17 = (u64)(v29 << 1);
                u64 m37;
                f32 l3 = r8.f1;
                u64 l4 = t17;
                u64 l5 = v30;
                for (;;) {
                    u64 v31 = At<u64>(a2, 0x0);
                    u32 v32 = (u32)At<u16>((void*)l5, 0x0);
                    u64 v33 = At<u64>((void*)v1, 0x8);
                    u64 t18 = (u64)(v33 + ((u64)v32 << 4));
                    u64 v34 = At<u64>((void*)v31, 0x28);
                    u32 v35 = At<u32>((void*)t18, 0xC);
                    u32 v36 = (u32)At<u8>((void*)v34, 0x12C);
                    if (((v36 >> 0) & 1) != 0) {
                        if (((v36 >> 1) & 1) == 0) {
                            u32 v37 = At<u32>((void*)v34, 0x128);
                            if ((u32)(v37 & v35) == 0) {
                                u32 v38 = (u32)At<u8>(a2, 0x4E2);
                                Fn_710001D800((loc10 + 0x0), v1, (u64)v32, (u64)v38);
                                Fn_71000E8BEC(self, a1, v1, a2, (u64)v32, (loc10 + 0x28));
                            }
                        } else {
                            u32 v39 = (u32)At<u8>(a2, 0x4E2);
                            Fn_710001D800((loc10 + 0x0), v1, (u64)v32, (u64)v39);
                            Fn_71000E8BEC(self, a1, v1, a2, (u64)v32, (loc10 + 0x28));
                        }
                    } else {
                        u32 v40 = At<u32>((void*)v34, 0x124);
                        if (!((u32)(v40 & (u32)~v35) != 0)) {
                            if (((v36 >> 1) & 1) == 0) {
                                u32 v41 = At<u32>((void*)v34, 0x128);
                                if ((u32)(v41 & v35) == 0) {
                                    u32 v42 = (u32)At<u8>(a2, 0x4E2);
                                    Fn_710001D800((loc10 + 0x0), v1, (u64)v32, (u64)v42);
                                    Fn_71000E8BEC(self, a1, v1, a2, (u64)v32, (loc10 + 0x28));
                                }
                            } else {
                                u32 v43 = (u32)At<u8>(a2, 0x4E2);
                                Fn_710001D800((loc10 + 0x0), v1, (u64)v32, (u64)v43);
                                Fn_71000E8BEC(self, a1, v1, a2, (u64)v32, (loc10 + 0x28));
                            }
                        }
                    }
                    u64 t19 = (u64)(l4 - 0x2ull);
                    if (l4 != 0x2ull) {
                        u64 nl4 = t19;
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x2;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m37 = t19;
                        break;
                    }
                }
                m40 = m37;
            }
            u64 v44 = At<u64>(loc10, 0x0);
            u32 v45 = (u32)At<u8>(loc10, 0x12);
            At<u8>((void*)v44, 0x9B4) = (u8)v45;
            u32 v46 = At<u32>((void*)v44, 0x9B0);
            u64 v47 = At<u64>((void*)v44, 0x828);
            u64 v48 = At<u64>((void*)v44, 0x988);
            At<u8>((void*)v44, 0xAC8) = (u8)v45;
            u32 t20 = (u32)(v46 | 0x2u);
            At<u32>((void*)v44, 0x9B0) = t20;
            u32 v49 = At<u32>((void*)v44, 0xAC4);
            u64 t21 = (u64)((v47 == 0x0ull) ? (u64)(u64)((u8*)v48 + 0xC) : (u64)(u64)((u8*)v47 + 0xC));
            u32 t22 = (u32)(v49 | 0x2u);
            At<u32>((void*)v44, 0xAC4) = t22;
            u64 v50 = At<u64>((void*)t21, 0x0);
            u64 v51 = At<u64>((void*)t21, 0x8);
            At<u64>((void*)v44, 0xBD8) = v50;
            u32 v52 = (u32)At<u8>(loc10, 0x358);
            At<u64>((void*)v44, 0xBE0) = v51;
            if (v52 != 0) {
                u64 v53 = At<u64>(loc10, 0x238);
                Fn_RenderDrawContext_SetStates(v53, (loc10 + 0x240));
            }
            if ((u64)(u64)((u8*)l2 + 0x8) != t11) {
                u64 nl1 = m40;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
}

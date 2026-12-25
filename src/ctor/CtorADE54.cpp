// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D6A24[] __asm__("g_71013D6A24");
extern u8 G_71013D6A28[] __asm__("g_71013D6A28");
extern u8 G_71013D6A2C[] __asm__("g_71013D6A2C");
extern u8 G_71013D6A30[] __asm__("g_71013D6A30");
extern u8 G_71013D6A34[] __asm__("g_71013D6A34");
extern u8 G_71013D6A38[] __asm__("g_71013D6A38");
extern u8 G_71013D6A3C[] __asm__("g_71013D6A3C");
extern u8 G_71013D6A40[] __asm__("g_71013D6A40");
extern u8 G_7101782DE8[] __asm__("g_7101782DE8");
extern u8 G_7101822F90[] __asm__("g_7101822F90") __attribute__((aligned(8)));
extern u8 G_71018231E8[] __asm__("g_71018231E8") __attribute__((aligned(8)));
Floats4f Fn_710006BA10(u64, void*, u64, void*, u64, u64, void*) __asm__("Fn_710006BA10");
Result Fn_71000AE2A4(void*, void*) __asm__("Fn_71000AE2A4");
void Fn_71000AE4B4(void*, void*, void*, void*) __asm__("Fn_71000AE4B4");
void Fn_InitGuidSlotHandle108120(void*, u64, u64) __asm__("_Z24InitGuidSlotHandle108120P20GuidSlotHandle108120PK8Id108120j");
Floats4f Fn_RenderDrawContext_ApplyStates(void*, void*, u64) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
u64 Fn_U64List16Owner_SetItems(u64, void*, u64) __asm__("_ZN14U64List16Owner8SetItemsEPKmj");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
Floats4f Fn_memset(void*, int, u64) __asm__("memset");

struct ObjADE54 {
    u8 mPad0[0x36];
    u8 mUnk36;  // 0x36
    u8 mPad37[0x11];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8C];
    f32 mUnkDC;  // 0xDC
    f32 mUnkE0;  // 0xE0
};

u64 Fn_71000ADE54(ObjADE54* self, u8* a1, u8* a2, u8* a3, u32 a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71000ADE54");

// 0x71000ADE54
u64 Fn_71000ADE54(ObjADE54* self, u8* a1, u8* a2, u8* a3, u32 a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x610];
    u32 v0 = (u32)self->mUnk36;
    u64 v1 = self->mUnk48;
    u64 m156;
    if ((v0 != 0x0u) ? v1 == 0x0ull : 1) {
        m156 = (u64)(u64)self;
    } else {
        u32 v2 = At<u32>(a3, 0x4);
        At<u8>(frame, 0x608) = 0x0;
        void* m0;
        void* m1;
        if (((v2 >> 8) & 1) != 0) {
            m0 = G_71013D6A24;  // cold
            m1 = G_71013D6A28;  // cold
            goto tail0;  // cold
        }
        {
            if (((v2 >> 9) & 1) != 0) {
                m0 = G_71013D6A2C;  // cold
                m1 = G_71013D6A30;  // cold
                goto tail0;  // cold
            }
            if (((v2 >> 11) & 1) != 0) {
                m0 = G_71013D6A34;  // cold
                m1 = G_71013D6A38;  // cold
                goto tail0;  // cold
            }
            if (((v2 >> 10) & 1) != 0) {
                m0 = G_71013D6A3C;  // cold
                m1 = G_71013D6A40;  // cold
                goto tail0;  // cold
            }
            goto tail3;
        }
        tail0:;
        {
            Fn_71000AE4B4((frame + 0x5D8), a1, m0, m1);
        }
        tail3:;
        Fn_memcpy((frame + 0x4C4), (u8*)a1 + 0x9B0, 0x38);
        u32 v3 = At<u32>(a1, 0x9E8);
        At<u32>(frame, 0x4FC) = v3;
        u64 v4 = (u64)(s32)At<u32>(a1, 0x9EC);
        At<u32>(frame, 0x500) = (u32)v4;
        if (!((u32)v4 == 0)) {
            u64 t0 = (u64)&((u16*)(v4))[v4];
            u64 t1 = (u64)(t0 << 4);
            Fn_memcpy((frame + 0x504), (u8*)a1 + 0x9F0, t1);
        }
        u32 v5 = (u32)At<u16>(a1, 0xA50);
        At<u16>(frame, 0x564) = (u16)v5;
        u64 v6 = (u64)(s32)At<u32>(a1, 0xA54);
        At<u32>(frame, 0x568) = (u32)v6;
        if ((u32)v6 != 0) {
            u64 t2 = (u64)(v6 << 4);  // cold
            Fn_memcpy((frame + 0x56C), (u8*)a1 + 0xA58, t2);  // cold
        }
        Fn_memcpy((frame + 0x5AC), (u8*)a1 + 0xA98, 0x2C);
        new ((frame + 0x3B0)) Result(Fn_71000AE2A4(a3, a2));
        u32 v7 = At<u32>(frame, 0x3B0);
        At<u32>(frame, 0x4C4) = v7;
        Floats4f r6 = Fn_RenderDrawContext_ApplyStates(a1, (frame + 0x3B0), 0x0);
        u64 v8 = At<u64>(G_71018231E8, 0);
        Fn_InitGuidSlotHandle108120((frame + 0x370), v8, 0x0);
        u64 v9 = At<u64>(G_7101822F90, 0);
        u64 v10 = At<u64>(a3, 0xC);
        u64 v11 = At<u64>(a3, 0x14);
        At<void*>(frame, 0x370) = G_7101782DE8;
        u64 v12 = At<u64>(frame, 0x380);
        At<u64>(frame, 0x3A0) = v10;
        At<u64>(frame, 0x3A8) = v11;
        At<void*>(frame, 0x390) = (u8*)v9 + 0x10;
        u64 v13 = At<u64>(frame, 0x378);
        At<u64>(frame, 0x398) = 0x200000021;
        u64 t3 = (u64)(v13 | 0x200000000ull);
        At<u64>(frame, 0x378) = t3;
        Floats4f r8 = Fn_memset((frame + 0x188), 0x0, 0x1E8);
        u64 xj8_0 = JUNK_X(0);
        u64 v14 = At<u64>(a2, 0x18);
        u64 m86;
        u64 m87;
        u32 m76;
        u32 m77;
        u64 m74;
        u64 m85;
        if (v14 == 0) {
            goto tail4;  // cold
        }
        {
            u32 v15 = (u32)At<u16>((void*)v14, 0x1C);
            u64 m70;
            u64 m71;
            u32 m60;
            u32 m61;
            u64 m58;
            u64 m69;
            if (v15 == 0) {
                u32 v16 = (u32)At<u16>((void*)v14, 0x1E);  // cold
                if (v16 != 0) {  // cold
                    goto tail5;  // cold
                } else {
                    goto tail4;  // cold
                }
            } else {
                goto tail5;
            }
            tail5:;
            {
                u32 v17 = At<u32>((void*)v14, 0x0);
                At<u32>(frame, 0x170) = v17;
                u32 v18 = At<u32>((void*)v14, 0x18);
                u64 v19 = At<u64>((void*)v14, 0x8);
                u64 v20 = At<u64>((void*)v14, 0x10);
                u32 m38;
                if (v15 == 0) {
                    m38 = v15;
                } else {
                    u32 m36;
                    u64 l0 = 0x20;
                    u64 l1 = 0x2C;
                    for (;;) {
                        u64 t4 = (u64)(v14 + l0);
                        u64 t5 = (u64)((u64)(u64)((frame + 0x170)) + l0);
                        u64 v21 = At<u64>((void*)t4, 0x0);
                        u64 v22 = At<u64>((void*)t4, 0x8);
                        At<u64>((void*)t5, 0x0) = v21;
                        At<u64>((void*)t5, 0x8) = v22;
                        u64 t6 = (u64)&((u64*)(v14))[l1];
                        u64 v23 = At<u64>((void*)t6, 0x0);
                        u64 t7 = (u64)&((u64*)((frame + 0x170)))[l1];
                        At<u64>((void*)t7, 0x0) = v23;
                        u32 v24 = (u32)At<u16>((void*)v14, 0x1C);
                        if ((u64)((u64)l1 - 0x2B) < (u64)v24) {
                            u64 nl0 = (u64)((u64)l0 + 0x10);
                            u64 nl1 = (u64)((u64)l1 + 0x1);
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m36 = v24;
                            break;
                        }
                    }
                    m38 = m36;
                }
                u32 v25 = (u32)At<u16>((void*)v14, 0x1E);
                u64 m48;
                u64 m56;
                if (v25 != 0) {
                    u32 t8 = (u32)(0x14u - v25);  // cold
                    u64 m44;  // cold
                    u64 m47;  // cold
                    u64 l2 = (u64)t8;  // cold
                    for (;;) {  // cold
                        u64 t9 = (u64)((u64)((u64)v14 + 0x20) + ((u64)(u32)(u32)l2 << 4));  // cold
                        u64 v26 = At<u64>((void*)t9, 0x0);  // cold
                        u64 v27 = At<u64>((void*)t9, 0x8);  // cold
                        u64 t10 = (u64)((u64)(u64)((frame + 0x190)) + ((u64)(u32)(u32)l2 << 4));  // cold
                        At<u64>((void*)t10, 0x0) = v26;  // cold
                        At<u64>((void*)t10, 0x8) = v27;  // cold
                        u64 t11 = (u64)&((u64*)(v14 + 0x160))[(u64)(u32)(u32)l2];  // cold
                        u64 v28 = At<u64>((void*)t11, 0x0);  // cold
                        u64 t12 = (u64)&((u64*)((frame + 0x2D0)))[(u64)(u32)(u32)l2];  // cold
                        At<u64>((void*)t12, 0x0) = v28;  // cold
                        u32 t13 = (u32)((u32)l2 + 0x1u);  // cold
                        if (t13 != 0x14u) {  // cold
                            l2 = (u64)t13;  // cold
                            continue;
                        } else {
                            m44 = v28;  // cold
                            m47 = v26;  // cold
                            break;
                        }
                    }
                    u32 v29 = (u32)At<u16>((void*)v14, 0x1E);  // cold
                    At<u16>(frame, 0x18E) = (u16)v29;  // cold
                    m48 = m44;  // cold
                    m56 = m47;  // cold
                } else {
                    m48 = xj8_0;
                    m56 = 0x0;
                }
                if (!((u32)(v17 + 0x2u) != 0)) {
                    u32 v30 = At<u32>(frame, 0x38C);
                    At<u32>(frame, 0x170) = v30;
                }
                m70 = v19;
                m71 = v20;
                m60 = v18;
                m61 = m38;
                m58 = m48;
                m69 = m56;
            }
            m86 = m70;
            m87 = m71;
            m76 = m60;
            m77 = m61;
            m74 = m58;
            m85 = m69;
            goto tail8;
        }
        tail4:;
        {
            u32 v31 = At<u32>(frame, 0x38C);
            At<u32>(frame, 0x170) = v31;
            m86 = 0x0;
            m87 = 0x0;
            m76 = 0x0;
            m77 = 0x0;
            m74 = xj8_0;
            m85 = 0x0;
        }
        tail8:;
        u64 t14 = (u64)(m86 | t3);
        u64 t15 = (u64)(m87 | v12);
        At<u8>(frame, 0x16C) = 0x0;
        At<u64>(frame, 0x178) = t14;
        At<u64>(frame, 0x180) = t15;
        u32 v32 = At<u32>(frame, 0x388);
        u32 t16 = (u32)(m76 | v32);
        At<u64>(frame, 0x48) = 0x0;
        At<u64>(frame, 0x50) = 0x0;
        u32 v33 = At<u32>(a2, 0x3B8);
        At<u32>(frame, 0x188) = t16;
        u64 t17 = (u64)((u64)(u64)((frame + 0x170)) + ((u64)(u32)m77 << 4));
        u64 t18 = (u64)((u64)(u64)((frame + 0x170)) + ((u64)(u32)m77 << 3));
        At<u32>(frame, 0x14) = v33;
        At<u32>(frame, 0x18) = 0x0;
        At<u64>((void*)t17, 0x20) = t3;
        At<u64>((void*)t17, 0x28) = v12;
        At<void*>((void*)t18, 0x160) = (frame + 0x370);
        u32 t19 = (u32)(m77 + 0x1u);
        At<u16>(frame, 0x18C) = (u16)t19;
        At<u32>(frame, 0x40) = 0xFFFFFFFF;
        u32 v34 = At<u32>(a2, 0x3B4);
        u64 v35 = At<u64>((void*)v1, 0x18);
        At<u32>(frame, 0x10) = v34;
        u64 t20 = (u64)&((Stride<16>*)(v35))[(u64)(u32)(u32)a4];
        u64 v36 = At<u64>((void*)t20, 0x8);
        u64 m132;
        f32 m117;
        f32 m118;
        f32 m119;
        if (v36 == 0) {
            m132 = m85;
            m117 = r8.f1;
            m118 = r8.f2;
            m119 = r8.f3;
        } else {
            f32 v37 = self->mUnkDC;
            u64 v38 = At<u64>((void*)t20, 0x0);
            f32 m95;
            f32 m105;
            f32 m106;
            f32 m107;
            if (v37 > 0.0f) {
                m95 = v37;
                goto tail9;
            }
            {
                f32 v39 = self->mUnkE0;
                if (v39 < 1.0f) {
                    m95 = v39;
                    goto tail9;
                }
                u64 t21 = (u64)(v36 << 1);
                f32 m89;
                f32 m90;
                f32 m91;
                f32 l3 = v39;
                u64 l4 = m74;
                u64 l5 = t21;
                u64 l6 = v38;
                for (;;) {
                    u32 v40 = (u32)At<u16>((void*)l6, 0x0);
                    u64 v41 = At<u64>((void*)v1, 0x8);
                    u64 v42 = At<u64>(a2, 0x20);
                    u64 t22 = (u64)&((Stride<16>*)(v41))[(u64)v40];
                    u32 v43 = At<u32>(a2, 0x42C);
                    Floats4f r9 = Fn_710006BA10(v1, a1, t22, (frame + 0x170), v42, (u64)v43, (frame + 0x10));
                    u64 xj9_0 = JUNK_X(0);
                    u64 t23 = (u64)(l5 - 0x2ull);
                    if (l5 != 0x2ull) {
                        f32 nl3 = r9.f0;
                        u64 nl4 = xj9_0;
                        u64 nl5 = t23;
                        u64 nl6 = (u64)((u64)l6 + 0x2);
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        m89 = r9.f1;
                        m90 = r9.f2;
                        m91 = r9.f3;
                        break;
                    }
                }
                m105 = m89;
                m106 = m90;
                m107 = m91;
                goto tail10;
            }
            tail9:;
            {
                u64 t24 = (u64)(v36 << 1);
                f32 m98;
                f32 m99;
                f32 m100;
                f32 l7 = m95;
                u64 l8 = m74;
                u64 l9 = v38;
                u64 l10 = t24;
                for (;;) {
                    u32 v44 = (u32)At<u16>((void*)l9, 0x0);
                    u64 v45 = At<u64>((void*)v1, 0x8);
                    f32 v46 = self->mUnkDC;
                    f32 v47 = self->mUnkE0;
                    u64 v48 = At<u64>(a2, 0x20);
                    u64 t25 = (u64)&((Stride<16>*)(v45))[(u64)v44];
                    u32 v49 = At<u32>(a2, 0x42C);
                    f32 t26 = v47 - v46;
                    u32 v50 = At<u32>((void*)t25, 0x8);
                    u32 v51 = At<u32>((void*)t25, 0xC);
                    u64 t27 = (u64)((u64)(u64)(u32)v50 * (u64)(u64)(u32)0xAAAAAAABu);
                    u32 v52 = At<u32>((void*)t25, 0x0);
                    u32 v53 = At<u32>((void*)t25, 0x4);
                    u64 t28 = (u64)(t27 >> 34);
                    f32 t29 = (f32)(u32)(u32)t28;
                    f32 t30 = v46 * t29;
                    f32 t31 = t26 * t29;
                    f32 t32 = t30 + 0.5f;
                    u32 t33 = (u32)(__builtin_floorf(t32) != __builtin_floorf(t32) ? 0 : __builtin_floorf(t32) <= 0.0 ? (u32)0 : __builtin_floorf(t32) >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)__builtin_floorf(t32));
                    f32 t34 = t31 + 0.5f;
                    u32 t35 = (u32)(__builtin_floorf(t34) != __builtin_floorf(t34) ? 0 : __builtin_floorf(t34) <= 0.0 ? (u32)0 : __builtin_floorf(t34) >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)__builtin_floorf(t34));
                    u32 t36 = (u32)(v53 + t33 * 0x6u);
                    At<u32>(frame, 0x0) = v52;
                    At<u32>(frame, 0x4) = t36;
                    u32 t37 = (u32)(t35 + (t35 << 1));
                    u32 t38 = (u32)(t37 << 1);
                    At<u32>(frame, 0x8) = t38;
                    At<u32>(frame, 0xC) = v51;
                    Floats4f r10 = Fn_710006BA10(v1, a1, (u64)(u64)(frame + 0x0), (frame + 0x170), v48, (u64)v49, (frame + 0x10));
                    u64 xj10_0 = JUNK_X(0);
                    u64 t39 = (u64)(l10 - 0x2ull);
                    if (l10 != 0x2ull) {
                        f32 nl7 = r10.f0;
                        u64 nl8 = xj10_0;
                        u64 nl9 = (u64)((u64)l9 + 0x2);
                        u64 nl10 = t39;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        m98 = r10.f1;
                        m99 = r10.f2;
                        m100 = r10.f3;
                        break;
                    }
                }
                m105 = m98;
                m106 = m99;
                m107 = m100;
            }
            tail10:;
            m132 = 0x0;
            m117 = m105;
            m118 = m106;
            m119 = m107;
        }
        f32 r11 = ((f32 (*)(void*, void*, u64))Fn_RenderDrawContext_ApplyStates)(a1, (frame + 0x4C4), m132);
        u64 xj11_0 = JUNK_X(0);
        u32 v54 = (u32)At<u8>(frame, 0x608);
        u64 m144;
        if (v54 != 0) {
            u64 v55 = At<u64>(frame, 0x5D8);  // warm 1
            u32 v56 = At<u32>(frame, 0x5E0);  // warm 1
            u64 r12 = Fn_U64List16Owner_SetItems(v55, (frame + 0x5E4), (u64)v56);  // warm 1
            m144 = r12;  // warm 1
        } else {
            m144 = xj11_0;
        }
        m156 = m144;
    }
    return m156;
}

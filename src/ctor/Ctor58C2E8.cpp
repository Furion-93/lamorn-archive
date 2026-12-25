// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_71000EAE40(void*, void*, void*, u64, u64, u64, u64, u32) __asm__("Fn_71000EAE40");
Result Fn_71000EB320(u64, void*, void*, f32) __asm__("Fn_71000EB320");
u32 Fn_71001707E8(void*, void*) __asm__("Fn_71001707E8");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
void Fn_7100498A30(u64, void*, void*) __asm__("Fn_7100498A30");
void Fn_710058C690(u64, void*, u64, void*) __asm__("Fn_710058C690");
void Fn_710058CA40(void*, u64, void*, void*, void*, void*, u64) __asm__("Fn_710058CA40");
u64 Fn_710058CB20(void*, u64, u64) __asm__("Fn_710058CB20");
u64 Fn_710058CCD4(void*) __asm__("Fn_710058CCD4");
u32 Fn_710058D02C(void*) __asm__("Fn_710058D02C");
u64 Fn_7100671C10(void*, u64) __asm__("Fn_7100671C10");
void Fn_71007E45D0(void*) __asm__("Fn_71007E45D0");
u32 Fn_710089DB50() __asm__("Fn_710089DB50");
void Fn_710089DC38(void*, void*) __asm__("Fn_710089DC38");
Result Fn_71009893EC(void*) __asm__("Fn_71009893EC");
Floats3f Fn_BoxCenter048F28(void*) __asm__("_Z15BoxCenter048F28PK9Box048F28");
Floats3f Fn_Init171B40(void*, void*, void*, void*) __asm__("_Z10Init171B40P9Obj171B40PhS1_S1_");
Result Fn_LinkedValue58C930(u64, void*) __asm__("_Z17LinkedValue58C930PK12Params58C930P11EntityWorld");
Result Fn_NodeMatrixA7714(u64, u32) __asm__("_Z15NodeMatrixA7714PKhj");
u64 Fn_Owner78BAB0_Select(void*, void*, s32) __asm__("_ZN11Owner78BAB06SelectEP9Arg78BAB0i");
Floats3f Fn_TriNormal58CE38(void*) __asm__("_Z15TriNormal58CE38PK9Tri58CE38");
Result Fn_WithTranslation40C28C(void*, void*) __asm__("_Z21WithTranslation40C28CRK8Matrix34PKf");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj58C2E8 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

u64 Init58C2E8(Obj58C2E8* self, u8* a1, u8* a2);

// 0x710058C2E8
u64 Init58C2E8(Obj58C2E8* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xAE0];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_7100671C10(a1, v0);
    u64 m54;
    if (r0 == 0) {
        m54 = r0;
    } else {
        u64 r1 = Fn_710058CB20(a1, v0, 0xFFFFFFFF);
        u64 m49;
        if (r1 == 0) {
            m49 = r1;
        } else {
            f32 v1 = At<f32>(a2, 0x34);
            u32 v2 = At<u32>(a2, 0x30);
            new ((frame + 0xA20)) Result(Fn_NodeMatrixA7714(r0, (u64)v2));
            f32 v3 = At<f32>(frame, 0xA2C);
            f32 v4 = At<f32>(frame, 0xA3C);
            At<f32>(frame, 0xA14) = v3;
            At<f32>(frame, 0xA18) = v4;
            f32 v5 = At<f32>(frame, 0xA4C);
            At<f32>(frame, 0xA1C) = v5;
            new ((frame + 0x9F8)) Result(Fn_LinkedValue58C930(v0, a1));
            u32 v6 = (u32)At<u8>(frame, 0xA10);
            f32 m2;
            f32 m1;
            f32 m0;
            if (v6 != 0) {
                Floats3f r4 = Fn_BoxCenter048F28((frame + 0x9F8));
                m2 = r4.f1;
                m1 = r4.f0;
                m0 = r4.f2;
            } else {
                u64 v7 = At<u64>((void*)v0, 0x38);
                f32 v8 = At<f32>((void*)v7, 0x3C);
                f32 v9 = At<f32>((void*)v7, 0x40);
                f32 v10 = At<f32>((void*)v7, 0x44);
                m2 = v9;
                m1 = v8;
                m0 = v10;
            }
            f32 t0 = v3 - v1;
            f32 t1 = v4 - v1;
            u64 v11 = At<u64>(a1, 0x6F02B8);
            f32 t2 = v5 - v1;
            f32 t3 = v1 + v3;
            f32 t4 = v1 + v4;
            f32 t5 = v1 + v5;
            At<f32>(frame, 0x9E0) = t0;
            At<f32>(frame, 0x9E4) = t1;
            At<f32>(frame, 0x9E8) = t2;
            At<f32>(frame, 0x9EC) = t3;
            At<f32>(frame, 0x9F0) = t4;
            At<f32>(frame, 0x9F4) = t5;
            u64 m5;
            if (v11 == 0) {
                Fn_710017316C(a1);
                u64 v12 = At<u64>(a1, 0x6F02B8);
                m5 = v12;
            } else {
                m5 = v11;
            }
            At<u32>(frame, 0x7DC) = 0x0;
            u32 v13 = At<u32>((void*)r1, 0x0);
            Fn_710058C690(m5, (frame + 0x9E0), (u64)v13, (frame + 0x7DC));
            At<u64>(frame, 0x88) = 0x0;
            u32 v14 = self->mUnk18;
            u64 v15 = (u64)Got_7101822E08;
            At<u64>(frame, 0x90) = v15;
            for (;;) {
                u32 t6 = __atomic_load_n((u32*)((u8*)v15 + 0x8), __ATOMIC_ACQUIRE);
                u32 t7 = (u32)(t6 + 0x1u);
                u32 t8 = t6;
                u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v15 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t9 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            Fn_710058CA40((frame + 0xC8), (u64)v14, (frame + 0x7DC), (frame + 0x9E0), (frame + 0xA14), (frame + 0x88), 0xFF);
            u64 v16 = At<u64>(frame, 0x90);
            u32 m10;
            for (;;) {
                u32 t10 = __atomic_load_n((u32*)((u8*)v16 + 0x8), __ATOMIC_ACQUIRE);
                u32 t11 = (u32)(t10 - 0x1u);
                u32 t12 = t10;
                u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v16 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t13 != 0) {
                    continue;
                } else {
                    m10 = t11;
                    break;
                }
            }
            if ((s32)m10 <= (s32)0x0u) {
                u64 v17 = At<u64>(frame, 0x90);
                u64 v18 = At<u64>((void*)v17, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x8);
                ((void (*)(u64))v19)(v17);
            }
            At<u8>(frame, 0xC0) = 0x0;
            u32 r9 = Fn_71001707E8((frame + 0xC8), a1);
            if (!(((r9 >> 0) & 1) == 0)) {
                f32 t14 = v1 * v1;
                u64 m26;
                f32 l0 = t14;
                u64 l1 = 0x0;
                u64 l2 = 0x0;
                for (;;) {
                    f32 v20 = At<f32>(frame, 0x31C);
                    f32 v21 = At<f32>(frame, 0x320);
                    f32 t15 = m2 * v21;
                    f32 v22 = At<f32>(frame, 0x324);
                    f32 t16 = __builtin_elementwise_fma(v20, m1, t15);
                    f32 v23 = At<f32>(frame, 0x328);
                    f32 t17 = __builtin_elementwise_fma(v22, m0, t16);
                    f32 m19;
                    u64 m20;
                    u64 m21;
                    if (!(t17 >= v23)) {
                        m19 = l0;
                        m20 = l1;
                        m21 = l2;
                    } else {
                        f32 v24 = At<f32>(frame, 0x318);
                        f32 m16;
                        u64 m17;
                        u64 m18;
                        if (v24 < l0) {
                            u32 v25 = (u32)At<u8>(frame, 0x380);
                            f32 m13;
                            u64 m14;
                            u64 m15;
                            if (v25 == 0) {
                                m13 = l0;
                                m14 = l1;
                                m15 = l2;
                            } else {
                                Fn_memcpy((frame + 0x88), (frame + 0x348), 0x38);
                                if (!((u32)l2 != 0)) {
                                    At<u8>(frame, 0xC0) = 0x1;
                                }
                                m13 = v24;
                                m14 = 0x1;
                                m15 = 0x1;
                            }
                            m16 = m13;
                            m17 = m14;
                            m18 = m15;
                        } else {
                            m16 = l0;
                            m17 = l1;
                            m18 = l2;
                        }
                        m19 = m16;
                        m20 = m17;
                        m21 = m18;
                    }
                    u32 r11 = Fn_71001707E8((frame + 0xC8), a1);
                    if (((r11 >> 0) & 1) != 0) {
                        f32 nl0 = m19;
                        u64 nl1 = m20;
                        u64 nl2 = m21;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m26 = m20;
                        break;
                    }
                }
                if ((u32)m26 != 0) {
                    u32 r12 = Fn_710058D02C((frame + 0x88));
                    if (!(((r12 >> 0) & 1) == 0)) {
                        Floats3f r13 = Fn_Init171B40((frame + 0xA14), (frame + 0x88), (frame + 0x94), (frame + 0xA0));
                        At<f32>(frame, 0x7C) = r13.f0;
                        At<f32>(frame, 0x80) = r13.f1;
                        At<f32>(frame, 0x84) = r13.f2;
                        new ((frame + 0x48)) Result(Fn_71000EB320(v0, (frame + 0x7C), (u8*)a2 + 0x20, 1.0f));
                        u32 v26 = At<u32>(frame, 0x48);
                        At<u32>(a2, 0x8) = v26;
                        u64 v27 = At<u64>(a1, 0x6F0268);
                        u64 r15 = Fn_Owner78BAB0_Select(a1, self, 0x0);
                        u64 v28 = At<u64>((void*)v0, 0x90);
                        u32 r16 = Fn_710089DB50();
                        u64 r17 = Fn_71000EAE40((u8*)a2 + 0x10, self, (u8*)v27 + 0x820, 0x0, r15, v28, 0x0, (u64)r16);
                        if (!(r17 == 0)) {
                            u64 r18 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                            At<u64>((void*)r18, 0x0) = r17;
                            At<u32>((void*)r18, 0x10) = 0x0;
                            At<u32>((void*)r18, 0x14) = 0x0;
                            At<u64>(frame, 0x48) = r18;
                            Fn_710089DC38(a2, (frame + 0x48));
                            Fn_71007E45D0((frame + 0x48));
                            Floats3f r21 = Fn_TriNormal58CE38((frame + 0x88));
                            At<f32>(frame, 0xC) = r21.f0;
                            At<f32>(frame, 0x10) = r21.f1;
                            At<f32>(frame, 0x14) = r21.f2;
                            new ((frame + 0x18)) Result(Fn_71009893EC((frame + 0xC)));
                            new ((frame + 0x48)) Result(Fn_WithTranslation40C28C((frame + 0x18), (frame + 0x7C)));
                            u64 v29 = At<u64>((void*)v0, 0x38);
                            u64 v30 = At<u64>(a2, 0x0);
                            Fn_7100498A30(v30, (frame + 0x48), (u8*)v29 + 0x30);
                        }
                        At<u8>(a2, 0x38) = 0x1;
                    }
                }
            }
            u64 r25 = Fn_710058CCD4((frame + 0xC8));
            m49 = r25;
        }
        m54 = m49;
    }
    return m54;
}

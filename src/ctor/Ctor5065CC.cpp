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

extern u8 G_7100C38280[] __asm__("g_7100C38280");
extern u8 G_7100C38318[] __asm__("g_7100C38318");
extern u8 G_71013D1A7C[] __asm__("g_71013D1A7C");
extern u8 G_71018272E0[] __asm__("g_71018272E0");
void Fn_710019FF48(u64, void*, void*, u64, u32, u64, void*, void*, u32, u32) __asm__("Fn_710019FF48");
f32 Fn_7100506E08(u64, void*) __asm__("Fn_7100506E08");
Floats3f Fn_7100506ED8(u64, void*) __asm__("Fn_7100506ED8");
u64 Fn_7100507078(u64) __asm__("Fn_7100507078");
Result Fn_710050708C(u64, void*) __asm__("Fn_710050708C");
Result Fn_7100507158(u64, void*) __asm__("Fn_7100507158");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Init5F9C38(u64, void*) __asm__("_Z10Init5F9C38P9Obj5F9C38m");
Floats3f Fn_Owner506DAC_ToLocal(u64, void*) __asm__("_ZNK11Owner506DAC7ToLocalERK11Vec3_506DAC");
u64 Fn_PackFlags506E40(void*) __asm__("_Z15PackFlags506E40PK11Flags506E40");
void Fn_Plane506F34_ProjectY(u64, void*) __asm__("_ZNK11Plane506F348ProjectYEP11Vec3_506F34");

struct Obj5065CC {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u8 mPad88[0x8];
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
    u32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0xC];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x48];
    u8 mUnk128;  // 0x128
    u8 mPad129[0x1];
    u8 mUnk12A;  // 0x12A
};

u64 Fn_71005065CC(Obj5065CC* self, u8* a1) __asm__("Fn_71005065CC");

// 0x71005065CC
u64 Fn_71005065CC(Obj5065CC* self, u8* a1) {
    alignas(8) u8 loc18[0xA8];
    alignas(16) u8 locC0[0x370];
    u32 v0 = (u32)self->mUnk128;
    u64 m210;
    if (v0 != 0) {
        m210 = (u64)(u64)self;
    } else {
        u32 v1 = (u32)self->mUnk12A;
        u64 m204;
        if (v1 != 0) {
            m204 = (u64)(u64)self;
        } else {
            u32 v2 = self->mUnk80;
            u64 m6;
            if ((u32)(v2 + 0x1u) == 0) {
                m6 = 0x0;
            } else {
                u64 t0 = (u64)((u64)v2 & 0x1FFFFull);
                u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
                u64 t2 = (u64)((u8*)t1) + 0x570160ull;
                u64 v3 = At<u64>((void*)t2, 0x0);
                u64 m4;
                if (v3 == 0) {
                    m4 = 0x0;
                } else {
                    u32 v4 = At<u32>((void*)v3, 0x18);
                    u64 m1;
                    if (v4 != v2) {
                        m1 = 0x0;
                    } else {
                        u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
                        u32 t3 = (u32)(v5 & 0x6u);
                        u64 m0;
                        if (t3 != 0x2u) {
                            m0 = 0x0;
                        } else {
                            u64 v6 = At<u64>((void*)v3, 0x20);
                            m0 = v6;
                        }
                        m1 = m0;
                    }
                    m4 = m1;
                }
                m6 = m4;
            }
            u32 v7 = self->mUnk84;
            u64 m197;
            if ((u32)(v7 + 0x1u) == 0) {
                m197 = (u64)(u64)self;
            } else {
                u64 t4 = (u64)((u64)v7 & 0x1FFFFull);
                u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
                u64 t6 = (u64)((u8*)t5) + 0x570160ull;
                u64 v8 = At<u64>((void*)t6, 0x0);
                u64 m190;
                if (v8 == 0) {
                    m190 = (u64)(u64)self;
                } else {
                    u32 v9 = At<u32>((void*)v8, 0x18);
                    u64 m183;
                    if (v9 != v7) {
                        m183 = (u64)(u64)self;
                    } else {
                        u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                        u32 t7 = (u32)(v10 & 0x6u);
                        u64 m176;
                        if (t7 != 0x2u) {
                            m176 = (u64)(u64)self;
                        } else {
                            u64 m169;
                            if (m6 == 0) {
                                m169 = (u64)(u64)self;
                            } else {
                                u64 v11 = At<u64>((void*)v8, 0x20);
                                u64 m162;
                                if (v11 == 0) {
                                    m162 = (u64)(u64)self;
                                } else {
                                    u32 v12 = self->mUnk94;
                                    u64 t8 = (u64)(a1) + 0x6F0260ull;
                                    u64 v13 = At<u64>((void*)t8, 0x0);
                                    u64 m16;
                                    if ((u32)(v12 + 0x1u) == 0) {
                                        m16 = 0x0;
                                    } else {
                                        u64 v14 = (u64)(s32)At<u32>((void*)v13, 0x1068);
                                        u64 m14;
                                        if ((u32)v14 == 0) {
                                            m14 = 0x0;
                                        } else {
                                            u64 v15 = At<u64>((void*)v13, 0x1070);
                                            u64 t9 = (u64)(v14 << 3);
                                            u64 m11;
                                            u64 l0 = v15;
                                            u64 l1 = t9;
                                            for (;;) {
                                                u64 v16 = At<u64>((void*)l0, 0x0);
                                                u64 t10 = (u64)((u8*)v16) + 0x23624ull;
                                                u32 v17 = At<u32>((void*)t10, 0x0);
                                                if (v17 == v12) {
                                                    m11 = v16;
                                                    break;
                                                } else {
                                                    u64 t11 = (u64)(l1 - 0x8ull);
                                                    if (l1 != 0x8ull) {
                                                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;
                                                        u64 nl1 = t11;
                                                        l0 = nl0;
                                                        l1 = nl1;
                                                        continue;
                                                    } else {
                                                        m11 = 0x0;
                                                        break;
                                                    }
                                                }
                                            }
                                            m14 = m11;
                                        }
                                        m16 = m14;
                                    }
                                    u32 v18 = self->mUnk9C;
                                    u64 m155;
                                    if ((u32)(v18 + 0x1u) == 0) {
                                        m155 = (u64)(u64)self;
                                    } else {
                                        u64 v19 = (u64)(s32)At<u32>((void*)v13, 0x1068);
                                        u64 m148;
                                        if ((u32)v19 == 0) {
                                            m148 = (u64)(u64)self;
                                        } else {
                                            u64 t12 = (u64)(v19 << 3);
                                            u64 t13 = (u64)(v13 + 0x1068ull);
                                            u64 v20 = At<u64>((void*)v13, 0x1070);
                                            u64 m138;
                                            u64 l2 = t12;
                                            u64 l3 = v20;
                                            for (;;) {
                                                u64 v21 = At<u64>((void*)l3, 0x0);
                                                u64 t14 = (u64)(v21 + 0x23624ull);
                                                u32 v22 = At<u32>((void*)t14, 0x0);
                                                if (v22 == v18) {
                                                    if (m16 == 0) {
                                                        m138 = (u64)(u64)self;
                                                        break;
                                                    } else {
                                                        if (m16 != v21) {
                                                            u64 v23 = self->mUnk30;
                                                            u64 r0 = Fn_PackFlags506E40((u8*)v23 + 0x8);
                                                            u64 v24 = self->mUnk30;
                                                            u64 v25 = At<u64>((void*)v11, 0x38);
                                                            f32 v26 = At<f32>((void*)v24, 0x1C);
                                                            u64 v27 = At<u64>((void*)m6, 0x38);
                                                            f32 v28 = At<f32>((void*)v27, 0x3C);
                                                            f32 v29 = At<f32>((void*)v27, 0x40);
                                                            f32 t15 = v26 * 0.0f;
                                                            f32 t16 = v26 * 0.5f;
                                                            f32 v30 = At<f32>((void*)v25, 0x3C);
                                                            f32 v31 = At<f32>((void*)v25, 0x40);
                                                            f32 t17 = t16 + v29;
                                                            f32 t18 = v28 + t15;
                                                            f32 t19 = t16 + v31;
                                                            f32 v32 = At<f32>((void*)v27, 0x44);
                                                            f32 t20 = t15 + v30;
                                                            At<f32>(locC0, 0x2DC) = t18;
                                                            At<f32>(locC0, 0x2E0) = t17;
                                                            f32 v33 = At<f32>((void*)v25, 0x44);
                                                            f32 t21 = t15 + v32;
                                                            At<f32>(locC0, 0x2D0) = t20;
                                                            At<f32>(locC0, 0x2D4) = t19;
                                                            f32 t22 = t15 + v33;
                                                            At<f32>(locC0, 0x2E4) = t21;
                                                            At<f32>(locC0, 0x2D8) = t22;
                                                            Floats3f r1 = Fn_Owner506DAC_ToLocal(m16, (locC0 + 0x2DC));
                                                            u32 t23 = (u32)(((u32)r0 >> 1) & 0x1);
                                                            At<f32>(locC0, 0x2C4) = r1.f0;
                                                            At<f32>(locC0, 0x2C8) = r1.f1;
                                                            At<void*>(locC0, 0x2B8) = (locC0 + 0xA8);
                                                            At<f32>(locC0, 0x2CC) = r1.f2;
                                                            At<u32>(locC0, 0x98) = 0x0;
                                                            At<u8>(locC0, 0x9C) = 0x0;
                                                            At<u32>(locC0, 0xA0) = 0x0;
                                                            At<u64>(locC0, 0x2A8) = 0x0;
                                                            At<u64>(locC0, 0x2B0) = 0x0;
                                                            At<u32>(loc18, 0x14) = (u32)r0;
                                                            At<u32>(loc18, 0x8) = t23;
                                                            Fn_710019FF48(m16, (locC0 + 0x98), (locC0 + 0x2C4), (u64)(u32)r0, 0xFFFF, (u64)t23, G_71018272E0, G_71013D1A7C, 0x0, 0x1);
                                                            u64 v34 = (u64)(s32)At<u32>(locC0, 0x98);
                                                            u64 m35;
                                                            if ((u32)v34 != 0) {
                                                                u64 t24 = (u64)(v34 << 3);
                                                                u64 v35 = At<u64>(locC0, 0x2B8);
                                                                u64 m25;
                                                                f32 l4 = 3.4028234663852886e+38f;
                                                                u64 l5 = v35;
                                                                u64 l6 = t24;
                                                                u64 l7 = 0x0;
                                                                for (;;) {
                                                                    u64 v36 = At<u64>((void*)l5, 0x0);
                                                                    At<u64>(loc18, 0x18) = v36;
                                                                    f32 r3 = Fn_7100506E08(v36, (locC0 + 0x2C4));
                                                                    u32 t25 = (u32)((r3 >= 0.0f) ? 1 : 0);
                                                                    u32 t26 = (u32)((r3 < l4) ? 1 : 0);
                                                                    u64 v37 = At<u64>(loc18, 0x18);
                                                                    f32 t27 = ((u32)(t25 & t26) != 0) ? r3 : l4;
                                                                    u64 t28 = (u64)(((u32)(t25 & t26) != 0) ? v37 : l7);
                                                                    u64 t29 = (u64)(l6 - 0x8ull);
                                                                    if (l6 == 0x8ull) {
                                                                        m25 = t28;
                                                                        break;
                                                                    } else {
                                                                        f32 nl4 = t27;
                                                                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x8;
                                                                        u64 nl6 = t29;
                                                                        u64 nl7 = t28;
                                                                        l4 = nl4;
                                                                        l5 = nl5;
                                                                        l6 = nl6;
                                                                        l7 = nl7;
                                                                        continue;
                                                                    }
                                                                }
                                                                m35 = m25;
                                                            } else {
                                                                m35 = 0x0;
                                                            }
                                                            At<u64>(loc18, 0x18) = m35;
                                                            Floats3f r4 = Fn_Owner506DAC_ToLocal(v21, (locC0 + 0x2D0));
                                                            u32 v38 = At<u32>(loc18, 0x14);
                                                            u32 v39 = At<u32>(loc18, 0x8);
                                                            At<f32>(locC0, 0x8C) = r4.f0;
                                                            At<f32>(locC0, 0x90) = r4.f1;
                                                            At<f32>(locC0, 0x94) = r4.f2;
                                                            At<u32>(locC0, 0x98) = 0x0;
                                                            At<u32>(locC0, 0xA0) = 0x0;
                                                            At<u32>(locC0, 0x2A8) = 0x0;
                                                            Fn_710019FF48(v21, (locC0 + 0x98), (locC0 + 0x8C), (u64)v38, 0xFFFF, (u64)v39, G_71018272E0, G_71013D1A7C, 0x0, 0x1);
                                                            u64 v40 = (u64)(s32)At<u32>(locC0, 0x98);
                                                            if (!((u32)v40 == 0)) {
                                                                At<u64>(loc18, 0x0) = t13;
                                                                u64 t30 = (u64)(v40 << 3);
                                                                u64 v41 = At<u64>(locC0, 0x2B8);
                                                                u64 m45;
                                                                f32 l8 = 3.4028234663852886e+38f;
                                                                u64 l9 = t30;
                                                                u64 l10 = v41;
                                                                u64 l11 = 0x0;
                                                                for (;;) {
                                                                    u64 v42 = At<u64>((void*)l10, 0x0);
                                                                    f32 r6 = Fn_7100506E08(v42, (locC0 + 0x8C));
                                                                    u32 t31 = (u32)((r6 >= 0.0f) ? 1 : 0);
                                                                    u32 t32 = (u32)((r6 < l8) ? 1 : 0);
                                                                    f32 t33 = ((u32)(t31 & t32) != 0) ? r6 : l8;
                                                                    u64 t34 = (u64)(((u32)(t31 & t32) != 0) ? v42 : l11);
                                                                    u64 t35 = (u64)(l9 - 0x8ull);
                                                                    if (l9 != 0x8ull) {
                                                                        f32 nl8 = t33;
                                                                        u64 nl9 = t35;
                                                                        u64 nl10 = (u64)(u64)(u8*)l10 + 0x8;
                                                                        u64 nl11 = t34;
                                                                        l8 = nl8;
                                                                        l9 = nl9;
                                                                        l10 = nl10;
                                                                        l11 = nl11;
                                                                        continue;
                                                                    } else {
                                                                        m45 = t34;
                                                                        break;
                                                                    }
                                                                }
                                                                u64 v43 = At<u64>(loc18, 0x18);
                                                                if (!(v43 == 0)) {
                                                                    if (!(m45 == 0)) {
                                                                        u64 v44 = At<u64>(loc18, 0x18);
                                                                        Fn_Plane506F34_ProjectY(v44, (locC0 + 0x2C4));
                                                                        Fn_Plane506F34_ProjectY(m45, (locC0 + 0x8C));
                                                                        Floats3f r9 = Fn_7100506ED8(m16, (locC0 + 0x2C4));
                                                                        At<f32>(locC0, 0x2DC) = r9.f0;
                                                                        At<f32>(locC0, 0x2E0) = r9.f1;
                                                                        At<f32>(locC0, 0x2E4) = r9.f2;
                                                                        Floats3f r10 = Fn_7100506ED8(v21, (locC0 + 0x8C));
                                                                        u32 v45 = self->mUnkA8;
                                                                        At<f32>(locC0, 0x2D0) = r10.f0;
                                                                        At<f32>(locC0, 0x2D4) = r10.f1;
                                                                        At<f32>(locC0, 0x2D8) = r10.f2;
                                                                        u32 m62;
                                                                        if ((u32)(v45 + 0x1u) == 0) {
                                                                            u64 v46 = At<u64>(loc18, 0x0);
                                                                            u64 r11 = Fn_7100507078(v46);
                                                                            self->mUnkA8 = (u32)r11;
                                                                            m62 = (u32)r11;
                                                                        } else {
                                                                            u32 v47 = self->mUnk90;
                                                                            u32 v48 = self->mUnk94;
                                                                            u32 m55;
                                                                            if (v48 != v47) {
                                                                                u64 v49 = At<u64>(loc18, 0x0);
                                                                                u64 r12 = Fn_7100507078(v49);
                                                                                self->mUnkA8 = (u32)r12;
                                                                                m55 = (u32)r12;
                                                                            } else {
                                                                                m55 = v45;
                                                                            }
                                                                            m62 = m55;
                                                                        }
                                                                        u64 v50 = At<u64>((void*)v44, 0x20);
                                                                        void* m64;
                                                                        if (v50 == 0) {
                                                                            m64 = (u8*)v44 + 0x58;
                                                                        } else {
                                                                            u32 v51 = At<u32>((void*)v50, 0x610);
                                                                            void* m63;
                                                                            if (v51 == 0) {
                                                                                m63 = (u8*)v50 + 0x638;
                                                                            } else {
                                                                                m63 = (u8*)v44 + 0x58;
                                                                            }
                                                                            m64 = m63;
                                                                        }
                                                                        u32 v52 = At<u32>((void*)m64, 0x0);
                                                                        self->mUnkA0 = v52;
                                                                        u64 v53 = At<u64>((void*)m45, 0x20);
                                                                        void* m66;
                                                                        if (v53 == 0) {
                                                                            m66 = (u8*)m45 + 0x58;
                                                                        } else {
                                                                            u32 v54 = At<u32>((void*)v53, 0x610);
                                                                            void* m65;
                                                                            if (v54 == 0) {
                                                                                m65 = (u8*)v53 + 0x638;
                                                                            } else {
                                                                                m65 = (u8*)m45 + 0x58;
                                                                            }
                                                                            m66 = m65;
                                                                        }
                                                                        u32 v55 = At<u32>((void*)m66, 0x0);
                                                                        self->mUnkA4 = v55;
                                                                        u32 v56 = At<u32>((void*)t14, 0x0);
                                                                        u32 v57 = At<u32>((void*)m6, 0x18);
                                                                        u32 v58 = At<u32>((void*)m16, 0x23624);
                                                                        At<void*>(loc18, 0x8) = (u8*)m16 + 0x23624;
                                                                        Floats3f r13 = Fn_Owner506DAC_ToLocal(m16, (locC0 + 0x2DC));
                                                                        Floats3f r14 = Fn_Owner506DAC_ToLocal(v21, (locC0 + 0x2D0));
                                                                        u32 v59 = self->mUnkB0;
                                                                        At<u32>(locC0, 0x8) = v58;
                                                                        At<u32>(locC0, 0xC) = v56;
                                                                        u32 v60 = At<u32>(loc18, 0x14);
                                                                        At<u32>(locC0, 0x10) = 0xFFFFFFFF;
                                                                        At<u32>(locC0, 0x14) = v57;
                                                                        u64 v61 = At<u64>(loc18, 0x18);
                                                                        At<u32>(locC0, 0x0) = m62;
                                                                        At<u32>(locC0, 0x4) = v59;
                                                                        u64 v62 = self->mUnk30;
                                                                        u32 t36 = (u32)((v60 >> 8) & 0x1);
                                                                        u32 v63 = At<u32>((void*)v61, 0x58);
                                                                        u32 v64 = At<u32>((void*)m45, 0x58);
                                                                        u64 v65 = At<u64>((void*)v62, 0x18);
                                                                        f32 v66 = At<f32>((void*)v62, 0x20);
                                                                        At<f32>(locC0, 0x20) = r13.f2;
                                                                        At<f32>(locC0, 0x24) = r14.f0;
                                                                        f32 v67 = At<f32>((void*)v62, 0x2C);
                                                                        At<f32>(locC0, 0x18) = r13.f0;
                                                                        At<f32>(locC0, 0x1C) = r13.f1;
                                                                        At<f32>(locC0, 0x28) = r14.f1;
                                                                        At<f32>(locC0, 0x2C) = r14.f2;
                                                                        u32 v68 = (u32)At<u8>((void*)v62, 0x33);
                                                                        u32 v69 = (u32)At<u8>((void*)v62, 0x34);
                                                                        u32 v70 = (u32)At<u8>((void*)v62, 0x36);
                                                                        u32 v71 = (u32)At<u8>((void*)v62, 0x35);
                                                                        At<u32>(locC0, 0x30) = v63;
                                                                        At<u32>(locC0, 0x34) = v64;
                                                                        At<u8>(locC0, 0x49) = (u8)t36;
                                                                        At<u64>(locC0, 0x78) = 0x0;
                                                                        At<u64>(locC0, 0x80) = 0x0;
                                                                        At<u64>(locC0, 0x68) = 0x0;
                                                                        At<u64>(locC0, 0x70) = 0x0;
                                                                        At<u64>(locC0, 0x50) = 0x0;
                                                                        At<u64>(locC0, 0x58) = 0x0;
                                                                        At<u64>(locC0, 0x60) = 0x0;
                                                                        u32 v72 = (u32)self->mUnk128;
                                                                        At<u64>(locC0, 0x38) = v65;
                                                                        At<u8>(locC0, 0x48) = (u8)v68;
                                                                        At<u8>(locC0, 0x4A) = (u8)v72;
                                                                        At<u8>(locC0, 0x4B) = (u8)v69;
                                                                        At<u8>(locC0, 0x4C) = (u8)v70;
                                                                        At<u8>(locC0, 0x4D) = (u8)v71;
                                                                        At<f32>(locC0, 0x40) = v66;
                                                                        At<f32>(locC0, 0x44) = v67;
                                                                        Fn_Init5F9C38(m16, (locC0 + 0x0));
                                                                        At<void*>(loc18, 0x20) = self;
                                                                        At<void*>(loc18, 0x28) = G_7100C38280;
                                                                        At<u64>(loc18, 0x30) = 0x0;
                                                                        At<u64>(loc18, 0x38) = 0x0;
                                                                        new ((locC0 + 0x2F8)) Result(Fn_710050708C(m16, (loc18 + 0x20)));
                                                                        u64 v73 = At<u64>(locC0, 0x2F8);
                                                                        At<u64>(locC0, 0x2F8) = 0x0;
                                                                        u64 v74 = self->mUnkC0;
                                                                        if (v74 != v73) {
                                                                            self->mUnkC0 = v73;
                                                                            if (!(v74 == 0)) {
                                                                                u64 v75 = At<u64>((void*)v74, 0x0);
                                                                                u64 v76 = At<u64>((void*)v75, 0x8);
                                                                                ((void (*)(u64))v76)(v74);
                                                                                u64 v77 = At<u64>(locC0, 0x2F8);
                                                                                if (!(v77 == 0)) {
                                                                                    At<u64>(locC0, 0x2F8) = 0x0;
                                                                                    u64 v78 = At<u64>((void*)v77, 0x0);
                                                                                    u64 v79 = At<u64>((void*)v78, 0x8);
                                                                                    ((void (*)(u64))v79)(v77);
                                                                                }
                                                                            }
                                                                        }
                                                                        At<void*>(loc18, 0x20) = self;
                                                                        At<void*>(loc18, 0x28) = G_7100C38318;
                                                                        At<u64>(loc18, 0x30) = 0x0;
                                                                        At<u64>(loc18, 0x38) = 0x0;
                                                                        new ((locC0 + 0x2F8)) Result(Fn_7100507158(m16, (loc18 + 0x20)));
                                                                        u64 v80 = At<u64>(locC0, 0x2F8);
                                                                        At<u64>(locC0, 0x2F8) = 0x0;
                                                                        u64 v81 = self->mUnkC8;
                                                                        if (v81 != v80) {
                                                                            self->mUnkC8 = v80;
                                                                            if (!(v81 == 0)) {
                                                                                u64 v82 = At<u64>((void*)v81, 0x0);
                                                                                u64 v83 = At<u64>((void*)v82, 0x8);
                                                                                ((void (*)(u64))v83)(v81);
                                                                                u64 v84 = At<u64>(locC0, 0x2F8);
                                                                                if (!(v84 == 0)) {
                                                                                    At<u64>(locC0, 0x2F8) = 0x0;
                                                                                    u64 v85 = At<u64>((void*)v84, 0x0);
                                                                                    u64 v86 = At<u64>((void*)v85, 0x8);
                                                                                    ((void (*)(u64))v86)(v84);
                                                                                }
                                                                            }
                                                                        }
                                                                        At<void*>(loc18, 0x20) = self;
                                                                        At<void*>(loc18, 0x28) = G_7100C38280;
                                                                        At<u64>(loc18, 0x30) = 0x0;
                                                                        At<u64>(loc18, 0x38) = 0x0;
                                                                        new ((locC0 + 0x2F8)) Result(Fn_710050708C(v21, (loc18 + 0x20)));
                                                                        u64 v87 = At<u64>(locC0, 0x2F8);
                                                                        At<u64>(locC0, 0x2F8) = 0x0;
                                                                        u64 v88 = self->mUnkD0;
                                                                        if (v88 != v87) {
                                                                            self->mUnkD0 = v87;
                                                                            if (!(v88 == 0)) {
                                                                                u64 v89 = At<u64>((void*)v88, 0x0);
                                                                                u64 v90 = At<u64>((void*)v89, 0x8);
                                                                                ((void (*)(u64))v90)(v88);
                                                                                u64 v91 = At<u64>(locC0, 0x2F8);
                                                                                if (!(v91 == 0)) {
                                                                                    At<u64>(locC0, 0x2F8) = 0x0;
                                                                                    u64 v92 = At<u64>((void*)v91, 0x0);
                                                                                    u64 v93 = At<u64>((void*)v92, 0x8);
                                                                                    ((void (*)(u64))v93)(v91);
                                                                                }
                                                                            }
                                                                        }
                                                                        At<void*>(loc18, 0x20) = self;
                                                                        At<void*>(loc18, 0x28) = G_7100C38318;
                                                                        At<u64>(loc18, 0x30) = 0x0;
                                                                        At<u64>(loc18, 0x38) = 0x0;
                                                                        new ((locC0 + 0x2F8)) Result(Fn_7100507158(v21, (loc18 + 0x20)));
                                                                        u64 v94 = At<u64>(locC0, 0x2F8);
                                                                        At<u64>(locC0, 0x2F8) = 0x0;
                                                                        u64 v95 = self->mUnkD8;
                                                                        if (v95 != v94) {
                                                                            self->mUnkD8 = v94;
                                                                            if (!(v95 == 0)) {
                                                                                u64 v96 = At<u64>((void*)v95, 0x0);
                                                                                u64 v97 = At<u64>((void*)v96, 0x8);
                                                                                ((void (*)(u64))v97)(v95);
                                                                                u64 v98 = At<u64>(locC0, 0x2F8);
                                                                                if (!(v98 == 0)) {
                                                                                    At<u64>(locC0, 0x2F8) = 0x0;
                                                                                    u64 v99 = At<u64>((void*)v98, 0x0);
                                                                                    u64 v100 = At<u64>((void*)v99, 0x8);
                                                                                    ((void (*)(u64))v100)(v98);
                                                                                }
                                                                            }
                                                                        }
                                                                        u64 v101 = self->mUnk30;
                                                                        u32 v102 = (u32)At<u8>((void*)v101, 0x32);
                                                                        if (!(v102 == 0)) {
                                                                            u32 v103 = self->mUnkAC;
                                                                            At<u32>(loc18, 0x14) = t36;
                                                                            u32 m102;
                                                                            if ((u32)(v103 + 0x1u) == 0) {
                                                                                u64 v104 = At<u64>(loc18, 0x0);
                                                                                u64 r28 = Fn_7100507078(v104);
                                                                                self->mUnkAC = (u32)r28;
                                                                                m102 = (u32)r28;
                                                                            } else {
                                                                                u32 v105 = self->mUnk98;
                                                                                u32 v106 = self->mUnk9C;
                                                                                u32 m100;
                                                                                if (v106 != v105) {
                                                                                    u64 v107 = At<u64>(loc18, 0x0);
                                                                                    u64 r29 = Fn_7100507078(v107);
                                                                                    self->mUnkAC = (u32)r29;
                                                                                    m100 = (u32)r29;
                                                                                } else {
                                                                                    m100 = v103;
                                                                                }
                                                                                m102 = m100;
                                                                            }
                                                                            u64 v108 = At<u64>(loc18, 0x8);
                                                                            u32 v109 = At<u32>((void*)t14, 0x0);
                                                                            u32 v110 = At<u32>((void*)v11, 0x18);
                                                                            u32 v111 = At<u32>((void*)v108, 0x0);
                                                                            Floats3f r30 = Fn_Owner506DAC_ToLocal(v21, (locC0 + 0x2D0));
                                                                            Floats3f r31 = Fn_Owner506DAC_ToLocal(m16, (locC0 + 0x2DC));
                                                                            u32 v112 = self->mUnkB0;
                                                                            u64 v113 = At<u64>(loc18, 0x18);
                                                                            At<u32>(loc18, 0x30) = 0xFFFFFFFF;
                                                                            At<u32>(loc18, 0x34) = v110;
                                                                            u32 v114 = At<u32>((void*)m45, 0x58);
                                                                            At<u32>(loc18, 0x28) = v109;
                                                                            At<u32>(loc18, 0x2C) = v111;
                                                                            At<u32>(loc18, 0x20) = m102;
                                                                            At<u32>(loc18, 0x24) = v112;
                                                                            u64 v115 = self->mUnk30;
                                                                            u32 v116 = At<u32>((void*)v113, 0x58);
                                                                            u64 v117 = At<u64>((void*)v115, 0x18);
                                                                            f32 v118 = At<f32>((void*)v115, 0x20);
                                                                            At<f32>(loc18, 0x40) = r30.f2;
                                                                            At<f32>(loc18, 0x44) = r31.f0;
                                                                            f32 v119 = At<f32>((void*)v115, 0x2C);
                                                                            u32 v120 = (u32)At<u8>((void*)v115, 0x33);
                                                                            At<f32>(loc18, 0x38) = r30.f0;
                                                                            At<f32>(loc18, 0x3C) = r30.f1;
                                                                            At<f32>(loc18, 0x48) = r31.f1;
                                                                            At<f32>(loc18, 0x4C) = r31.f2;
                                                                            u32 v121 = (u32)At<u8>((void*)v115, 0x34);
                                                                            u32 v122 = (u32)At<u8>((void*)v115, 0x36);
                                                                            u32 v123 = (u32)At<u8>((void*)v115, 0x35);
                                                                            At<u32>(loc18, 0x50) = v114;
                                                                            At<u32>(loc18, 0x54) = v116;
                                                                            At<u64>(loc18, 0x98) = 0x0;
                                                                            At<u64>(loc18, 0xA0) = 0x0;
                                                                            At<u64>(loc18, 0x88) = 0x0;
                                                                            At<u64>(loc18, 0x90) = 0x0;
                                                                            At<u64>(loc18, 0x70) = 0x0;
                                                                            At<u64>(loc18, 0x78) = 0x0;
                                                                            At<u64>(loc18, 0x80) = 0x0;
                                                                            u32 v124 = (u32)self->mUnk128;
                                                                            u32 v125 = At<u32>(loc18, 0x14);
                                                                            At<u64>(loc18, 0x58) = v117;
                                                                            At<u8>(loc18, 0x68) = (u8)v120;
                                                                            At<u8>(loc18, 0x69) = (u8)v125;
                                                                            At<u8>(loc18, 0x6A) = (u8)v124;
                                                                            At<u8>(loc18, 0x6B) = (u8)v121;
                                                                            At<u8>(loc18, 0x6C) = (u8)v122;
                                                                            At<u8>(loc18, 0x6D) = (u8)v123;
                                                                            At<f32>(loc18, 0x60) = v118;
                                                                            At<f32>(loc18, 0x64) = v119;
                                                                            Fn_Init5F9C38(v21, (loc18 + 0x20));
                                                                        }
                                                                        u32 v126 = self->mUnk94;
                                                                        self->mUnk90 = v126;
                                                                        u32 v127 = self->mUnk9C;
                                                                        self->mUnk98 = v127;
                                                                        self->mUnk12A = 0x1;
                                                                    }
                                                                }
                                                            }
                                                            u64 v128 = At<u64>(locC0, 0x2B0);
                                                            u64 r33 = Fn_Free(v128);
                                                            m138 = r33;
                                                            break;
                                                        } else {
                                                            m138 = (u64)(u64)self;
                                                            break;
                                                        }
                                                    }
                                                } else {
                                                    u64 t37 = (u64)(l2 - 0x8ull);
                                                    if (l2 != 0x8ull) {
                                                        u64 nl2 = t37;
                                                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x8;
                                                        l2 = nl2;
                                                        l3 = nl3;
                                                        continue;
                                                    } else {
                                                        m138 = (u64)(u64)self;
                                                        break;
                                                    }
                                                }
                                            }
                                            m148 = m138;
                                        }
                                        m155 = m148;
                                    }
                                    m162 = m155;
                                }
                                m169 = m162;
                            }
                            m176 = m169;
                        }
                        m183 = m176;
                    }
                    m190 = m183;
                }
                m197 = m190;
            }
            m204 = m197;
        }
        m210 = m204;
    }
    return m210;
}

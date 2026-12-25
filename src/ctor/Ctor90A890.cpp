// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE4FC[] __asm__("g_71013BE4FC");
extern u8 G_71013BE614[] __asm__("g_71013BE614");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Pair2 Fn_71005C4944(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 Fn_71005C4954(void*) __asm__("Fn_71005C4954");
u64 Fn_71005C4970(void*, void*) __asm__("Fn_71005C4970");
void Fn_710090AD60(void*, u64, f32, f32, f32) __asm__("Fn_710090AD60");
void Fn_710090ADEC(void*, u64, void*, void*, f32) __asm__("Fn_710090ADEC");
void Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void Fn_EventPoster_Post(void*, u64, void*) __asm__("_ZN11EventPoster4PostEjRK10TSharedPtrIvE");
void Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_Gate90ACB8_Allows(void*, void*) __asm__("_ZNK10Gate90ACB86AllowsEPK13Request90ACB8");
void Fn_Init79DA38(void*, u64, u64, void*, void*) __asm__("_Z10Init79DA38P9Obj79DA38mmPhm");
u64 Fn_ParamUserUnk18(void*) __asm__("_Z14ParamUserUnk18PK9ParamUser");
void Fn_SendStateFrom(void*, u64, u64, void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
f32 Fn_Weights72ED8C_Apply(void*, void*) __asm__("_ZNK13Weights72ED8C5ApplyEPKf");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj90A890 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    f32 mUnk38;  // 0x38
    u8 mPad3C[0x664];
    u8 mUnk6A0;  // 0x6A0
};

void Fn_710090A890(Obj90A890* self, u64 a1, u8* a2, u8* a3, u8* a4) __asm__("Fn_710090A890");

// 0x710090A890
void Fn_710090A890(Obj90A890* self, u64 a1, u8* a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x120];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        u32 v1 = (u32)At<u8>(a3, 0x460);
        if (v1 == 0) {
            f32 v2 = self->mUnk38;  // cold
            u32 v3 = (u32)At<u8>(a3, 0x88);  // cold
            f32 m0;  // cold
            f32 m3;  // cold
            if ((u32)(v3 & 0x3u) != 0) {  // cold
                m0 = 0.0f;  // cold
                m3 = v2;  // cold
            } else {
                f32 v4 = At<f32>(a3, 0x0);  // warm 1
                f32 v5 = At<f32>(a3, 0x4);  // warm 1
                f32 t1 = v4 + 0.0f;  // warm 1
                f32 t2 = t1 + v5;  // warm 1
                f32 v6 = At<f32>(a3, 0x8);  // warm 1
                f32 v7 = At<f32>(a3, 0xC);  // warm 1
                f32 t3 = t2 + v6;  // warm 1
                f32 v8 = At<f32>(a3, 0x10);  // warm 1
                f32 t4 = t3 + v7;  // warm 1
                f32 t5 = t4 + v8;  // warm 1
                f32 t6 = v2 - t5;  // warm 1
                f32 t7 = 0.0f - t6;  // warm 1
                f32 t8 = (t7 >= 0.0f) ? 0.0f : t6;  // warm 1
                m0 = t8;  // warm 1
                m3 = t5;  // warm 1
            }
            f32 t9 = v2 - m0;  // warm 1
            u32 v9 = At<u32>(a2, 0x90);  // warm 1
            if (v9 == 0) {  // warm 1
                u32 t10 = (u32)(((m0 <= 0.0f) ? v2 > 0.0f : 0) ? 0x4u : 0x2u);  // warm 1
                u64 r0 = Fn_ParamUserUnk18(self);  // warm 1
                u32 v10 = At<u32>((void*)r0, 0x0);  // warm 1
                At<f32>(a4, 0x8) = t9;  // warm 1
                At<u32>(a4, 0x0) = v10;  // warm 1
                At<u32>(a4, 0x4) = t10;  // warm 1
            } else {
                u32 v11 = (u32)self->mUnk6A0;  // warm 1
                if (!(v11 != 0)) {  // warm 1
                    f32 t11 = 0.0f - m0;  // warm 1
                    f32 t12 = (t11 >= 0.0f) ? 0.0f : m0;  // warm 1
                    if (!(v2 == t12)) {  // warm 1
                        self->mUnk38 = t12;  // warm 1
                        Fn_710090AD60(self, a1, t12, v2, 0.0f);  // warm 1
                    }
                }
                Fn_CEntityComponent_SendState(self, 0xE23D9649, a1);  // warm 1
                u32 v12 = At<u32>(a2, 0x0);  // warm 1
                At<u8>(frame, 0xAC) = 0x0;  // warm 1
                At<u32>(frame, 0x78) = v12;  // warm 1
                u32 v13 = (u32)At<u8>(a3, 0x44);  // warm 1
                if (!(v13 == 0)) {  // warm 1
                    Fn_memcpy((frame + 0x7C), (u8*)a3 + 0x14, 0x30);  // warm 1
                    At<u8>(frame, 0xAC) = 0x1;  // warm 1
                }
                Fn_SendStateFrom(self, 0xBE8CBEDA, a1, (frame + 0x78));  // warm 1
                u32 v14 = (u32)At<u16>(a3, 0x80);  // warm 1
                if (v14 != 0x1u) {  // warm 1
                    u32 m27;  // warm 1
                    if (((v14 >> 1) & 1) == 0) {  // warm 1
                        m27 = v14;  // warm 1
                    } else {
                        Fn_CEntityComponent_SendState(self, 0x5A7BDF35, a1);  // warm 1
                        u32 v15 = (u32)At<u16>(a3, 0x80);  // warm 1
                        m27 = v15;  // warm 1
                    }
                    u32 m34;  // warm 1
                    if (((m27 >> 2) & 1) != 0) {  // warm 1
                        Fn_CEntityComponent_SendState(self, 0xF89C98E3, a1);  // warm 1
                        u32 v16 = (u32)At<u16>(a3, 0x80);  // warm 1
                        m34 = v16;  // warm 1
                    } else {
                        m34 = m27;  // warm 1
                    }
                    if (!(((m34 >> 3) & 1) == 0)) {  // warm 1
                        u32 v17 = At<u32>(G_71013BE614, 0);  // warm 1
                        Fn_CEntityComponent_SendState(self, (u64)v17, a1);  // warm 1
                    }
                } else {
                    u32 v18 = At<u32>(G_71013BE4FC, 0);  // warm 1
                    Fn_CEntityComponent_SendState(self, (u64)v18, a1);  // warm 1
                }
                u32 v19 = self->mUnk18;  // warm 1
                At<u8>(frame, 0x74) = 0x0;  // warm 1
                At<u32>(frame, 0x40) = v19;  // warm 1
                Pair2 p9 = Fn_71005C4944(self, 0xCA9863B0, 0xA62A133D);  // warm 1
                u64 r9 = p9.x;  // warm 1
                u64 y9 = p9.y;  // warm 1
                At<u64>(frame, 0x30) = r9;  // warm 1
                At<u64>(frame, 0x38) = y9;  // warm 1
                Pair2 p10 = Fn_FindEntry50B01C((frame + 0x30));  // warm 1
                u64 r10 = p10.x;  // warm 1
                u64 y10 = p10.y;  // warm 1
                At<u64>(frame, 0x20) = r10;  // warm 1
                At<u64>(frame, 0x28) = y10;  // warm 1
                Pair2 p11 = Fn_71005C4954((frame + 0x30));  // warm 1
                u64 r11 = p11.x;  // warm 1
                u64 y11 = p11.y;  // warm 1
                At<u64>(frame, 0x10) = r11;  // warm 1
                At<u64>(frame, 0x18) = y11;  // warm 1
                u64 r12 = Fn_71005C4970((frame + 0x20), (frame + 0x10));  // warm 1
                if ((((u32)r12 >> 0) & 1) != 0) {  // warm 1
                    for (;;) {  // warm 1
                        u64 v20 = At<u64>(frame, 0x28);  // warm 1
                        u32 v21 = At<u32>(a3, 0x8C);  // warm 1
                        u64 v22 = At<u64>((void*)v20, 0x20);  // warm 1
                        u32 v23 = At<u32>((void*)v22, 0x8);  // warm 1
                        if (!(v23 != v21)) {  // warm 1
                            At<u64>(frame, 0x0) = 0x0;  // warm 1
                            At<void*>(frame, 0x8) = G_7101825338;  // warm 1
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                            Fn_FireConnection(self, a1, v20, (frame + 0x0), (frame + 0x40));  // warm 1
                            u64 v24 = At<u64>(frame, 0x8);  // warm 1
                            u32 m50;  // warm 1
                            u32 t18 = __atomic_sub_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                            m50 = t18;  // warm 1
                            if ((s32)m50 <= (s32)0x0u) {  // warm 1
                                u64 v25 = At<u64>(frame, 0x8);  // warm 1
                                u64 v26 = At<u64>((void*)v25, 0x0);  // warm 1
                                u64 v27 = At<u64>((void*)v26, 0x8);  // warm 1
                                ((void (*)(u64))v27)(v25);  // warm 1
                            }
                        }
                        Fn_FilteredIterator_Next((frame + 0x20));  // warm 1
                        u64 r16 = Fn_71005C4970((frame + 0x20), (frame + 0x10));  // warm 1
                        if ((((u32)r16 >> 0) & 1) == 0) {  // warm 1
                            break;
                        } else {
                            continue;
                        }
                    }
                }
                Fn_Init79DA38(self, a1, 0xFCD98852, a3, (frame + 0x40));  // warm 1
                u32 m90;  // warm 1
                if (!(v2 > 0.0f)) {  // warm 1
                    m90 = 0x2;  // warm 1
                } else {
                    f32 v28 = self->mUnk38;  // warm 1
                    u32 m83;  // warm 1
                    if (!(v28 <= 0.0f)) {  // warm 1
                        m83 = 0x2;  // warm 1
                    } else {
                        Fn_710090ADEC(self, a1, a2, (u8*)a3 + 0x14, m3);  // warm 1
                        u64 v29 = self->mUnk30;  // warm 1
                        u32 v30 = (u32)At<u8>((void*)v29, 0x95);  // warm 1
                        if (v30 != 0) {  // warm 1
                            At<u64>(frame, 0x30) = 0x0;  // warm 1
                            At<void*>(frame, 0x38) = G_7101825338;  // warm 1
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                            Fn_EventPoster_Post(self, 0x49435456, (frame + 0x30));  // warm 1
                            u64 v31 = At<u64>(frame, 0x38);  // warm 1
                            u32 m64;  // warm 1
                            u32 t26 = __atomic_sub_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                            m64 = t26;  // warm 1
                            if (!((s32)m64 > (s32)0x0u)) {  // warm 1
                                u64 v32 = At<u64>(frame, 0x38);  // warm 1
                                u64 v33 = At<u64>((void*)v32, 0x0);  // warm 1
                                u64 v34 = At<u64>((void*)v33, 0x8);  // warm 1
                                ((void (*)(u64))v34)(v32);  // warm 1
                            }
                        }
                        m83 = 0x4;  // warm 1
                    }
                    m90 = m83;  // warm 1
                }
                u64 r21 = Fn_ParamUserUnk18(self);  // warm 1
                u32 v35 = At<u32>((void*)r21, 0x0);  // warm 1
                At<f32>(a4, 0x8) = t9;  // warm 1
                At<u32>(a4, 0x0) = v35;  // warm 1
                At<u32>(a4, 0x4) = m90;  // warm 1
            }
            At<u32>(a4, 0xC) = 0x0;  // warm 1
            At<u8>(a4, 0x10) = 0x1;  // warm 1
        } else {
            u64 r22 = Fn_Gate90ACB8_Allows((u8*)self + 0x3C, (u8*)a3 + 0x80);
            if (!((((u32)r22 >> 0) & 1) == 0)) {
                f32 v36 = self->mUnk38;
                u32 v37 = (u32)At<u8>(a3, 0x88);
                f32 m96;
                f32 m97;
                f32 m98;
                if ((u32)(v37 & 0x3u) != 0) {
                    m96 = 0.0f;  // warm 1
                    m97 = v36;  // warm 1
                    m98 = v36;  // warm 1
                } else {
                    f32 r23 = Fn_Weights72ED8C_Apply((u8*)self + 0x3C, a3);
                    f32 v38 = self->mUnk38;
                    f32 t29 = v38 - r23;
                    f32 t30 = 0.0f - t29;
                    f32 t31 = (t30 >= 0.0f) ? 0.0f : t29;
                    m96 = t31;
                    m97 = v38;
                    m98 = r23;
                }
                f32 t32 = v36 - m96;
                u32 v39 = At<u32>(a2, 0x90);
                if (v39 == 0) {
                    u32 t33 = (u32)(((m96 <= 0.0f) ? v36 > 0.0f : 0) ? 0x4u : 0x2u);  // warm 1
                    u64 r24 = Fn_ParamUserUnk18(self);  // warm 1
                    u32 v40 = At<u32>((void*)r24, 0x0);  // warm 1
                    At<f32>(a4, 0x8) = t32;  // warm 1
                    At<u32>(a4, 0x0) = v40;  // warm 1
                    At<u32>(a4, 0x4) = t33;  // warm 1
                } else {
                    u32 v41 = (u32)self->mUnk6A0;
                    if (!(v41 != 0)) {
                        f32 t34 = 0.0f - m96;
                        f32 t35 = (t34 >= 0.0f) ? 0.0f : m96;
                        if (!(m97 == t35)) {
                            self->mUnk38 = t35;
                            Fn_710090AD60(self, a1, t35, m97, 0.0f);
                        }
                    }
                    Fn_CEntityComponent_SendState(self, 0xE23D9649, a1);
                    u32 v42 = At<u32>(a2, 0x0);
                    At<u8>(frame, 0xAC) = 0x0;
                    At<u32>(frame, 0x78) = v42;
                    u32 v43 = (u32)At<u8>(a3, 0x44);
                    if (!(v43 == 0)) {
                        Fn_memcpy((frame + 0x7C), (u8*)a3 + 0x14, 0x30);
                        At<u8>(frame, 0xAC) = 0x1;
                    }
                    Fn_SendStateFrom(self, 0xBE8CBEDA, a1, (frame + 0x78));
                    u32 v44 = (u32)At<u16>(a3, 0x80);
                    if (v44 != 0x1u) {
                        u32 m123;  // warm 1
                        if (((v44 >> 1) & 1) == 0) {  // warm 1
                            m123 = v44;  // warm 1
                        } else {
                            Fn_CEntityComponent_SendState(self, 0x5A7BDF35, a1);  // warm 1
                            u32 v45 = (u32)At<u16>(a3, 0x80);  // warm 1
                            m123 = v45;  // warm 1
                        }
                        u32 m130;  // warm 1
                        if (((m123 >> 2) & 1) != 0) {  // warm 1
                            Fn_CEntityComponent_SendState(self, 0xF89C98E3, a1);  // warm 1
                            u32 v46 = (u32)At<u16>(a3, 0x80);  // warm 1
                            m130 = v46;  // warm 1
                        } else {
                            m130 = m123;  // warm 1
                        }
                        if (!(((m130 >> 3) & 1) == 0)) {  // warm 1
                            u32 v47 = At<u32>(G_71013BE614, 0);  // warm 1
                            Fn_CEntityComponent_SendState(self, (u64)v47, a1);  // warm 1
                        }
                    } else {
                        u32 v48 = At<u32>(G_71013BE4FC, 0);
                        Fn_CEntityComponent_SendState(self, (u64)v48, a1);
                    }
                    u32 v49 = self->mUnk18;
                    At<u8>(frame, 0x74) = 0x0;
                    At<u32>(frame, 0x40) = v49;
                    Pair2 p33 = Fn_71005C4944(self, 0xCA9863B0, 0xA62A133D);
                    u64 r33 = p33.x;
                    u64 y33 = p33.y;
                    At<u64>(frame, 0x30) = r33;
                    At<u64>(frame, 0x38) = y33;
                    Pair2 p34 = Fn_FindEntry50B01C((frame + 0x30));
                    u64 r34 = p34.x;
                    u64 y34 = p34.y;
                    At<u64>(frame, 0x20) = r34;
                    At<u64>(frame, 0x28) = y34;
                    Pair2 p35 = Fn_71005C4954((frame + 0x30));
                    u64 r35 = p35.x;
                    u64 y35 = p35.y;
                    At<u64>(frame, 0x10) = r35;
                    At<u64>(frame, 0x18) = y35;
                    u64 r36 = Fn_71005C4970((frame + 0x20), (frame + 0x10));
                    if ((((u32)r36 >> 0) & 1) != 0) {
                        for (;;) {  // warm 1
                            u64 v50 = At<u64>(frame, 0x28);  // warm 1
                            u32 v51 = At<u32>(a3, 0x8C);  // warm 1
                            u64 v52 = At<u64>((void*)v50, 0x20);  // warm 1
                            u32 v53 = At<u32>((void*)v52, 0x8);  // warm 1
                            if (!(v53 != v51)) {  // warm 1
                                At<u64>(frame, 0x0) = 0x0;  // warm 1
                                At<void*>(frame, 0x8) = G_7101825338;  // warm 1
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                                Fn_FireConnection(self, a1, v50, (frame + 0x0), (frame + 0x40));  // warm 1
                                u64 v54 = At<u64>(frame, 0x8);  // warm 1
                                u32 m146;  // warm 1
                                u32 t41 = __atomic_sub_fetch((u32*)((u8*)v54 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                                m146 = t41;  // warm 1
                                if ((s32)m146 <= (s32)0x0u) {  // warm 1
                                    u64 v55 = At<u64>(frame, 0x8);  // warm 1
                                    u64 v56 = At<u64>((void*)v55, 0x0);  // warm 1
                                    u64 v57 = At<u64>((void*)v56, 0x8);  // warm 1
                                    ((void (*)(u64))v57)(v55);  // warm 1
                                }
                            }
                            Fn_FilteredIterator_Next((frame + 0x20));  // warm 1
                            u64 r40 = Fn_71005C4970((frame + 0x20), (frame + 0x10));  // warm 1
                            if ((((u32)r40 >> 0) & 1) == 0) {  // warm 1
                                break;
                            } else {
                                continue;
                            }
                        }
                    }
                    Fn_Init79DA38(self, a1, 0xFCD98852, a3, (frame + 0x40));
                    u32 m186;
                    if (!(v36 > 0.0f)) {
                        m186 = 0x2;
                    } else {
                        f32 v58 = self->mUnk38;
                        u32 m179;
                        if (!(v58 <= 0.0f)) {
                            m179 = 0x2;
                        } else {
                            Fn_710090ADEC(self, a1, a2, (u8*)a3 + 0x14, m98);
                            u64 v59 = self->mUnk30;
                            u32 v60 = (u32)At<u8>((void*)v59, 0x95);
                            if (v60 != 0) {
                                At<u64>(frame, 0x30) = 0x0;  // warm 1
                                At<void*>(frame, 0x38) = G_7101825338;  // warm 1
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                                Fn_EventPoster_Post(self, 0x49435456, (frame + 0x30));  // warm 1
                                u64 v61 = At<u64>(frame, 0x38);  // warm 1
                                u32 m160;  // warm 1
                                u32 t49 = __atomic_sub_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                                m160 = t49;  // warm 1
                                if (!((s32)m160 > (s32)0x0u)) {  // warm 1
                                    u64 v62 = At<u64>(frame, 0x38);  // warm 1
                                    u64 v63 = At<u64>((void*)v62, 0x0);  // warm 1
                                    u64 v64 = At<u64>((void*)v63, 0x8);  // warm 1
                                    ((void (*)(u64))v64)(v62);  // warm 1
                                }
                            }
                            m179 = 0x4;
                        }
                        m186 = m179;
                    }
                    u64 r45 = Fn_ParamUserUnk18(self);
                    u32 v65 = At<u32>((void*)r45, 0x0);
                    At<f32>(a4, 0x8) = t32;
                    At<u32>(a4, 0x0) = v65;
                    At<u32>(a4, 0x4) = m186;
                }
                At<u32>(a4, 0xC) = 0x0;
                At<u8>(a4, 0x10) = 0x1;
            }
        }
    }
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100F020E0(void*) __asm__("Fn_7100F020E0");
void Fn_7100FF3630(void*) __asm__("Fn_7100FF3630");
u64 Fn_7100FF3668(void*, void*) __asm__("Fn_7100FF3668") NOCAPTURE;
void Fn_7100FF3860(void*) __asm__("Fn_7100FF3860");
u64 Fn_7100FF3898(void*, void*) __asm__("Fn_7100FF3898") NOCAPTURE;
void Fn_7100FF4760(u64) __asm__("Fn_7100FF4760");
u64 Fn_7100FF4798(u64, void*) __asm__("Fn_7100FF4798");
void Fn_7100FF5148(u64, u64, void*, u64) __asm__("Fn_7100FF5148");
u64 Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct ObjFF4278 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x4C];
    f32 mUnk84;  // 0x84
    u8 mUnk88;  // 0x88
    u8 mUnk89;  // 0x89
    u8 mUnk8A;  // 0x8A
    u8 mPad8B[0x311];
    u32 mUnk39C;  // 0x39C
    u8 mPad3A0[0x4];
    u8 mUnk3A4;  // 0x3A4
};

u64 InitFF4278(ObjFF4278* self, u8* a1, u8* a2);

// 0x7100FF4278
u64 InitFF4278(ObjFF4278* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    u64 r0 = Fn_7100F020E0(a2);
    u32 v0 = (u32)self->mUnk3A4;
    u32 t0 = (u32)(((u32)r0 >> 16) & 0xFF);
    u64 m30;
    if ((u32)((u32)r0 & 0xFFu) != 0) {
        u64 m7;
        if (v0 != t0) {
            Fn_7100FF3860((u8*)self + 0x348);
            f32 v1 = self->mUnk84;
            u64 v2 = At<u64>(a2, 0x0);
            u64 v3 = At<u64>(a2, 0x8);
            At<u32>(frame, 0x8) = 0x0;
            At<u64>(frame, 0x10) = v2;
            At<u64>(frame, 0x18) = v3;
            f32 t1 = -v1;
            At<f32>(frame, 0xC) = t1;
            u64 r2 = Fn_7100FF3898((u8*)self + 0x348, (frame + 0x8));
            m7 = r2;
        } else {
            u32 v4 = (u32)self->mUnk8A;
            u64 m4;
            if (v4 == 0) {
                Fn_7100FF3860((u8*)self + 0x348);
                f32 v5 = self->mUnk84;
                u64 v6 = At<u64>(a2, 0x0);
                u64 v7 = At<u64>(a2, 0x8);
                At<u32>(frame, 0x8) = 0x0;
                At<u64>(frame, 0x10) = v6;
                At<u64>(frame, 0x18) = v7;
                f32 t2 = -v5;
                At<f32>(frame, 0xC) = t2;
                u64 r4 = Fn_7100FF3898((u8*)self + 0x348, (frame + 0x8));
                m4 = r4;
            } else {
                u64 t3 = (u64)(((u64)(u32)r0 >> 16) & 0xFF);
                u64 t4 = (u64)((u64)(u64)self + (t3 << 5));
                u64 t5 = (u64)(t4 + 0x128ull);
                Fn_7100FF4760(t5);
                u64 v8 = (u64)(s32)At<u32>((void*)t4, 0x144);
                Fn_7100FF5148(t5, v8, (u8*)self + 0x118, 0x0);
                u64 v9 = (u64)(s32)At<u32>((void*)t4, 0x144);
                u64 v10 = At<u64>((void*)t4, 0x128);
                u64 v11 = At<u64>((void*)t4, 0x130);
                u64 t6 = (u64)(v9 + v11);
                u64 v12 = (u64)(s32)At<u32>((void*)t4, 0x140);
                u64 t7 = (u64)(t6 - 0x1ull);
                u64 t8 = (u64)((t7 < v12) ? 0x0ull : v12);
                u64 t9 = (u64)(t7 - t8);
                u64 t10 = (u64)(v10 + t9 * 0x24ull);
                u64 r7 = Fn_7100FF4798(t10, a2);
                f32 v13 = At<f32>(a2, 0xC);
                At<u16>((void*)t10, 0x10) = 0x100;
                f32 v14 = At<f32>((void*)t10, 0x4);
                f32 t11 = v14 - v13;
                At<f32>((void*)t10, 0x8) = t11;
                u64 v15 = self->mUnk30;
                u32 v16 = (u32)At<u8>((void*)v15, 0x5E);
                u64 m0;
                if (v16 == 0) {
                    m0 = r7;
                } else {
                    u64 r8 = Fn_7100F020E0(a2);
                    u64 v17 = self->mUnk30;
                    u32 v18 = At<u32>((void*)v17, 0x50);
                    Fn_7100FF3630((u8*)self + 0x378);
                    f32 v19 = self->mUnk84;
                    u32 t12 = (u32)(((u32)r8 & ~((u32)0xFF << 16)) | ((v18 & 0xFF) << 16));
                    u32 v20 = self->mUnk39C;
                    At<u32>(frame, 0x10) = 0x0;
                    At<u32>(frame, 0x14) = t12;
                    u32 t13 = (u32)(v20 + 0x1u);
                    At<u32>(frame, 0x8) = v20;
                    f32 t14 = -v19;
                    self->mUnk39C = t13;
                    At<f32>(frame, 0xC) = t14;
                    u64 r10 = Fn_7100FF3668((u8*)self + 0x378, (frame + 0x8));
                    m0 = r10;
                }
                m4 = m0;
            }
            m7 = m4;
        }
        u32 v21 = (u32)self->mUnk89;
        u64 m11;
        if (v21 == 0) {
            m11 = m7;
        } else {
            u32 v22 = (u32)self->mUnk3A4;
            u64 m10;
            if (v22 != t0) {
                m10 = m7;
            } else {
                u64 r11 = Fn_CEntityComponent_SendState(self, 0x93D1CA6A, a1);
                m10 = r11;
            }
            m11 = m10;
        }
        m30 = m11;
    } else {
        u64 m28;
        if (v0 != t0) {
            u64 m19;
            if (v0 != t0) {
                Fn_7100FF3860((u8*)self + 0x348);
                f32 v23 = self->mUnk84;
                u64 v24 = At<u64>(a2, 0x0);
                u64 v25 = At<u64>(a2, 0x8);
                At<u32>(frame, 0x8) = 0x0;
                At<u64>(frame, 0x10) = v24;
                At<u64>(frame, 0x18) = v25;
                f32 t15 = -v23;
                At<f32>(frame, 0xC) = t15;
                u64 r13 = Fn_7100FF3898((u8*)self + 0x348, (frame + 0x8));
                m19 = r13;
            } else {
                u32 v26 = (u32)self->mUnk8A;
                u64 m16;
                if (v26 == 0) {
                    Fn_7100FF3860((u8*)self + 0x348);
                    f32 v27 = self->mUnk84;
                    u64 v28 = At<u64>(a2, 0x0);
                    u64 v29 = At<u64>(a2, 0x8);
                    At<u32>(frame, 0x8) = 0x0;
                    At<u64>(frame, 0x10) = v28;
                    At<u64>(frame, 0x18) = v29;
                    f32 t16 = -v27;
                    At<f32>(frame, 0xC) = t16;
                    u64 r15 = Fn_7100FF3898((u8*)self + 0x348, (frame + 0x8));
                    m16 = r15;
                } else {
                    u64 t17 = (u64)(((u64)(u32)r0 >> 16) & 0xFF);
                    u64 t18 = (u64)((u64)(u64)self + (t17 << 5));
                    u64 t19 = (u64)(t18 + 0x128ull);
                    Fn_7100FF4760(t19);
                    u64 v30 = (u64)(s32)At<u32>((void*)t18, 0x144);
                    Fn_7100FF5148(t19, v30, (u8*)self + 0x118, 0x0);
                    u64 v31 = (u64)(s32)At<u32>((void*)t18, 0x144);
                    u64 v32 = At<u64>((void*)t18, 0x128);
                    u64 v33 = At<u64>((void*)t18, 0x130);
                    u64 t20 = (u64)(v31 + v33);
                    u64 v34 = (u64)(s32)At<u32>((void*)t18, 0x140);
                    u64 t21 = (u64)(t20 - 0x1ull);
                    u64 t22 = (u64)((t21 < v34) ? 0x0ull : v34);
                    u64 t23 = (u64)(t21 - t22);
                    u64 t24 = (u64)(v32 + t23 * 0x24ull);
                    u64 r18 = Fn_7100FF4798(t24, a2);
                    f32 v35 = At<f32>(a2, 0xC);
                    At<u16>((void*)t24, 0x10) = 0x100;
                    f32 v36 = At<f32>((void*)t24, 0x4);
                    f32 t25 = v36 - v35;
                    At<f32>((void*)t24, 0x8) = t25;
                    u64 v37 = self->mUnk30;
                    u32 v38 = (u32)At<u8>((void*)v37, 0x5E);
                    u64 m12;
                    if (v38 == 0) {
                        m12 = r18;
                    } else {
                        u64 r19 = Fn_7100F020E0(a2);
                        u64 v39 = self->mUnk30;
                        u32 v40 = At<u32>((void*)v39, 0x50);
                        Fn_7100FF3630((u8*)self + 0x378);
                        f32 v41 = self->mUnk84;
                        u32 t26 = (u32)(((u32)r19 & ~((u32)0xFF << 16)) | ((v40 & 0xFF) << 16));
                        u32 v42 = self->mUnk39C;
                        At<u32>(frame, 0x10) = 0x0;
                        At<u32>(frame, 0x14) = t26;
                        u32 t27 = (u32)(v42 + 0x1u);
                        At<u32>(frame, 0x8) = v42;
                        f32 t28 = -v41;
                        self->mUnk39C = t27;
                        At<f32>(frame, 0xC) = t28;
                        u64 r21 = Fn_7100FF3668((u8*)self + 0x378, (frame + 0x8));
                        m12 = r21;
                    }
                    m16 = m12;
                }
                m19 = m16;
            }
            u32 v43 = (u32)self->mUnk89;
            u64 m23;
            if (v43 == 0) {
                m23 = m19;
            } else {
                u32 v44 = (u32)self->mUnk3A4;
                u64 m22;
                if (v44 != t0) {
                    m22 = m19;
                } else {
                    u64 r22 = Fn_CEntityComponent_SendState(self, 0x93D1CA6A, a1);
                    m22 = r22;
                }
                m23 = m22;
            }
            m28 = m23;
        } else {
            u32 v45 = (u32)self->mUnk89;
            u64 m26;
            if (v45 == 0) {
                m26 = r0;
            } else {
                u32 v46 = (u32)self->mUnk88;
                u64 m24;
                if (v46 != 0) {
                    m24 = r0;
                } else {
                    self->mUnk8A = 0x1;
                    Fn_CEntityComponent_SendState(self, 0x97BB6782, a1);
                    Fn_7100FF3860((u8*)self + 0x348);
                    f32 v47 = self->mUnk84;
                    u64 v48 = At<u64>(a2, 0x0);
                    u64 v49 = At<u64>(a2, 0x8);
                    At<u32>(frame, 0x8) = 0x1;
                    At<u64>(frame, 0x10) = v48;
                    At<u64>(frame, 0x18) = v49;
                    f32 t29 = -v47;
                    At<f32>(frame, 0xC) = t29;
                    u64 r25 = Fn_7100FF3898((u8*)self + 0x348, (frame + 0x8));
                    m24 = r25;
                }
                m26 = m24;
            }
            m28 = m26;
        }
        m30 = m28;
    }
    u32 v50 = (u32)self->mUnk3A4;
    u64 m32;
    if (v50 != t0) {
        m32 = m30;
    } else {
        u32 t30 = (u32)((u32)r0 >> 24);
        u32 t31 = (u32)((u32)r0 >> 8);
        Fn_7100FF3630((u8*)self + 0x368);
        u32 v51 = self->mUnk39C;
        At<u8>(frame, 0x14) = (u8)(u32)r0;
        At<u8>(frame, 0x15) = (u8)t31;
        At<u8>(frame, 0x16) = (u8)t0;
        u32 t32 = (u32)(v51 + 0x1u);
        At<u32>(frame, 0x8) = v51;
        At<u32>(frame, 0xC) = 0x0;
        At<u8>(frame, 0x17) = (u8)t30;
        self->mUnk39C = t32;
        u64 t33 = (u64)(a1) + 0x6F0268ull;
        u64 v52 = At<u64>((void*)t33, 0x0);
        f32 v53 = At<f32>((void*)v52, 0xA4);
        At<f32>(frame, 0x10) = v53;
        u64 r27 = Fn_7100FF3668((u8*)self + 0x368, (frame + 0x8));
        m32 = r27;
    }
    return m32;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100063580(u64) __asm__("Fn_7100063580");
void Fn_71001C0B60(u64, void*) __asm__("Fn_71001C0B60");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_3(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj101FB60 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x98];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x233];
    u8 mUnk2FB;  // 0x2FB
    u8 mPad2FC[0x3C];
    f32 mUnk338;  // 0x338
};

void Init101FB60(Obj101FB60* self, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x710101FB60
void Init101FB60(Obj101FB60* self, f32 f0, f32 f1, f32 f2, f32 f3) {
    u64 v0 = self->mUnkC0;
    u64 m34;
    f32 m26;
    f32 m27;
    f32 m28;
    f32 m29;
    if (v0 == 0) {
        m34 = (u64)(u64)self;
        m26 = f0;
        m27 = f1;
        m28 = f2;
        m29 = f3;
    } else {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 m23;
        f32 m15;
        f32 m16;
        f32 m17;
        f32 m18;
        if (v1 == 0) {
            m23 = (u64)(u64)self;
            m15 = f0;
            m16 = f1;
            m17 = f2;
            m18 = f3;
        } else {
            u32 v2 = (u32)self->mUnk1C;
            u32 t0 = (u32)(v2 & 0xF8u);
            u32 v3 = (u32)At<u8>((void*)v1, 0x48);
            u32 t1 = (u32)((t0 == 0xD8u) ? 1 : 0);
            u32 t2 = (u32)(((u32)(v3 & 0x2u) == 0) ? 1 : 0);
            u32 t3 = (u32)(t1 ^ t2);
            u64 m7;
            if (((t3 >> 0) & 1) == 0) {
                u32 t4 = (u32)(v3 & 0xFFFFFFFDu);
                u32 t5 = (u32)((t0 == 0xD8u) ? 1 : 0);
                u32 t6 = (u32)(t4 | (t5 << 1));
                At<u8>((void*)v1, 0x48) = (u8)t6;
                u64 m4;
                if (((v3 >> 2) & 1) != 0) {
                    m4 = (u64)(u64)self;
                } else {
                    u32 t7 = (u32)(t6 & 0x3u);
                    u64 m1;
                    if (t7 != 0x3u) {
                        m1 = (u64)(u64)self;
                    } else {
                        u64 v4 = At<u64>((void*)v1, 0x28);
                        u64 l0 = v4;
                        for (;;) {
                            u64 v5 = At<u64>((void*)l0, 0x0);
                            if (v5 != 0) {
                                l0 = v5;
                                continue;
                            } else {
                                break;
                            }
                        }
                        Fn_nn_os((u8*)l0 + 0x78);
                        u64 v6 = At<u64>((void*)l0, 0x30);
                        At<u64>((void*)v1, 0x18) = v6;
                        At<u64>((void*)v1, 0x20) = 0x0;
                        if (!(v6 == 0)) {
                            At<u64>((void*)v6, 0x20) = v1;
                        }
                        u64 v7 = At<u64>((void*)l0, 0x38);
                        At<void*>((void*)l0, 0x38) = (u8*)v7 + 0x1;
                        u64 v8 = At<u64>((void*)l0, 0x28);
                        if (v8 == 0) {
                            At<u64>((void*)l0, 0x28) = v1;
                        }
                        u64 v9 = At<u64>((void*)l0, 0x30);
                        if (!(v9 != v6)) {
                            At<u64>((void*)l0, 0x30) = v1;
                        }
                        u64 r1 = Fn_7100063580(l0);
                        u64 v10 = At<u64>((void*)r1, 0x0);
                        Fn_71001C0B60(v10, (u8*)v1 + 0x38);
                        u64 r3 = Fn_nn_os_3((u8*)l0 + 0x78);
                        u32 v11 = (u32)At<u8>((void*)v1, 0x48);
                        u32 t8 = (u32)(v11 | 0x4u);
                        At<u8>((void*)v1, 0x48) = (u8)t8;
                        m1 = r3;
                    }
                    m4 = m1;
                }
                m7 = m4;
            } else {
                m7 = (u64)(u64)self;
            }
            u64 v12 = self->mUnk20;
            u64 v13 = self->mUnkC0;
            u64 v14 = At<u64>((void*)v12, 0x38);
            u64 v15 = At<u64>((void*)v13, 0x0);
            f32 v16 = At<f32>((void*)v14, 0x30);
            f32 v17 = At<f32>((void*)v14, 0x34);
            f32 v18 = At<f32>((void*)v14, 0x0);
            f32 v19 = At<f32>((void*)v14, 0x4);
            f32 v20 = At<f32>((void*)v14, 0x38);
            f32 v21 = At<f32>((void*)v14, 0x10);
            f32 v22 = At<f32>((void*)v14, 0x14);
            f32 t9 = v17 * v19;
            f32 v23 = At<f32>((void*)v14, 0x20);
            f32 v24 = At<f32>((void*)v14, 0x24);
            f32 t10 = v17 * v22;
            f32 v25 = At<f32>((void*)v14, 0x8);
            f32 v26 = At<f32>((void*)v14, 0xC);
            f32 t11 = v17 * v24;
            f32 v27 = At<f32>((void*)v14, 0x18);
            f32 v28 = At<f32>((void*)v14, 0x1C);
            f32 t12 = v16 * v18;
            f32 t13 = v16 * v21;
            f32 t14 = v16 * v23;
            f32 t15 = v20 * v25;
            f32 v29 = At<f32>((void*)v14, 0x28);
            f32 v30 = At<f32>((void*)v14, 0x2C);
            f32 t16 = v20 * v27;
            f32 t17 = v20 * v29;
            At<f32>((void*)v15, 0x60) = t12;
            At<f32>((void*)v15, 0x64) = t9;
            At<f32>((void*)v15, 0x68) = t15;
            At<f32>((void*)v15, 0x6C) = v26;
            At<f32>((void*)v15, 0x70) = t13;
            At<f32>((void*)v15, 0x74) = t10;
            At<f32>((void*)v15, 0x78) = t16;
            At<f32>((void*)v15, 0x7C) = v28;
            At<f32>((void*)v15, 0x80) = t14;
            At<f32>((void*)v15, 0x84) = t11;
            At<f32>((void*)v15, 0x88) = t17;
            At<f32>((void*)v15, 0x8C) = v30;
            u32 v31 = (u32)self->mUnk2FB;
            f32 m11;
            f32 m12;
            if (((v31 >> 3) & 1) == 0) {
                m11 = t14;
                m12 = t11;
            } else {
                u64 v32 = self->mUnkC0;
                f32 v33 = self->mUnk338;
                u64 v34 = At<u64>((void*)v32, 0x0);
                f32 v35 = At<f32>((void*)v34, 0x14C);
                if (!(v35 == v33)) {
                    u32 v36 = (u32)At<u16>((void*)v34, 0x9A);
                    At<f32>((void*)v34, 0x14C) = v33;
                    u32 t18 = (u32)(v36 | 0x40u);
                    At<u16>((void*)v34, 0x9A) = (u16)t18;
                }
                m11 = v33;
                m12 = v35;
            }
            m23 = m7;
            m15 = m11;
            m16 = m12;
            m17 = t17;
            m18 = t12;
        }
        m34 = m23;
        m26 = m15;
        m27 = m16;
        m28 = m17;
        m29 = m18;
    }

}

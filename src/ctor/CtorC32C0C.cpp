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

struct ObjC32C0C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x98];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x18];
    u8 mUnkE0;  // 0xE0
};

void InitC32C0C(ObjC32C0C* self, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100C32C0C
void InitC32C0C(ObjC32C0C* self, f32 f0, f32 f1, f32 f2, f32 f3) {
    u64 v0 = self->mUnkC0;
    u64 m30;
    f32 m22;
    f32 m23;
    f32 m24;
    f32 m25;
    if (v0 == 0) {
        m30 = (u64)(u64)self;
        m22 = f0;
        m23 = f1;
        m24 = f2;
        m25 = f3;
    } else {
        u32 v1 = (u32)self->mUnk1C;
        u32 t0 = (u32)(v1 & 0xF8u);
        u32 v2 = (u32)self->mUnkE0;
        u32 v3 = (u32)At<u8>((void*)v0, 0x48);
        u32 t1 = (u32)(((t0 == 0xD8u) ? v2 != 0x0u : 0) ? 1 : 0);
        u32 t2 = (u32)(((u32)(v3 & 0x2u) == 0) ? 1 : 0);
        u32 t3 = (u32)(t1 ^ t2);
        u64 m19;
        if (((t3 >> 0) & 1) == 0) {
            u32 t4 = (u32)(v3 & 0xFFFFFFFDu);
            u32 t5 = (u32)((t1 != 0x0u) ? 0x2u : 0x0u);
            u32 t6 = (u32)(t5 | t4);
            At<u8>((void*)v0, 0x48) = (u8)t6;
            u64 m12;
            if (((v3 >> 2) & 1) != 0) {
                m12 = (u64)(u64)self;
            } else {
                u32 t7 = (u32)(t6 & 0x3u);
                u64 m5;
                if (t7 != 0x3u) {
                    m5 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v0, 0x28);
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
                    At<u64>((void*)v0, 0x18) = v6;
                    At<u64>((void*)v0, 0x20) = 0x0;
                    if (!(v6 == 0)) {
                        At<u64>((void*)v6, 0x20) = v0;
                    }
                    u64 v7 = At<u64>((void*)l0, 0x38);
                    At<void*>((void*)l0, 0x38) = (u8*)v7 + 0x1;
                    u64 v8 = At<u64>((void*)l0, 0x28);
                    if (v8 == 0) {
                        At<u64>((void*)l0, 0x28) = v0;
                    }
                    u64 v9 = At<u64>((void*)l0, 0x30);
                    if (!(v9 != v6)) {
                        At<u64>((void*)l0, 0x30) = v0;
                    }
                    u64 r1 = Fn_7100063580(l0);
                    u64 v10 = At<u64>((void*)r1, 0x0);
                    Fn_71001C0B60(v10, (u8*)v0 + 0x38);
                    u64 r3 = Fn_nn_os_3((u8*)l0 + 0x78);
                    u32 v11 = (u32)At<u8>((void*)v0, 0x48);
                    u32 t8 = (u32)(v11 | 0x4u);
                    At<u8>((void*)v0, 0x48) = (u8)t8;
                    m5 = r3;
                }
                m12 = m5;
            }
            m19 = m12;
        } else {
            m19 = (u64)(u64)self;
        }
        u64 v12 = self->mUnk20;
        u64 v13 = self->mUnkC0;
        u64 v14 = At<u64>((void*)v12, 0x38);
        f32 v15 = At<f32>((void*)v14, 0x30);
        f32 v16 = At<f32>((void*)v14, 0x34);
        f32 v17 = At<f32>((void*)v14, 0x38);
        f32 v18 = At<f32>((void*)v14, 0x0);
        f32 v19 = At<f32>((void*)v14, 0x4);
        f32 t9 = v16 * v19;
        f32 v20 = At<f32>((void*)v14, 0x8);
        f32 v21 = At<f32>((void*)v14, 0xC);
        f32 t10 = v15 * v18;
        f32 v22 = At<f32>((void*)v14, 0x10);
        f32 v23 = At<f32>((void*)v14, 0x14);
        f32 v24 = At<f32>((void*)v14, 0x20);
        f32 v25 = At<f32>((void*)v14, 0x24);
        f32 v26 = At<f32>((void*)v14, 0x18);
        f32 v27 = At<f32>((void*)v14, 0x1C);
        f32 v28 = At<f32>((void*)v14, 0x28);
        f32 v29 = At<f32>((void*)v14, 0x2C);
        At<f32>((void*)v13, 0x60) = t10;
        At<f32>((void*)v13, 0x64) = t9;
        f32 t11 = v17 * v20;
        f32 t12 = v16 * v23;
        f32 t13 = v16 * v25;
        At<f32>((void*)v13, 0x68) = t11;
        At<f32>((void*)v13, 0x6C) = v21;
        f32 t14 = v15 * v22;
        f32 t15 = v15 * v24;
        At<f32>((void*)v13, 0x70) = t14;
        At<f32>((void*)v13, 0x74) = t12;
        f32 t16 = v17 * v26;
        At<f32>((void*)v13, 0x80) = t15;
        At<f32>((void*)v13, 0x84) = t13;
        f32 t17 = v17 * v28;
        At<f32>((void*)v13, 0x78) = t16;
        At<f32>((void*)v13, 0x7C) = v27;
        At<f32>((void*)v13, 0x88) = t17;
        At<f32>((void*)v13, 0x8C) = v29;
        m30 = m19;
        m22 = t17;
        m23 = t13;
        m24 = v17;
        m25 = t16;
    }

}

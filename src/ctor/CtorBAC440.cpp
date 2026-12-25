// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71002AC260(void*, void*, u64) __asm__("Fn_71002AC260");

struct ObjBAC440 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x2];
    u8 mUnk2A;  // 0x2A
};

u64 InitBAC440(ObjBAC440* self, u8* a1, u64 a2, u8* a3);

// 0x7100BAC440
u64 InitBAC440(ObjBAC440* self, u8* a1, u64 a2, u8* a3) {
    alignas(4) u8 loc1C[0x24];
    u64 v0 = self->mUnk20;
    if (!(v0 == 0)) {
        u32 v1 = At<u32>((void*)v0, 0x18);
        At<u8>(loc1C, 0x0) = 0x0;
        u32 t0 = (u32)(v1 & 0xFFFFDFFFu);
        At<u32>((void*)v0, 0x18) = t0;
        u32 m0;
        if (((v1 >> 13) & 1) != 0) {
            u32 v2 = (u32)self->mUnk2A;
            u32 t1 = (u32)((v2 != 0x0u) ? 1 : 0);
            m0 = t1;
        } else {
            m0 = 0x0;
        }
        u64 v3 = At<u64>((void*)v0, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x48);
        u64 r0 = ((u64 (*)(u64, void*, u64, void*))v4)(v0, a1, 0x0, (loc1C + 0x0));
        void* m15;
        if (r0 != 0) {
            u32 v5 = At<u32>((void*)r0, 0x8);
            u32 t2 = (u32)(v5 + 0x1u);
            At<u32>((void*)r0, 0x8) = t2;
            u64 v6 = self->mUnk20;
            if (!(v6 == r0)) {
                if (!(v6 == 0)) {
                    u32 v7 = At<u32>((void*)v6, 0x8);
                    u32 t3 = (u32)(v7 - 0x1u);
                    At<u32>((void*)v6, 0x8) = t3;
                    if ((s32)v7 <= (s32)0x1u) {
                        u64 v8 = At<u64>((void*)v6, 0x0);
                        u64 v9 = At<u64>((void*)v8, 0x8);
                        ((void (*)(u64))v9)(v6);
                    }
                }
                self->mUnk20 = r0;
                u32 v10 = At<u32>((void*)r0, 0x8);
                u32 t4 = (u32)(v10 + 0x1u);
                At<u32>((void*)r0, 0x8) = t4;
            }
            u32 v11 = (u32)At<u16>(a1, 0x16);
            u64 t5 = (u64)((u64)(u64)a1 + (u64)v11);
            u32 v12 = At<u32>((void*)t5, 0x4);
            u32 v13 = At<u32>((void*)t5, 0x8);
            u32 t6 = (u32)(v13 & 0x3Eu);
            u32 t7 = (u32)(v12 | t6);
            At<u32>((void*)t5, 0x4) = t7;
            u32 v14 = (u32)At<u16>(a1, 0x16);
            u64 t8 = (u64)((u64)(u64)a1 + (u64)v14);
            u32 v15 = At<u32>((void*)t8, 0x4);
            u32 v16 = At<u32>((void*)t8, 0x8);
            u32 t9 = (u32)(v16 & 0x3Eu);
            u32 t10 = (u32)(v15 | t9);
            At<u32>((void*)t8, 0x4) = t10;
            u32 v17 = At<u32>((void*)r0, 0x8);
            u32 t11 = (u32)(v17 - 0x1u);
            At<u32>((void*)r0, 0x8) = t11;
            if (!((s32)v17 > (s32)0x1u)) {
                u64 v18 = At<u64>((void*)r0, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x8);
                ((void (*)(u64))v19)(r0);
            }
            m15 = a1;
        } else {
            u32 v20 = (u32)At<u8>(loc1C, 0x0);
            if (v20 != 0) {
                Fn_71002AC260(self, a1, 0x0);
            }
            m15 = a1;
        }
        if (m0 != 0) {
            u64 v21 = self->mUnk20;
            if (v21 == 0) {
                At<u8>(a3, 0x0) = 0x1;
            } else {
                u64 v22 = At<u64>((void*)v21, 0x0);
                u64 v23 = At<u64>((void*)v22, 0x70);
                u64 r4 = ((u64 (*)(u64, void*))v23)(v21, m15);
                Fn_71002AC260(self, m15, r4);
                u32 v24 = (u32)At<u16>((void*)m15, 0x16);
                u64 t12 = (u64)((u64)(u64)m15 + (u64)v24);
                u32 v25 = At<u32>((void*)t12, 0x4);
                u32 v26 = At<u32>((void*)t12, 0x8);
                u32 t13 = (u32)(v26 & 0x3Eu);
                u32 t14 = (u32)(v25 | t13);
                At<u32>((void*)t12, 0x4) = t14;
                u64 v27 = self->mUnk20;
                if (v27 == 0) {
                    At<u8>(a3, 0x0) = 0x1;
                }
            }
        } else {
            u64 v28 = self->mUnk20;
            if (v28 == 0) {
                At<u8>(a3, 0x0) = 0x1;
            }
        }
    }
    return 0x0;
}

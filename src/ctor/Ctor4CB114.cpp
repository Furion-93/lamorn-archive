// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u64 Fn_FindHandleById91C7EC(void*, u64, void*) __asm__("_Z20FindHandleById91C7ECPK16HandleList91C7ECP11EntityWorldPKj");

struct Obj4CB114 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u64 Get4CB114(Obj4CB114* self, u64 a1, u64 a2);

// 0x71004CB114
u64 Get4CB114(Obj4CB114* self, u64 a1, u64 a2) {
    u64 m12;
    if ((u32)a2 > 0x3u) {
        m12 = 0x0;
    } else {
        void* m0;
        switch ((u32)a2) {
        case 1:
            {
                u64 v0 = self->mUnk30;
                m0 = (u8*)v0 + 0x4A8;
            }
            break;
        case 3:
            {
                u64 v1 = self->mUnk30;
                m0 = (u8*)v1 + 0x4D0;
            }
            break;
        case 0:
            {
                u64 v2 = self->mUnk30;
                m0 = (u8*)v2 + 0x4BC;
            }
            break;
        case 2:
            {
                u64 v3 = self->mUnk30;
                m0 = (u8*)v3 + 0x4E4;
            }
            break;
        }
        u64 r0 = Fn_FindHandleById91C7EC(self, a1, m0);
        u64 m9;
        if (r0 == 0) {
            m9 = 0x0;
        } else {
            u32 v4 = (u32)At<u8>((void*)r0, 0x1C);
            u32 t0 = (u32)(v4 & 0xF8u);
            u64 m5;
            if (t0 != 0xD8u) {
                m5 = 0x0;
            } else {
                u32 v5 = At<u32>((void*)r0, 0xA0);
                u64 t1 = (u64)((u64)v5 & 0x1FFFFull);
                u64 t2 = (u64)((Stride<16>*)(u64)a1 + t1);
                u64 t3 = (u64)((u8*)t2) + 0x570160ull;
                u64 v6 = At<u64>((void*)t3, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x0);
                u64 v8 = At<u64>((void*)v7, 0x10);
                ((void (*)(u64))v8)(v6);
                u64 v9 = At<u64>((void*)v6, 0x88);
                u64 v10 = At<u64>((void*)v9, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x78);
                f32 r2 = ((f32 (*)(u64, u64))v11)(v9, a1);
                f32 t4 = __builtin_fabsf(r2);
                f32 v12 = At<f32>(G_71013BEEAC, 0);
                u64 m2;
                if (!(t4 < v12)) {
                    m2 = r0;
                } else {
                    m2 = 0x0;
                }
                m5 = m2;
            }
            m9 = m5;
        }
        m12 = m9;
    }
    return m12;
}

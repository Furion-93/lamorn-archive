// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u32 G_7101A9E444 __asm__("g_7101A9E444");
extern u32 G_7101A9E44C __asm__("g_7101A9E44C");
extern u32 G_7101A9E454 __asm__("g_7101A9E454");
extern u32 G_7101A9E45C __asm__("g_7101A9E45C");
u64 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjD15158 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x6E90];
    u64 mUnk6F58;  // 0x6F58
    u64 mUnk6F60;  // 0x6F60
    u8 mPad6F68[0x360];
    void* mUnk72C8;  // 0x72C8
    u64 mUnk72D0;  // 0x72D0
    u64 mUnk72D8;  // 0x72D8
};

void InitD15158(ObjD15158* self, u64 a1);

// 0x7100D15158
void InitD15158(ObjD15158* self, u64 a1) {  // hot 100000
    u32 v0 = (u32)self->mUnk1C;
    u64 v1 = self->mUnk48;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(v1 == 0)) {
        u64 v2 = At<u64>((void*)v1, 0x0);
        u32 t1 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 v3 = At<u64>((void*)v2, 0x10);
        ((void (*)(u64, void*, u64))v3)(v1, (u8*)self + 0x40, (u64)t1);
    }
    u64 v4 = self->mUnk88;
    u64 t2 = (u64)((u64)(u64)self + 0x6F98ull);
    if (!(v4 == 0)) {
        u64 v5 = At<u64>((void*)v4, 0x0);
        u32 t3 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 v6 = At<u64>((void*)v5, 0x10);
        ((u64 (*)(u64, void*, u64))v6)(v4, (u8*)self + 0x80, (u64)t3);
    }
    u64 v7 = self->mUnkC0;
    if (!(v7 == 0)) {
        u32 v8 = At<u32>((void*)t2, 0x0);
        u32 t4 = (u32)(((t0 == 0xD8u) ? v8 == 0x4u : 0) ? 1 : 0);
        At<u8>((void*)v7, 0x78) = (u8)t4;
    }
    if (t0 != 0xD8u) {
        u32 v9 = (u32)At<u8>((void*)t2, 0x389);
        if (v9 != 0) {
            u32 v10 = G_7101A9E444;  // cold
            Fn_CEntityComponent_SendState(self, (u64)v10, a1);  // cold
            At<u8>((void*)t2, 0x389) = 0x0;  // cold
        }
        u32 v11 = (u32)At<u8>((void*)t2, 0x38A);
        if (v11 != 0) {
            u32 v12 = G_7101A9E44C;  // cold
            Fn_CEntityComponent_SendState(self, (u64)v12, a1);  // cold
            At<u8>((void*)t2, 0x38A) = 0x0;  // cold
        }
        u32 v13 = (u32)At<u8>((void*)t2, 0x38B);
        if (v13 != 0) {
            u32 v14 = G_7101A9E454;  // cold
            Fn_CEntityComponent_SendState(self, (u64)v14, a1);  // cold
            At<u8>((void*)t2, 0x38B) = 0x0;  // cold
        }
        u32 v15 = (u32)At<u8>((void*)t2, 0x38C);
        if (v15 != 0) {
            u32 v16 = G_7101A9E45C;  // cold
            Fn_CEntityComponent_SendState(self, (u64)v16, a1);  // cold
            At<u8>((void*)t2, 0x38C) = 0x0;  // cold
        }
    } else {
        u64 v17 = self->mUnk72D0;
        self->mUnk6F60 = 0x0;
        self->mUnk6F58 = 0x0;
        At<u8>((void*)t2, 0x388) = 0x1;
        At<u8>((void*)t2, 0x386) = 0x1;
        if (v17 != 0) {
            u32 m38;  // cold
            u32 t5 = __atomic_fetch_sub((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m38 = (u32)(t5 != 0x1u);  // cold
            if (!(m38 != 0)) {
                u64 v18 = self->mUnk72D0;  // cold
                Fn_Free(v18);  // cold
            }
        }
        self->mUnk72D8 = 0x0;
        self->mUnk72C8 = G_71013BF994;
        self->mUnk72D0 = 0x0;
    }
}

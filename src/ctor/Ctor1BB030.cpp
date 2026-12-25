// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D07E4[] __asm__("g_71013D07E4");
u64 Fn_71001BB15C(void*, void*) __asm__("Fn_71001BB15C");
u64 Fn_71001BB654(void*, void*, u32, u32, u32) __asm__("Fn_71001BB654");

struct Obj1BB030 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x150];
    u64 mUnk178;  // 0x178
    u8 mPad180[0x4];
    u32 mUnk184;  // 0x184
};

u64 Get1BB030(Obj1BB030* self, u8* a1);

// 0x71001BB030
u64 Get1BB030(Obj1BB030* self, u8* a1) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    void* m1;
    if (t0 != 0xD8u) {
        m1 = a1;
    } else {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0x90);
        u64 v3 = At<u64>((void*)v2, 0x88);
        u64 v4 = At<u64>((void*)v3, 0x38);
        u64 v5 = At<u64>((void*)v4, 0x180);
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x30);
        ((void (*)(u64, void*, void*, u32))v7)(v5, (u8*)a1 + 0x38, self, 0x0);
        m1 = a1;
    }
    u64 v8 = self->mUnk178;
    if (!(v8 == 0)) {
        u64 v9 = At<u64>((void*)v8, 0x0);
        u64 v10 = self->mUnk20;
        u64 v11 = At<u64>((void*)v9, 0x18);
        ((void (*)(u64, void*, u64))v11)(v8, m1, v10);
    }
    u64 r2 = Fn_71001BB15C(self, m1);
    u32 v12 = self->mUnk184;
    if ((u32)(v12 + 0x1u) == 0) {
        return r2;
    } else {
        u64 t1 = (u64)((u64)v12 & 0x1FFFFull);
        u64 t2 = (u64)((u64)(u64)m1 + (t1 << 4));
        u64 t3 = (u64)(t2) + 0x570160ull;
        u64 v13 = At<u64>((void*)t3, 0x0);
        if (v13 == 0) {
            return r2;
        } else {
            u32 v14 = At<u32>((void*)v13, 0x18);
            if (v14 != v12) {
                return r2;
            } else {
                u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                u32 t4 = (u32)(v15 & 0x6u);
                if (t4 != 0x2u) {
                    return r2;
                } else {
                    u64 v16 = At<u64>((void*)v13, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x10);
                    u64 r3 = ((u64 (*)(u64))v17)(v13);
                    if ((u32)r3 != 0x3984067Fu) {
                        return r3;
                    } else {
                        u64 v18 = (u64)(s32)At<u32>((void*)v13, 0xE8);
                        u32 m3;
                        if ((u32)v18 > 0xDu) {
                            m3 = 0xFFFFFFFF;
                        } else {
                            u64 t5 = (u64)(G_71013D07E4) + (v18 << 2);
                            u32 v19 = At<u32>((void*)t5, 0x0);
                            m3 = v19;
                        }
                        return Fn_71001BB654(self, m1, (u64)m3, 0x0, 0x1);
                    }
                }
            }
        }
    }
}

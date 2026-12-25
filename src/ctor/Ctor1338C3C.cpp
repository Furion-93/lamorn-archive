// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
Result Fn_710020E0F0(u64, u64, u32, u32, f32, f32) __asm__("Fn_710020E0F0");
Result Fn_7101338D58(void*, u64, u64) __asm__("Fn_7101338D58");
u64 Fn_WithinAngle2D(void*, void*, void*) __asm__("_Z13WithinAngle2DRK4Dir2S1_RKf");

struct Obj1338C3C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u32 Fn_7101338C3C(Obj1338C3C* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_7101338C3C");

// 0x7101338C3C
u32 Fn_7101338C3C(Obj1338C3C* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 loc50[0x10];
    alignas(16) u8 loc20[0x30];
    alignas(8) u8 loc18[0x8];
    alignas(8) u8 loc10[0x8];
    alignas(4) u8 locC[0x4];
    new ((loc50 + 0x0)) Result(Fn_710020E0F0(a1, a3, 0xFFFFFFFF, 0x0, 0.0f, -1.0f));
    u32 v0 = (u32)At<u8>(loc50, 0xC);
    u64 m16;
    if (v0 == 0) {
        m16 = 0x0;
    } else {
        new ((loc20 + 0x0)) Result(Fn_7101338D58(self, a1, a2));
        f32 v1 = At<f32>(loc50, 0x0);
        f32 v2 = At<f32>(loc50, 0x8);
        u64 v3 = self->mUnk30;
        f32 v4 = At<f32>(loc20, 0x8);
        f32 v5 = At<f32>(loc20, 0xC);
        f32 t0 = v1 - v5;
        f32 v6 = At<f32>(loc20, 0x28);
        f32 v7 = At<f32>(loc20, 0x2C);
        f32 t1 = v2 - v7;
        At<f32>(loc10, 0x0) = v4;
        At<f32>(loc10, 0x4) = v6;
        At<f32>(loc18, 0x0) = t0;
        At<f32>(loc18, 0x4) = t1;
        f32 v8 = At<f32>((void*)v3, 0xA0);
        f32 v9 = G_71013BEF24;
        f32 t2 = v8 * v9;
        At<f32>(locC, 0x0) = t2;
        u64 r2 = Fn_WithinAngle2D((loc18 + 0x0), (loc10 + 0x0), (locC + 0x0));
        u32 m6;
        if ((((u32)r2 >> 0) & 1) == 0) {
            m6 = 0x0;
        } else {
            f32 v10 = At<f32>(loc50, 0x8);
            f32 t3 = v10 - v7;
            f32 v11 = At<f32>(loc50, 0x0);
            f32 t4 = v11 - v5;
            u64 v12 = self->mUnk30;
            f32 t5 = t3 * t3;
            f32 v13 = At<f32>((void*)v12, 0x9C);
            f32 t6 = __builtin_elementwise_fma(t4, t4, t5);
            f32 t7 = v13 * v13;
            u32 m2;
            if (t6 > t7) {
                m2 = 0x0;
            } else {
                f32 v14 = At<f32>((void*)v12, 0x98);
                f32 t8 = v14 * v14;
                u32 m0;
                if (!(t6 < t8)) {
                    m0 = 0x1;
                } else {
                    m0 = 0x0;
                }
                m2 = m0;
            }
            m6 = m2;
        }
        m16 = (u64)m6;
    }
    u32 t9 = (u32)((v0 != 0x0u) ? 1 : 0);
    u32 t10 = (u32)(t9 & (u32)m16);
    return t10;
}

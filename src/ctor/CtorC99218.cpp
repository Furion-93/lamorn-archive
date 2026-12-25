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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_710020E140(u64, void*, u64, u64, f32, f32) __asm__("Fn_710020E140");

struct ObjC99218 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x20];
    u8 mUnk30;  // 0x30
};

u32 GetC99218(ObjC99218* self, u64 a1, u8* a2, u8* a3, u8* a4);

// 0x7100C99218
u32 GetC99218(ObjC99218* self, u64 a1, u8* a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)self->mUnk30;
    if (v0 == 0) {
        return 0x0;
    } else {
        u64 v1 = At<u64>(a4, 0x38);
        f32 v2 = At<f32>((void*)v1, 0x44);
        f32 v3 = At<f32>((void*)v1, 0x3C);
        f32 v4 = At<f32>((void*)v1, 0x40);
        u64 v5 = self->mUnk08;
        u32 v6 = (u32)At<u8>((void*)v5, 0x28);
        f32 m5;
        f32 m4;
        f32 m3;
        if (v6 != 0) {
            new ((frame + 0x8)) Result(Fn_710020E140(a1, a4, 0xFFFFFFFF, 0x0, 0.0f, -1.0f));
            u32 v7 = (u32)At<u8>(frame, 0x2C);
            f32 m2;
            f32 m1;
            f32 m0;
            if (v7 == 0) {
                m2 = v4;
                m1 = v3;
                m0 = v2;
            } else {
                f32 v8 = At<f32>(frame, 0x8);
                f32 v9 = At<f32>(frame, 0xC);
                f32 v10 = At<f32>(frame, 0x10);
                m2 = v9;
                m1 = v8;
                m0 = v10;
            }
            m5 = m2;
            m4 = m1;
            m3 = m0;
        } else {
            m5 = v4;
            m4 = v3;
            m3 = v2;
        }
        u64 v11 = At<u64>(a3, 0x38);
        u64 v12 = At<u64>(a4, 0x20);
        f32 v13 = At<f32>((void*)v11, 0x44);
        f32 v14 = At<f32>((void*)v11, 0x3C);
        f32 v15 = At<f32>((void*)v11, 0x40);
        u32 v16 = At<u32>(a2, 0x120);
        u64 t0 = (u64)((v12 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)(u64)((u8*)v12 + 0x18));
        f32 t1 = m5 - v15;
        u32 v17 = At<u32>((void*)t0, 0x0);
        f32 t2 = m4 - v14;
        f32 t3 = m3 - v13;
        u64 t4 = (u64)((v16 == v17) ? (u64)(u64)((u8*)self + 0x1C) : (u64)(u64)((u8*)self + 0x18));
        f32 v18 = At<f32>((void*)t4, 0x0);
        f32 t5 = t1 * t1;
        [[gnu::nodebug]] f32 t6 = __builtin_elementwise_fma(t2, t2, t5);
        f32 t7 = __builtin_elementwise_fma(t3, t3, t6);
        u32 t8 = (u32)((t7 <= v18) ? 1 : 0);
        return t8;
    }
}

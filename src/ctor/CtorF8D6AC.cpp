// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE568 __asm__("g_71013BE568");
f32 Fn_7100F8DE50(u64, void*, void*) __asm__("Fn_7100F8DE50");
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
Floats3f Fn_RejectFromAxis(void*, void*) __asm__("_Z14RejectFromAxisPK5Vec3fS1_");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct ObjF8D6AC {
    u8 mPad0[0x6C];
    u8 mUnk6C;  // 0x6C
    u8 mPad6D[0x23];
    u8 mUnk90;  // 0x90
};

u32 Fn_7100F8D6AC(ObjF8D6AC* self, u64 a1) __asm__("Fn_7100F8D6AC");

// 0x7100F8D6AC
u32 Fn_7100F8D6AC(ObjF8D6AC* self, u64 a1) {
    alignas(4) u8 loc34[0x4C];
    alignas(16) u8 loc20[0x14];
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    u32 v0 = (u32)self->mUnk6C;
    if (v0 != 0) {
        u32 v1 = (u32)self->mUnk90;
        At<void*>(loc34, 0x44) = self;
        u32 m19;
        if (v1 == 0) {
            u64 v2 = At<u64>(loc34, 0x44);
            u64 v3 = At<u64>((void*)v2, 0x20);
            u64 v4 = At<u64>((void*)v3, 0x38);
            f32 v5 = At<f32>((void*)v2, 0x44);
            f32 v6 = At<f32>((void*)v2, 0x48);
            u32 v7 = At<u32>((void*)v4, 0x44);
            u64 v8 = At<u64>((void*)v4, 0x3C);
            At<u64>(loc34, 0xC) = v8;
            At<u32>(loc34, 0x14) = v7;
            f32 v9 = At<f32>(loc34, 0xC);
            f32 v10 = At<f32>(loc34, 0x10);
            f32 t0 = v5 - v9;
            f32 t1 = v6 - v10;
            f32 v11 = At<f32>((void*)v2, 0x4C);
            f32 v12 = At<f32>(loc34, 0x14);
            u32 v13 = At<u32>((void*)v2, 0x84);
            u64 t2 = (u64)((u64)v13 & 0x1FFFFull);
            f32 t3 = v11 - v12;
            u64 t4 = (u64)((Stride<16>*)(u64)a1 + t2);
            At<f32>(loc34, 0x0) = t0;
            At<f32>(loc34, 0x4) = t1;
            At<f32>(loc34, 0x8) = t3;
            u64 t5 = (u64)((u8*)t4) + 0x570160ull;
            u64 v14 = At<u64>((void*)t5, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x0);
            u64 v16 = At<u64>((void*)v15, 0x10);
            ((void (*)(u64, f32, f32, f32, f32))v16)(v14, t1, v11, v12, v10);
            u64 v17 = At<u64>((void*)v14, 0x58);
            u32 m12;
            if (v17 == 0) {
                m12 = 0x0;
            } else {
                u64 rt0 = v17 + 0x28;
                u32 v18 = (u32)At<u8>((void*)v17, 0x38);
                u64 t6 = (u64)((v18 == 0x0u) ? v17 : rt0);
                u32 v19 = (u32)At<u8>((void*)t6, 0x10);
                At<u8>(loc20, 0x10) = (u8)v19;
                u32 v20 = (u32)At<u8>((void*)t6, 0x10);
                if (!(v20 == 0)) {
                    u64 v21 = At<u64>((void*)t6, 0x0);
                    u64 v22 = At<u64>((void*)t6, 0x8);
                    At<u64>(loc20, 0x0) = v21;
                    At<u64>(loc20, 0x8) = v22;
                }
                f32 m2;
                if (v19 == 0) {
                    At<f32>(loc14, 0x0) = t0;
                    At<u32>(loc14, 0x4) = 0x0;
                    At<f32>(loc14, 0x8) = t3;
                    f32 r1 = Fn_Vec3Length((loc14 + 0x0));
                    m2 = r1;
                } else {
                    Floats3f r2 = Fn_RejectFromAxis((loc20 + 0x0), (loc34 + 0x0));
                    At<f32>(loc8, 0x0) = r2.f0;
                    At<f32>(loc8, 0x4) = r2.f1;
                    At<f32>(loc8, 0x8) = r2.f2;
                    Fn_NormalizedSafe((loc14 + 0x0), (loc8 + 0x0));
                    u64 v23 = At<u64>(loc34, 0x44);
                    f32 r4 = Fn_7100F8DE50(v23, (loc34 + 0xC), (loc14 + 0x0));
                    m2 = r4;
                }
                f32 v24 = G_71013BE568;
                u32 t7 = (u32)((m2 <= v24) ? 1 : 0);
                m12 = t7;
            }
            m19 = m12;
        } else {
            m19 = 0x0;
        }
        return m19;
    } else {
        return 0x0;
    }
}

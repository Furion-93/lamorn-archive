// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_710040FE90(void*, u64, f32) __asm__("Fn_710040FE90");
void Fn_71004D1564(void*, void*, u32, u32) __asm__("Fn_71004D1564");
u64 Fn_71005550F0(void*, void*, void*, u64) __asm__("Fn_71005550F0");
Floats3f Fn_7100555230(u64, void*, u64, f32, f32) __asm__("Fn_7100555230");

struct Obj554F50 {
    u8 mData[1];
};

u64 Init554F50(Obj554F50* self, u8* a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2);

// 0x7100554F50
u64 Init554F50(Obj554F50* self, u8* a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0x40];
    u64 t0 = (u64)(self) + 0x6F02B8ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 m13;
    if (v0 == 0) {
        m13 = (u64)(u64)self;
    } else {
        u32 v1 = At<u32>(a1, 0x140);
        u64 m11;
        u64 m9;
        u32* rec0 = FindRecord((RecordTable*)v0, v1);
        if (!rec0) {
            m9 = (u64)(u64)self;
        } else {
            u64 m7;
            u64 v2 = (u64)rec0;
            u64 v4 = At<u64>(a1, 0x20);
            Floats3f r0 = Fn_710040FE90(self, v4, f2);
            At<f32>(frame, 0x34) = r0.f0;
            At<f32>(frame, 0x38) = r0.f1;
            At<f32>(frame, 0x3C) = r0.f2;
            Floats3f r1 = Fn_7100555230(a2, (frame + 0x34), v2, f0, f2);
            At<f32>(frame, 0x28) = r1.f0;
            At<f32>(frame, 0x2C) = r1.f1;
            At<f32>(frame, 0x30) = r1.f2;
            f32 m0;
            f32 m2;
            f32 m1;
            if (f1 > 0.0f) {
                u64 v5 = At<u64>((void*)v2, 0x84);
                At<u64>(frame, 0x18) = v5;
                u32 v6 = At<u32>((void*)v2, 0x8C);
                At<u32>(frame, 0x20) = v6;
                Floats3f r2 = Fn_7100555230(a2, (frame + 0x18), v2, f1, f2);
                At<f32>(frame, 0xC) = r2.f0;
                At<f32>(frame, 0x10) = r2.f1;
                f32 t3 = r1.f1 * r1.f1;
                f32 t4 = __builtin_elementwise_fma(r1.f0, r1.f0, t3);
                [[gnu::nodebug]] f32 t5 = r2.f1 * r2.f1;
                f32 t6 = __builtin_elementwise_fma(r2.f0, r2.f0, t5);
                At<f32>(frame, 0x14) = r2.f2;
                f32 t7 = __builtin_elementwise_fma(r1.f2, r1.f2, t4);
                f32 t8 = __builtin_elementwise_fma(r2.f2, r2.f2, t6);
                u64 t9 = (u64)((t7 < t8) ? (u64)(u64)((frame + 0x28)) : (u64)(u64)((frame + 0xC)));
                u64 v7 = At<u64>((void*)t9, 0x0);
                u32 v8 = At<u32>((void*)t9, 0x8);
                At<u32>(frame, 0x30) = v8;
                At<u64>(frame, 0x28) = v7;
                f32 v9 = At<f32>(frame, 0x28);
                f32 v10 = At<f32>(frame, 0x2C);
                f32 v11 = At<f32>(frame, 0x30);
                m0 = v9;
                m2 = v10;
                m1 = v11;
            } else {
                m0 = r1.f0;
                m2 = r1.f1;
                m1 = r1.f2;
            }
            u32 v12 = At<u32>(a1, 0x1C0);
            f32 t10 = __builtin_elementwise_fma(m0, 0.0f, m2);
            f32 t11 = __builtin_elementwise_fma(m1, 0.0f, t10);
            if ((t11 > 0.0f) ? v12 == 0x0u : 0) {
                Fn_71004D1564(a1, self, 0x1, 0x0);
            }
            u64 t12 = (u64)((u64)a3 & 0xFFFFFFFFull);
            u64 r4 = Fn_71005550F0(a1, self, (frame + 0x28), t12);
            m7 = r4;
            m9 = m7;
        }
        m11 = m9;
        m13 = m11;
    }
    return m13;
}

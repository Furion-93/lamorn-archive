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

u64 Fn_71006D03E4(void*) __asm__("Fn_71006D03E4");
u64 Fn_71008D1778(void*, u64) __asm__("Fn_71008D1778");
void Fn_Ctor6D0388_C2EPK11V(void*, void*, void*, void*, u32, u32, u32, void*) __asm__("_ZN10Ctor6D0388C2EPK11Vec3_6D0388PK12Record6D0388PKmjjjPK5ObjId");
Result Fn_Init6D044C(void*, u64, f32, f32) __asm__("_Z10Init6D044CP9Obj6D044Cmff");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj6D01FC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x114];
    u32 mUnk124;  // 0x124
};

struct Ret6D01FC {
    u8 mPad0[0x18];
};

Ret6D01FC Init6D01FC(Obj6D01FC* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2);

// 0x71006D01FC
Ret6D01FC Init6D01FC(Obj6D01FC* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2) {
    alignas(4) u8 loc54[0xC];
    alignas(8) u8 loc28[0x2C];
    alignas(4) u8 loc1C[0xC];
    alignas(8) u8 loc8[0x14];
    Ret6D01FC ret;
    f32 v0 = At<f32>(a2, 0xC);
    f32 v1 = At<f32>(a2, 0x1C);
    At<f32>(loc54, 0x0) = f0;
    At<f32>(loc54, 0x4) = f1;
    f32 v2 = At<f32>(a2, 0x2C);
    At<f32>(loc54, 0x8) = f2;
    f32 t0 = f0 - v0;
    f32 t1 = f1 - v1;
    f32 t2 = f2 - v2;
    u64 r0 = Fn_71006D03E4(self);
    u64 v3 = self->mUnk08;
    At<f32>(loc1C, 0x0) = t0;
    At<u32>(loc1C, 0x4) = 0x0;
    u64 v4 = At<u64>((void*)v3, 0x1C);
    u64 v5 = At<u64>((void*)v3, 0x24);
    u32 v6 = At<u32>((void*)v3, 0x2C);
    u32 v7 = At<u32>((void*)v3, 0x138);
    At<f32>(loc1C, 0x8) = t2;
    At<u64>(loc28, 0x18) = v4;
    At<u64>(loc28, 0x20) = v5;
    At<u32>(loc28, 0x28) = v6;
    f32 r1 = Fn_Vec3Length((loc1C + 0x0));
    new ((loc28 + 0x0)) Result(Fn_Init6D044C(self, a1, t1, r1));
    u64 v8 = self->mUnk08;
    u32 v9 = (u32)At<u8>((void*)v8, 0x199);
    f32 m6;
    if (v9 != 0) {
        u32 v10 = self->mUnk124;
        f32 m3;
        if ((u32)(v10 + 0x1u) == 0) {
            m3 = 0.0f;
        } else {
            u64 r3 = Fn_71008D1778(self, a1);
            f32 m2;
            if (r3 == 0) {
                m2 = 0.0f;
            } else {
                u32 v11 = self->mUnk124;
                f32 m0;
                if ((u32)(v11 + 0x1u) == 0) {
                    m0 = 0.0f;
                } else {
                    u64 v12 = At<u64>((void*)r3, 0x8);
                    u32 v13 = (u32)At<u16>((void*)v12, 0x16);
                    u64 t3 = (u64)(v12 + (u64)v13);
                    u64 t4 = (u64)(((u64)v11 >> 21) & 0x7);
                    u64 t5 = (u64)&((u64*)(t3))[t4];
                    u64 t6 = (u64)((u64)v11 & 0x3Full);
                    u32 t7 = (u32)((v11 >> 6) & 0x3FF);
                    u64 v14 = At<u64>((void*)t5, 0x30);
                    u64 t8 = (u64)&((u64*)((u8*)v14))[t6];
                    u64 v15 = At<u64>((void*)t8, 0x0);
                    u64 t9 = (u64)&((f32*)(v15))[(u64)(u32)t7];
                    f32 v16 = At<f32>((void*)t9, 0x4);
                    m0 = v16;
                }
                u64 v17 = self->mUnk08;
                f32 v18 = At<f32>((void*)v17, 0x158);
                f32 v19 = At<f32>((void*)v17, 0x15C);
                f32 t10 = v18 - m0;
                f32 t11 = (t10 >= 0.0f) ? v18 : m0;
                f32 t12 = t11 - v19;
                f32 t13 = (t12 >= 0.0f) ? v19 : t11;
                m2 = t13;
            }
            m3 = m2;
        }
        m6 = m3;
    } else {
        m6 = 0.0f;
    }
    u64 v20 = At<u64>(loc28, 0x18);
    u64 v21 = At<u64>(loc28, 0x20);
    At<f32>(loc1C, 0x0) = m6;
    At<u32>(loc1C, 0x4) = 0x0;
    At<u64>(loc8, 0x0) = v20;
    At<u64>(loc8, 0x8) = v21;
    u32 v22 = At<u32>(loc28, 0x28);
    At<u32>(loc8, 0x10) = v22;
    Fn_Ctor6D0388_C2EPK11V(&ret, (loc54 + 0x0), (loc28 + 0x0), (loc1C + 0x0), 0x0, (u64)(u32)r0, (u64)v7, (loc8 + 0x0));
    return ret;
}

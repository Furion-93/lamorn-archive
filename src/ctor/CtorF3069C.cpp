// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern u8 G_71013BE478[] __asm__("g_71013BE478");
extern u8 G_71013BED94[] __asm__("g_71013BED94");
u64 Fn_7100FFE99C(u64) __asm__("Fn_7100FFE99C");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
u64 Fn_WithinAngle2D(void*, void*, void*) __asm__("_Z13WithinAngle2DRK4Dir2S1_RKf");

struct ObjF3069C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0xDC];
    u32 mUnkFC;  // 0xFC
};

u32 InitF3069C(ObjF3069C* self, u64 a1, u8* a2);

// 0x7100F3069C
u32 InitF3069C(ObjF3069C* self, u64 a1, u8* a2) {
    alignas(16) u8 loc20[0x30];
    alignas(8) u8 loc18[0x8];
    alignas(8) u8 loc10[0x8];
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc8[0x4];
    u64 v0 = self->mUnk18;
    u32 v1 = (u32)At<u8>((void*)v0, 0x7E);
    u64 m16;
    if (v1 == 0) {
        u32 v2 = At<u32>(a2, 0x0);  // warm 1
        u64 m6;  // warm 1
        u64 m3;  // warm 1
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v2);  // warm 1
        if (!ent0) {  // warm 1
            m3 = 0x0;  // warm 1
        } else {  // warm 1
            u64 m1;  // warm 1
            u64 m0;  // warm 1
            u64 v3 = (u64)ent0;  // warm 1
            m0 = v3;  // warm 1
            m1 = m0;  // warm 1
            m3 = m1;  // warm 1
        }
        m6 = m3;  // warm 1
        u64 r0 = Fn_7100FFE99C(m6);  // warm 1
        u64 m14;  // warm 1
        if (r0 == 0) {  // warm 1
            m14 = r0;  // warm 1
        } else {  // warm 1
            u64 v6 = self->mUnk08;  // warm 1
            u32 v7 = self->mUnkFC;  // warm 1
            u64 v8 = At<u64>((void*)v6, 0x0);  // warm 1
            u64 v9 = At<u64>((void*)v8, 0x8);  // warm 1
            new ((loc20 + 0x0)) Result(Fn_NodeMatrixA7714(v9, (u64)v7));  // warm 1
            u64 v10 = At<u64>((void*)r0, 0x20);  // warm 1
            f32 v11 = At<f32>(loc20, 0xC);  // warm 1
            f32 v12 = At<f32>(loc20, 0x1C);  // warm 1
            At<f32>(loc8, 0x0) = v12;  // warm 1
            u64 v13 = At<u64>((void*)v10, 0x38);  // warm 1
            f32 v14 = At<f32>(loc20, 0x2C);  // warm 1
            u64 v15 = self->mUnk10;  // warm 1
            u64 v16 = self->mUnk18;  // warm 1
            u64 v17 = At<u64>((void*)v15, 0x38);  // warm 1
            f32 v18 = At<f32>((void*)v16, 0x30);  // warm 1
            f32 v19 = At<f32>((void*)v13, 0x3C);  // warm 1
            f32 v20 = At<f32>((void*)v13, 0x40);  // warm 1
            f32 t4 = v19 - v11;  // warm 1
            f32 v21 = At<f32>((void*)v13, 0x44);  // warm 1
            f32 v22 = At<f32>((void*)v17, 0x28);  // warm 1
            f32 v23 = At<f32>((void*)v17, 0x18);  // warm 1
            f32 v24 = At<f32>(G_71013BED94, 0);  // warm 1
            f32 v25 = At<f32>(G_71013BE478, 0);  // warm 1
            f32 t5 = v21 - v14;  // warm 1
            f32 v26 = At<f32>((void*)v16, 0x34);  // warm 1
            f32 v27 = At<f32>((void*)v16, 0x38);  // warm 1
            f32 v28 = At<f32>((void*)v17, 0x8);  // warm 1
            f32 t6 = v27 * v24;  // warm 1
            At<f32>(loc18, 0x0) = v28;  // warm 1
            At<f32>(loc18, 0x4) = v22;  // warm 1
            At<f32>(loc10, 0x0) = t4;  // warm 1
            At<f32>(loc10, 0x4) = t5;  // warm 1
            f32 t7 = t6 * v25;  // warm 1
            At<f32>(locC, 0x0) = t7;  // warm 1
            u32 r2 = Fn_WithinAngle2D((loc18 + 0x0), (loc10 + 0x0), (locC + 0x0));  // warm 1
            u32 m12;  // warm 1
            if ((((u32)r2 >> 0) & 1) == 0) {  // warm 1
                m12 = 0x0;  // warm 1
            } else {  // warm 1
                f32 v29 = At<f32>(loc8, 0x0);  // warm 1
                f32 t8 = v20 - v29;  // warm 1
                u32 m10;  // warm 1
                if (!(t8 > 0.0f)) {  // warm 1
                    u32 m8;  // warm 1
                    if (!(t8 < 0.0f)) {  // warm 1
                        m8 = 0x1;  // warm 1
                    } else {  // warm 1
                        f32 t9 = v26 * v24;  // warm 1
                        At<f32>(loc18, 0x0) = v23;  // warm 1
                        At<f32>(loc18, 0x4) = v22;  // warm 1
                        At<f32>(loc10, 0x0) = t8;  // warm 1
                        At<f32>(loc10, 0x4) = t5;  // warm 1
                        f32 t10 = t9 * v25;  // warm 1
                        At<f32>(locC, 0x0) = t10;  // warm 1
                        u32 r3 = Fn_WithinAngle2D((loc18 + 0x0), (loc10 + 0x0), (locC + 0x0));  // warm 1
                        u32 t11 = (u32)((u32)r3 ^ 0x1u);  // warm 1
                        m8 = t11;  // warm 1
                    }
                    m10 = (u64)m8;  // warm 1
                } else {  // warm 1
                    f32 t12 = v18 * v24;  // warm 1
                    At<f32>(loc18, 0x0) = v23;  // warm 1
                    At<f32>(loc18, 0x4) = v22;  // warm 1
                    At<f32>(loc10, 0x0) = t8;  // warm 1
                    At<f32>(loc10, 0x4) = t5;  // warm 1
                    f32 t13 = t12 * v25;  // warm 1
                    At<f32>(locC, 0x0) = t13;  // warm 1
                    u32 r4 = Fn_WithinAngle2D((loc18 + 0x0), (loc10 + 0x0), (locC + 0x0));  // warm 1
                    m10 = r4;  // warm 1
                }
                m12 = m10;  // warm 1
            }
            m14 = m12;  // warm 1
        }
        m16 = m14;  // warm 1
    } else {
        m16 = 0x1;
    }
    u32 t14 = (u32)((u32)m16 & 0x1u);
    return t14;
}

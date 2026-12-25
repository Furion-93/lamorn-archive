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

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
Result Fn_710020E140(void*, u64, u32, u32, f32, f32) __asm__("Fn_710020E140");
Result Fn_Get822320(void*, void*) __asm__("_Z9Get822320P9Obj822320m");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
void Fn_SendStateFrom(void*, u64, void*, void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjAC9D78 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
};

void Fn_7100AC9D78(ObjAC9D78* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_7100AC9D78");

// 0x7100AC9D78
void Fn_7100AC9D78(ObjAC9D78* self, u8* a1, u64 a2, u64 a3) {
    alignas(8) u8 loc8[0xA8];
    new ((loc8 + 0x78)) Result(Fn_Get822320(self, a1));
    void* m6;
    if ((u32)a3 != 0x1u) {
        m6 = a1;
    } else {
        u64 t0 = (u64)(a1) + 0x6F0268ull;
        u64 v0 = At<u64>((void*)t0, 0x0);
        u64 v1 = At<u64>((void*)v0, 0x20);
        if (!(v1 == 0)) {
            new ((loc8 + 0x50)) Result(Fn_710020E140(a1, v1, 0x0, 0x1, 0.0f, -1.0f));
            u32 v2 = (u32)At<u8>(loc8, 0x74);
            if (!(v2 == 0)) {
                f32 v3 = At<f32>(loc8, 0x50);
                f32 v4 = At<f32>(loc8, 0x54);
                f32 v5 = At<f32>(loc8, 0x58);
                f32 v6 = At<f32>(loc8, 0x94);
                f32 t1 = v4 + 1.5f;
                f32 v7 = At<f32>(loc8, 0x84);
                f32 t2 = v3 + 0.0f;
                f32 t3 = v5 + 0.0f;
                At<f32>(loc8, 0x38) = v7;
                At<f32>(loc8, 0x3C) = v6;
                At<f32>(loc8, 0x44) = t2;
                At<f32>(loc8, 0x48) = t1;
                f32 v8 = At<f32>(loc8, 0xA4);
                At<f32>(loc8, 0x4C) = t3;
                At<f32>(loc8, 0x40) = v8;
                new ((loc8 + 0x0)) Result(Fn_LookAt12CDEC((loc8 + 0x38), (loc8 + 0x44), G_71013BFA88, 1.9073486328125e-06f));
                Fn_memcpy((loc8 + 0x78), (loc8 + 0x0), 0x30);
            }
        }
        m6 = a1;
    }
    u32 v9 = self->mUnk18;
    At<u32>(loc8, 0x0) = v9;
    At<u8>(loc8, 0x34) = 0x1;
    Fn_memcpy((loc8 + 0x4), (loc8 + 0x78), 0x30);
    u64 t4 = (u64)((u64)a2 & 0xFFFFFFFFull);
    Fn_SendStateFrom(self, t4, m6, (loc8 + 0x0));
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats3f {
    f32 f0, f1, f2;
};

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

Floats3f Fn_710020E3A0(u64, u64, u64, u64, f32) __asm__("Fn_710020E3A0");
u64 Fn_7100703E38(u64) __asm__("Fn_7100703E38");
u64 Fn_CastEntity6040DC(u64) __asm__("_Z16CastEntity6040DCP10EntityBase");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
Result Fn_TranslationMatrix(void*) __asm__("_Z17TranslationMatrixRK5Vec3f");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj656310 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x20];
    u32 mUnk6C;  // 0x6C
};

struct Ret656310 {
    u8 mPad0[0x18];
};

Ret656310 Fn_7100656310(Obj656310* self, u64 a1) __asm__("Fn_7100656310");

// 0x7100656310
Ret656310 Fn_7100656310(Obj656310* self, u64 a1) {
    alignas(4) u8 loc4[0xC];
    Ret656310 ret;
    u32 v0 = self->mUnk6C;
    if ((u32)(v0 + 0x1u) != 0) {
        u32 v1 = self->mUnk48;  // cold
        u64 m6;  // cold
        u64 m3;  // cold
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v1);  // cold
        if (!ent0) {  // cold
            m3 = 0x0;  // cold
        } else {  // cold
            u64 m1;  // cold
            u64 m0;  // cold
            u64 v2 = (u64)ent0;  // cold
            m0 = v2;  // cold
            m1 = m0;  // cold
            m3 = m1;  // cold
        }
        m6 = m3;  // cold
        u64 r0 = Fn_CastEntity6040DC(m6);  // cold
        if (r0 == 0) {  // cold
            u64 v5 = self->mUnk20;  // cold
            u64 v6 = At<u64>((void*)v5, 0x38);  // cold
            Fn_memcpy(&ret, v6, 0x30);  // cold
            return ret;  // cold
        } else {  // cold
            u64 r2 = Fn_7100703E38(r0);
            u32 v7 = self->mUnk6C;
            new (&ret) Result(Fn_NodeMatrixA7714(r2, (u64)v7));
            return ret;
        }
    } else {
        u64 v8 = self->mUnk30;
        u32 v9 = (u32)At<u8>((void*)v8, 0x5D);
        if (v9 != 0) {
            u64 v10 = self->mUnk20;
            Floats3f r4 = Fn_710020E3A0(a1, v10, 0xFFFFFFFF, 0xFFFFFFFF, 0.0f);
            At<f32>(loc4, 0x0) = r4.f0;
            At<f32>(loc4, 0x4) = r4.f1;
            At<f32>(loc4, 0x8) = r4.f2;
            new (&ret) Result(Fn_TranslationMatrix((loc4 + 0x0)));
            return ret;
        } else {
            u64 v11 = self->mUnk20;
            u64 v12 = At<u64>((void*)v11, 0x38);
            Fn_memcpy(&ret, v12, 0x30);
            return ret;
        }
    }
}

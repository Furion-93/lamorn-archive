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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
Result Fn_Translated80FA14(u64, void*) __asm__("_Z16Translated80FA14PK8Matrix34PK11Vec3_80FA14");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj125A14C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

struct Ret125A14C {
    u8 mPad0[0x18];
};

Ret125A14C Init125A14C(Obj125A14C* self, u64 a1, u8* a2);

// 0x710125A14C
Ret125A14C Init125A14C(Obj125A14C* self, u64 a1, u8* a2) {
    alignas(16) u8 loc10[0x60];
    alignas(4) u8 loc4[0xC];
    Ret125A14C ret;
    u32 v0 = At<u32>(a2, 0x0);
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    if (!ent0) {
        Fn_memcpy(&ret, G_71013C0168, 0x30);
        return ret;
    } else {
        u64 v1 = (u64)ent0;
        u64 v4 = self->mUnk10;
        u32 v5 = (u32)At<u8>((void*)v4, 0x10C);
        u64 m2;
        if (v5 == 0) {
            u64 v6 = At<u64>((void*)v1, 0x20);  // warm 10
            u64 v7 = At<u64>((void*)v6, 0x38);  // warm 10
            f32 v8 = At<f32>((void*)v7, 0xC);  // warm 10
            f32 v9 = At<f32>((void*)v7, 0x1C);  // warm 10
            f32 v10 = At<f32>((void*)v7, 0x2C);  // warm 10
            f32 t4 = -v8;  // warm 10
            f32 t5 = -v9;  // warm 10
            At<f32>(loc4, 0x0) = t4;  // warm 10
            At<f32>(loc4, 0x4) = t5;  // warm 10
            f32 t6 = -v10;  // warm 10
            At<f32>(loc4, 0x8) = t6;  // warm 10
            new ((loc10 + 0x0)) Result(Fn_Translated80FA14(v7, (loc4 + 0x0)));  // warm 10
            u64 v11 = self->mUnk10;  // warm 10
            m2 = v11;  // warm 10
        } else {
            Fn_memcpy((loc10 + 0x0), G_71013C0168, 0x30);
            m2 = v4;
        }
        Floats3f r6 = Fn_Mtx34MulPoint((loc10 + 0x0), (u8*)m2 + 0x20);
        u64 v12 = At<u64>((void*)v1, 0x20);
        At<f32>(loc4, 0x0) = r6.f0;
        At<f32>(loc4, 0x4) = r6.f1;
        At<f32>(loc4, 0x8) = r6.f2;
        u64 v13 = At<u64>((void*)v12, 0x38);
        new (&ret) Result(Fn_Translated80FA14(v13, (loc4 + 0x0)));
        return ret;
    }
}

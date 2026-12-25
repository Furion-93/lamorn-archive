// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013BFA94[] __asm__("g_71013BFA94");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_71002E2680(u64, void*, void*, void*, f32, f32, f32) __asm__("Fn_71002E2680");
Result Fn_71003B45D0() __asm__("Fn_71003B45D0");
u64 Fn_7100507794() __asm__("Fn_7100507794");
void Fn_71005077B8(void*, void*) __asm__("Fn_71005077B8");
void Fn_Segment1230FC_Set(void*, void*, void*, f32) __asm__("_ZN13Segment1230FC3SetERK11Vec3_1230FCS2_f");

struct Obj1291450 {
    u8 mPad0[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

Floats3f Init1291450(Obj1291450* self, u8* a1);

// 0x7101291450
Floats3f Init1291450(Obj1291450* self, u8* a1) {
    alignas(8) u8 loc8[0xA8];
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = At<f32>(a1, 0x8);
    f32 t0 = v1 + 2.0f;
    f32 t1 = v0 + 0.0f;
    At<f32>(loc8, 0x14) = t1;
    At<f32>(loc8, 0x18) = t0;
    f32 t2 = v2 + 0.0f;
    At<f32>(loc8, 0x1C) = t2;
    Fn_Segment1230FC_Set((loc8 + 0x44), (loc8 + 0x14), G_71013BFA94, 12.0f);
    new ((loc8 + 0x30)) Result(Fn_71003B45D0());
    At<u64>(loc8, 0x14) = 0xFFFFFFFF00000000;
    At<u64>(loc8, 0x1C) = 0xFFFFFFFF;
    u64 v3 = At<u64>(G_71013BFA88, 0);
    u32 v4 = At<u32>(G_71013BFA88, 0x8);
    At<u64>(loc8, 0x24) = v3;
    At<u32>(loc8, 0x2C) = v4;
    u64 r2 = Fn_7100507794();
    At<u32>(loc8, 0x94) = (u32)r2;
    Fn_71005077B8((loc8 + 0x0), (loc8 + 0x94));
    u64 v5 = self->mUnk6F02B8;
    u64 m0;
    if (v5 == 0) {
        Fn_710017316C(self);
        u64 v6 = self->mUnk6F02B8;
        m0 = v6;
    } else {
        m0 = v5;
    }
    u64 r5 = Fn_71002E2680(m0, (loc8 + 0x44), (loc8 + 0x0), (loc8 + 0x14), 0.0f, 0.0f, 0.0f);
    f32 m3;
    f32 m4;
    f32 m5;
    if ((u32)r5 != 0x2u) {
        f32 v7 = At<f32>(a1, 0x0);
        f32 v8 = At<f32>(a1, 0x4);
        f32 v9 = At<f32>(a1, 0x8);
        m3 = v7;
        m4 = v8;
        m5 = v9;
    } else {
        f32 v10 = At<f32>(loc8, 0x20);
        f32 v11 = At<f32>(loc8, 0x68);
        f32 v12 = At<f32>(loc8, 0x6C);
        f32 t3 = v10 * v11;
        f32 v13 = At<f32>(loc8, 0x70);
        f32 t4 = v10 * v12;
        f32 v14 = At<f32>(loc8, 0x48);
        f32 v15 = At<f32>(loc8, 0x4C);
        f32 t5 = v10 * v13;
        f32 v16 = At<f32>(loc8, 0x44);
        f32 t6 = t3 + v16;
        f32 t7 = t4 + v14;
        f32 t8 = t5 + v15;
        m3 = t6;
        m4 = t7;
        m5 = t8;
    }
    return {m3, m4, m5};
}

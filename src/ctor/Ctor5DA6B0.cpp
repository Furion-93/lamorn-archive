// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEE58[] __asm__("g_71013BEE58");
void Fn_Box5DA860_Extend(void*, void*) __asm__("_ZN9Box5DA8606ExtendEPK11Point5DA860");

struct Obj5DA6B0 {
    u8 mData[1];
};

struct Ret5DA6B0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Ret5DA6B0 Init5DA6B0(Obj5DA6B0* self, u8* a1);

// 0x71005DA6B0
Ret5DA6B0 Init5DA6B0(Obj5DA6B0* self, u8* a1) {
    alignas(4) u8 loc4[0xC];
    Ret5DA6B0 ret;
    f32 v0 = At<f32>(a1, 0x8);
    f32 v1 = At<f32>(a1, 0x18);
    f32 v2 = At<f32>(G_71013BEE58, 0);
    f32 t0 = v0 * v2;
    f32 v3 = At<f32>(a1, 0x28);
    f32 t1 = v1 * v2;
    f32 v4 = At<f32>(self, 0x10);
    f32 v5 = At<f32>(self, 0x8);
    f32 v6 = At<f32>(self, 0xC);
    f32 t2 = v3 * v2;
    u64 v7 = At<u64>(self, 0x0);
    u64 v8 = At<u64>(self, 0x8);
    ret.mUnk00 = v7;
    ret.mUnk08 = v8;
    f32 t3 = t0 + v6;
    f32 t4 = t1 + v4;
    u64 v9 = At<u64>(self, 0x10);
    ret.mUnk10 = v9;
    At<f32>(loc4, 0x0) = t3;
    At<f32>(loc4, 0x4) = t4;
    f32 t5 = t2 + v5;
    At<f32>(loc4, 0x8) = t5;
    Fn_Box5DA860_Extend(&ret, (loc4 + 0x0));
    f32 v10 = At<f32>(self, 0x4);
    f32 v11 = At<f32>(self, 0x8);
    f32 v12 = At<f32>(self, 0xC);
    f32 t6 = t0 + v12;
    f32 t7 = t1 + v10;
    At<f32>(loc4, 0x0) = t6;
    At<f32>(loc4, 0x4) = t7;
    f32 t8 = t2 + v11;
    At<f32>(loc4, 0x8) = t8;
    Fn_Box5DA860_Extend(&ret, (loc4 + 0x0));
    f32 v13 = At<f32>(self, 0x4);
    f32 v14 = At<f32>(self, 0x8);
    f32 v15 = At<f32>(self, 0x0);
    f32 t9 = t2 + v14;
    f32 t10 = t0 + v15;
    f32 t11 = t1 + v13;
    At<f32>(loc4, 0x8) = t9;
    At<f32>(loc4, 0x0) = t10;
    At<f32>(loc4, 0x4) = t11;
    Fn_Box5DA860_Extend(&ret, (loc4 + 0x0));
    f32 v16 = At<f32>(self, 0x0);
    f32 v17 = At<f32>(self, 0x10);
    f32 t12 = t0 + v16;
    f32 v18 = At<f32>(self, 0x8);
    f32 t13 = t1 + v17;
    At<f32>(loc4, 0x0) = t12;
    At<f32>(loc4, 0x4) = t13;
    f32 t14 = t2 + v18;
    At<f32>(loc4, 0x8) = t14;
    Fn_Box5DA860_Extend(&ret, (loc4 + 0x0));
    f32 v19 = At<f32>(self, 0x0);
    f32 v20 = At<f32>(self, 0x10);
    f32 v21 = At<f32>(self, 0x14);
    f32 t15 = t0 + v19;
    f32 t16 = t1 + v20;
    At<f32>(loc4, 0x0) = t15;
    At<f32>(loc4, 0x4) = t16;
    f32 t17 = t2 + v21;
    At<f32>(loc4, 0x8) = t17;
    Fn_Box5DA860_Extend(&ret, (loc4 + 0x0));
    f32 v22 = At<f32>(self, 0x14);
    f32 v23 = At<f32>(self, 0x0);
    f32 v24 = At<f32>(self, 0x4);
    f32 t18 = t1 + v24;
    f32 t19 = t0 + v23;
    f32 t20 = t2 + v22;
    At<f32>(loc4, 0x0) = t19;
    At<f32>(loc4, 0x4) = t18;
    At<f32>(loc4, 0x8) = t20;
    Fn_Box5DA860_Extend(&ret, (loc4 + 0x0));
    f32 v25 = At<f32>(self, 0xC);
    f32 v26 = At<f32>(self, 0x4);
    f32 t21 = t0 + v25;
    f32 v27 = At<f32>(self, 0x14);
    f32 t22 = t1 + v26;
    At<f32>(loc4, 0x0) = t21;
    At<f32>(loc4, 0x4) = t22;
    f32 t23 = t2 + v27;
    At<f32>(loc4, 0x8) = t23;
    Fn_Box5DA860_Extend(&ret, (loc4 + 0x0));
    f32 v28 = At<f32>(self, 0x10);
    f32 v29 = At<f32>(self, 0x14);
    f32 v30 = At<f32>(self, 0xC);
    f32 t24 = t2 + v29;
    f32 t25 = t0 + v30;
    f32 t26 = t1 + v28;
    At<f32>(loc4, 0x8) = t24;
    At<f32>(loc4, 0x0) = t25;
    At<f32>(loc4, 0x4) = t26;
    Fn_Box5DA860_Extend(&ret, (loc4 + 0x0));
    return ret;
}

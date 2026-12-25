// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_tanf(f32) __asm__("tanf");

struct Obj4A7568 {
    u8 mData[1];
};

Floats4f Init4A7568(Obj4A7568* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, u8* a6);

// 0x71004A7568
Floats4f Init4A7568(Obj4A7568* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, u8* a6) {
    f32 v0 = At<f32>(a2, 0x78);
    f32 v1 = At<f32>(a2, 0x7C);
    f32 t0 = v0 * 0.5f;
    f32 r0 = Fn_tanf(t0);
    f32 v2 = At<f32>(a2, 0x7C);
    u64 t1 = (u64)(a1) + 0x6F0298ull;
    u64 v3 = At<u64>((void*)t1, 0x0);
    f32 t2 = v1 * r0;
    f32 v4 = At<f32>(a2, 0x50);
    f32 v5 = At<f32>(a2, 0x54);
    f32 t3 = v2 * v4;
    f32 v6 = At<f32>(a2, 0x60);
    f32 v7 = At<f32>(a2, 0x64);
    u64 v8 = At<u64>((void*)v3, 0x10);
    f32 v9 = At<f32>(a2, 0x70);
    f32 v10 = At<f32>(a2, 0x74);
    f32 t4 = v2 * v6;
    f32 t5 = v2 * v9;
    f32 t6 = v5 + t3;
    f32 v11 = At<f32>((void*)v8, 0x98);
    f32 v12 = At<f32>(a2, 0x48);
    f32 v13 = At<f32>(a2, 0x4C);
    f32 t7 = v7 + t4;
    f32 v14 = At<f32>(a2, 0x58);
    f32 v15 = At<f32>(a2, 0x5C);
    f32 t8 = v10 + t5;
    f32 v16 = At<f32>(a2, 0x68);
    f32 v17 = At<f32>(a2, 0x6C);
    f32 t9 = t2 * v11;
    f32 t10 = t2 * v17;
    f32 t11 = t9 * v12;
    f32 t12 = t9 * v14;
    f32 t13 = t9 * v16;
    f32 t14 = t2 * v13;
    f32 t15 = t2 * v15;
    f32 t16 = t6 + t11;
    f32 t17 = t7 + t12;
    f32 t18 = t8 + t13;
    f32 t19 = t16 + t14;
    f32 t20 = t17 + t15;
    f32 t21 = t18 + t10;
    At<f32>(a3, 0x0) = t19;
    At<f32>(a3, 0x4) = t20;
    At<f32>(a3, 0x8) = t21;
    f32 v18 = At<f32>(a2, 0x48);
    f32 v19 = At<f32>(a2, 0x4C);
    f32 t22 = t2 * v19;
    f32 v20 = At<f32>(a2, 0x58);
    f32 v21 = At<f32>(a2, 0x5C);
    f32 t23 = t2 * v21;
    f32 v22 = At<f32>(a2, 0x68);
    f32 v23 = At<f32>(a2, 0x6C);
    f32 t24 = t2 * v23;
    f32 t25 = t9 * v18;
    f32 t26 = t9 * v20;
    f32 t27 = t9 * v22;
    f32 t28 = t6 + t25;
    f32 t29 = t7 + t26;
    f32 t30 = t8 + t27;
    f32 t31 = t28 - t22;
    f32 t32 = t29 - t23;
    f32 t33 = t30 - t24;
    At<f32>(a4, 0x0) = t31;
    At<f32>(a4, 0x4) = t32;
    At<f32>(a4, 0x8) = t33;
    f32 v24 = At<f32>(a2, 0x48);
    f32 v25 = At<f32>(a2, 0x4C);
    f32 t34 = t2 * v25;
    f32 v26 = At<f32>(a2, 0x58);
    f32 v27 = At<f32>(a2, 0x5C);
    f32 t35 = t2 * v27;
    f32 v28 = At<f32>(a2, 0x68);
    f32 v29 = At<f32>(a2, 0x6C);
    f32 t36 = t2 * v29;
    f32 t37 = t9 * v24;
    f32 t38 = t9 * v26;
    f32 t39 = t9 * v28;
    f32 t40 = t6 - t37;
    f32 t41 = t7 - t38;
    f32 t42 = t8 - t39;
    f32 t43 = t40 - t34;
    f32 t44 = t41 - t35;
    f32 t45 = t42 - t36;
    At<f32>(a5, 0x0) = t43;
    At<f32>(a5, 0x4) = t44;
    At<f32>(a5, 0x8) = t45;
    f32 v30 = At<f32>(a2, 0x48);
    f32 v31 = At<f32>(a2, 0x4C);
    f32 t46 = t2 * v31;
    f32 v32 = At<f32>(a2, 0x58);
    f32 v33 = At<f32>(a2, 0x5C);
    f32 t47 = t2 * v33;
    f32 v34 = At<f32>(a2, 0x68);
    f32 v35 = At<f32>(a2, 0x6C);
    f32 t48 = t2 * v35;
    f32 t49 = t9 * v30;
    f32 t50 = t9 * v32;
    [[gnu::nodebug]] f32 t51 = t9 * v34;
    f32 t52 = t6 - t49;
    f32 t53 = t7 - t50;
    f32 t54 = t8 - t51;
    f32 t55 = t52 + t46;
    f32 t56 = t53 + t47;
    f32 t57 = t54 + t48;
    At<f32>(a6, 0x0) = t55;
    At<f32>(a6, 0x4) = t56;
    At<f32>(a6, 0x8) = t57;
    return {t57, t55, t56, t54};
}

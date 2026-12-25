// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100844AB0(u32, u64) __asm__("Fn_7100844AB0");
u64 Fn_7100844B40(u32, u64) __asm__("Fn_7100844B40");
u64 Fn_7100844BD0(u32, u64) __asm__("Fn_7100844BD0");
u64 Fn_7100844C60(u32, u64) __asm__("Fn_7100844C60");
u64 Fn_7100844CF0(u32, u64) __asm__("Fn_7100844CF0");
u64 Fn_7100844DA0(u32, u64) __asm__("Fn_7100844DA0");
u64 Fn_7100844E50(u32, u64) __asm__("Fn_7100844E50");
u64 Fn_7100844FA0(u32, u64) __asm__("Fn_7100844FA0");
void Fn_Get844A50(void*, u64, u8*) __asm__("_Z9Get844A50P9Obj844A50mm");
void Fn_Init845080(u64) __asm__("_Z10Init845080P9Obj845080");
void Fn_Init845190(u64) __asm__("_Z10Init845190P9Obj845190");

struct Obj844880 {
    u8 mData[1];
};

void Fn_7100844880(Obj844880* self, u64 a1, u8* a2) __asm__("Fn_7100844880");

// 0x7100844880
void Fn_7100844880(Obj844880* self, u64 a1, u8* a2) {
    At<u64>(a2, 0x0) = 0x0;
    Fn_Get844A50(self, a1, a2);
    u32 v0 = At<u32>(a2, 0x0);
    Fn_Init845080(a1);
    u32 v1 = At<u32>(a2, 0x0);
    u32 t0 = (u32)(v1 + 0x9u);
    At<u32>(a2, 0x0) = t0;
    Fn_Init845190(a1);
    u32 v2 = At<u32>(a2, 0x0);
    u32 t1 = (u32)(v2 + 0x9u);
    At<u32>(a2, 0x0) = t1;
    u64 l0 = 0x7;
    for (;;) {
        u32 t2 = (u32)((u32)l0 - 0x7u);
        if (t2 > 0x8u) {
            u32 t3 = (u32)((u32)l0 + 0x1u);
            l0 = (u64)t3;
            continue;
        } else {
            switch (t2) {
            case 0:
                {
                    u32 v3 = At<u32>(a2, 0x4);
                    u64 v4 = At<u64>(a2, 0x20);
                    At<u32>((void*)v4, 0x1C) = v3;
                    u64 r3 = Fn_7100844E50((u64)v0, a1);
                    u64 v5 = At<u64>(a2, 0x10);
                    u64 t4 = (u64)((u8*)v5) + (0x7ull << 2);
                    At<u32>((void*)t4, 0x0) = (u32)r3;
                    u64 v6 = At<u64>(a2, 0x10);
                    u64 t5 = (u64)((u8*)v6) + (0x7ull << 2);
                    u32 v7 = At<u32>((void*)t5, 0x0);
                    u32 v8 = At<u32>(a2, 0x4);
                    u32 t6 = (u32)(v8 + v7);
                    At<u32>(a2, 0x4) = t6;
                    u32 t7 = (u32)((u32)l0 + 0x1u);
                    l0 = (u64)t7;
                    continue;
                }
            case 1:
                {
                    u32 v9 = At<u32>(a2, 0x4);
                    u64 v10 = At<u64>(a2, 0x20);
                    At<u32>((void*)v10, 0x20) = v9;
                    u64 r4 = Fn_7100844FA0((u64)t0, a1);
                    u64 v11 = At<u64>(a2, 0x10);
                    u64 t8 = (u64)((u8*)v11) + (0x8ull << 2);
                    At<u32>((void*)t8, 0x0) = (u32)r4;
                    u64 v12 = At<u64>(a2, 0x10);
                    u64 t9 = (u64)((u8*)v12) + (0x8ull << 2);
                    u32 v13 = At<u32>((void*)t9, 0x0);
                    u32 v14 = At<u32>(a2, 0x4);
                    u32 t10 = (u32)(v14 + v13);
                    At<u32>(a2, 0x4) = t10;
                    u32 t11 = (u32)((u32)l0 + 0x1u);
                    l0 = (u64)t11;
                    continue;
                }
            case 2:
                {
                    u32 v15 = At<u32>(a2, 0x4);
                    u64 v16 = At<u64>(a2, 0x20);
                    At<u32>((void*)v16, 0x24) = v15;
                    u64 r5 = Fn_7100844AB0((u64)v0, a1);
                    u64 v17 = At<u64>(a2, 0x10);
                    u64 t12 = (u64)((u8*)v17) + (0x9ull << 2);
                    At<u32>((void*)t12, 0x0) = (u32)r5;
                    u64 v18 = At<u64>(a2, 0x10);
                    u64 t13 = (u64)((u8*)v18) + (0x9ull << 2);
                    u32 v19 = At<u32>((void*)t13, 0x0);
                    u32 v20 = At<u32>(a2, 0x4);
                    u32 t14 = (u32)(v20 + v19);
                    At<u32>(a2, 0x4) = t14;
                    u32 t15 = (u32)((u32)l0 + 0x1u);
                    l0 = (u64)t15;
                    continue;
                }
            case 3:
                {
                    u32 v21 = At<u32>(a2, 0x4);
                    u64 v22 = At<u64>(a2, 0x20);
                    At<u32>((void*)v22, 0x28) = v21;
                    u64 r6 = Fn_7100844B40((u64)v0, a1);
                    u64 v23 = At<u64>(a2, 0x10);
                    u64 t16 = (u64)((u8*)v23) + (0xAull << 2);
                    At<u32>((void*)t16, 0x0) = (u32)r6;
                    u64 v24 = At<u64>(a2, 0x10);
                    u64 t17 = (u64)((u8*)v24) + (0xAull << 2);
                    u32 v25 = At<u32>((void*)t17, 0x0);
                    u32 v26 = At<u32>(a2, 0x4);
                    u32 t18 = (u32)(v26 + v25);
                    At<u32>(a2, 0x4) = t18;
                    u32 t19 = (u32)((u32)l0 + 0x1u);
                    l0 = (u64)t19;
                    continue;
                }
            case 4:
                {
                    u32 v27 = At<u32>(a2, 0x4);
                    u64 v28 = At<u64>(a2, 0x20);
                    At<u32>((void*)v28, 0x2C) = v27;
                    u64 r7 = Fn_7100844DA0((u64)v0, a1);
                    u64 v29 = At<u64>(a2, 0x10);
                    u64 t20 = (u64)((u8*)v29) + (0xBull << 2);
                    At<u32>((void*)t20, 0x0) = (u32)r7;
                    u64 v30 = At<u64>(a2, 0x10);
                    u64 t21 = (u64)((u8*)v30) + (0xBull << 2);
                    u32 v31 = At<u32>((void*)t21, 0x0);
                    u32 v32 = At<u32>(a2, 0x4);
                    u32 t22 = (u32)(v32 + v31);
                    At<u32>(a2, 0x4) = t22;
                    u32 t23 = (u32)((u32)l0 + 0x1u);
                    l0 = (u64)t23;
                    continue;
                }
            case 5:
                {
                    u32 v33 = At<u32>(a2, 0x4);
                    u64 v34 = At<u64>(a2, 0x20);
                    At<u32>((void*)v34, 0x30) = v33;
                    u64 r8 = Fn_7100844BD0((u64)v0, a1);
                    u64 v35 = At<u64>(a2, 0x10);
                    u64 t24 = (u64)((u8*)v35) + (0xCull << 2);
                    At<u32>((void*)t24, 0x0) = (u32)r8;
                    u64 v36 = At<u64>(a2, 0x10);
                    u64 t25 = (u64)((u8*)v36) + (0xCull << 2);
                    u32 v37 = At<u32>((void*)t25, 0x0);
                    u32 v38 = At<u32>(a2, 0x4);
                    u32 t26 = (u32)(v38 + v37);
                    At<u32>(a2, 0x4) = t26;
                    u32 t27 = (u32)((u32)l0 + 0x1u);
                    l0 = (u64)t27;
                    continue;
                }
            case 6:
                {
                    u32 v39 = At<u32>(a2, 0x4);
                    u64 v40 = At<u64>(a2, 0x20);
                    At<u32>((void*)v40, 0x34) = v39;
                    u64 r9 = Fn_7100844C60((u64)v0, a1);
                    u64 v41 = At<u64>(a2, 0x10);
                    u64 t28 = (u64)((u8*)v41) + (0xDull << 2);
                    At<u32>((void*)t28, 0x0) = (u32)r9;
                    u64 v42 = At<u64>(a2, 0x10);
                    u64 t29 = (u64)((u8*)v42) + (0xDull << 2);
                    u32 v43 = At<u32>((void*)t29, 0x0);
                    u32 v44 = At<u32>(a2, 0x4);
                    u32 t30 = (u32)(v44 + v43);
                    At<u32>(a2, 0x4) = t30;
                    u32 t31 = (u32)((u32)l0 + 0x1u);
                    l0 = (u64)t31;
                    continue;
                }
            case 7:
                {
                    u32 v45 = At<u32>(a2, 0x4);
                    u64 v46 = At<u64>(a2, 0x20);
                    At<u32>((void*)v46, 0x38) = v45;
                    u64 r10 = Fn_7100844CF0((u64)v0, a1);
                    u64 v47 = At<u64>(a2, 0x10);
                    u64 t32 = (u64)((u8*)v47) + (0xEull << 2);
                    At<u32>((void*)t32, 0x0) = (u32)r10;
                    u64 v48 = At<u64>(a2, 0x10);
                    u64 t33 = (u64)((u8*)v48) + (0xEull << 2);
                    u32 v49 = At<u32>((void*)t33, 0x0);
                    u32 v50 = At<u32>(a2, 0x4);
                    u32 t34 = (u32)(v50 + v49);
                    At<u32>(a2, 0x4) = t34;
                    u32 t35 = (u32)((u32)l0 + 0x1u);
                    l0 = (u64)t35;
                    continue;
                }
            case 8:
                {
                    goto brk0;
                }
            }
        }
    }
    brk0:;
}

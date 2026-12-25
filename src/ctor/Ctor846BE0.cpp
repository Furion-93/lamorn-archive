// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100846DE0(void*) __asm__("Fn_7100846DE0");
u64 Fn_7100846E50(void*) __asm__("Fn_7100846E50");
u64 Fn_7100846EC0(void*) __asm__("Fn_7100846EC0");
u64 Fn_7100846F30(void*) __asm__("Fn_7100846F30");
u64 Fn_7100846FA0(void*) __asm__("Fn_7100846FA0");
u64 Fn_7100847010(void*) __asm__("Fn_7100847010");
u64 Fn_7100847080(void*) __asm__("Fn_7100847080");
void Fn_BeginPoints846D70(void*) __asm__("_Z17BeginPoints846D70P21OptionalRecordBuilder");

struct Obj846BE0 {
    u8 mData[1];
};

void Fn_7100846BE0(Obj846BE0* self, u8* a1) __asm__("Fn_7100846BE0");

// 0x7100846BE0
void Fn_7100846BE0(Obj846BE0* self, u8* a1) {
    Fn_BeginPoints846D70(self);
    At<u32>(a1, 0x0) = 0x3D;
    u64 l0 = 0x0;
    for (;;) {
        if ((u32)l0 > 0x7u) {
            u32 t0 = (u32)((u32)l0 + 0x1u);
            l0 = (u64)t0;
            continue;
        } else {
            switch ((u32)l0) {
            case 0:
                {
                    u32 v0 = At<u32>(a1, 0x4);
                    u64 v1 = At<u64>(a1, 0x20);
                    At<u32>((void*)v1, 0x0) = v0;
                    u64 r1 = Fn_7100846DE0(self);
                    u64 v2 = At<u64>(a1, 0x10);
                    At<u32>((void*)v2, 0x0) = (u32)r1;
                    u64 v3 = At<u64>(a1, 0x10);
                    u32 v4 = At<u32>((void*)v3, 0x0);
                    u32 v5 = At<u32>(a1, 0x4);
                    u32 t1 = (u32)(v5 + v4);
                    At<u32>(a1, 0x4) = t1;
                    u32 t2 = (u32)((u32)l0 + 0x1u);
                    l0 = (u64)t2;
                    continue;
                }
            case 1:
                {
                    u32 v6 = At<u32>(a1, 0x4);
                    u64 v7 = At<u64>(a1, 0x20);
                    At<u32>((void*)v7, 0x4) = v6;
                    u64 r2 = Fn_7100846E50(self);
                    u64 v8 = At<u64>(a1, 0x10);
                    At<u32>((void*)v8, 0x4) = (u32)r2;
                    u64 v9 = At<u64>(a1, 0x10);
                    u32 v10 = At<u32>((void*)v9, 0x4);
                    u32 v11 = At<u32>(a1, 0x4);
                    u32 t3 = (u32)(v11 + v10);
                    At<u32>(a1, 0x4) = t3;
                    u32 t4 = (u32)((u32)l0 + 0x1u);
                    l0 = (u64)t4;
                    continue;
                }
            case 2:
                {
                    u32 v12 = At<u32>(a1, 0x4);
                    u64 v13 = At<u64>(a1, 0x20);
                    At<u32>((void*)v13, 0x8) = v12;
                    u64 r3 = Fn_7100846EC0(self);
                    u64 v14 = At<u64>(a1, 0x10);
                    At<u32>((void*)v14, 0x8) = (u32)r3;
                    u64 v15 = At<u64>(a1, 0x10);
                    u32 v16 = At<u32>((void*)v15, 0x8);
                    u32 v17 = At<u32>(a1, 0x4);
                    u32 t5 = (u32)(v17 + v16);
                    At<u32>(a1, 0x4) = t5;
                    u32 t6 = (u32)((u32)l0 + 0x1u);
                    l0 = (u64)t6;
                    continue;
                }
            case 3:
                {
                    u32 v18 = At<u32>(a1, 0x4);
                    u64 v19 = At<u64>(a1, 0x20);
                    At<u32>((void*)v19, 0xC) = v18;
                    u64 r4 = Fn_7100846F30(self);
                    u64 v20 = At<u64>(a1, 0x10);
                    At<u32>((void*)v20, 0xC) = (u32)r4;
                    u64 v21 = At<u64>(a1, 0x10);
                    u32 v22 = At<u32>((void*)v21, 0xC);
                    u32 v23 = At<u32>(a1, 0x4);
                    u32 t7 = (u32)(v23 + v22);
                    At<u32>(a1, 0x4) = t7;
                    u32 t8 = (u32)((u32)l0 + 0x1u);
                    l0 = (u64)t8;
                    continue;
                }
            case 4:
                {
                    u32 v24 = At<u32>(a1, 0x4);
                    u64 v25 = At<u64>(a1, 0x20);
                    At<u32>((void*)v25, 0x10) = v24;
                    u64 r5 = Fn_7100846FA0(self);
                    u64 v26 = At<u64>(a1, 0x10);
                    At<u32>((void*)v26, 0x10) = (u32)r5;
                    u64 v27 = At<u64>(a1, 0x10);
                    u32 v28 = At<u32>((void*)v27, 0x10);
                    u32 v29 = At<u32>(a1, 0x4);
                    u32 t9 = (u32)(v29 + v28);
                    At<u32>(a1, 0x4) = t9;
                    u32 t10 = (u32)((u32)l0 + 0x1u);
                    l0 = (u64)t10;
                    continue;
                }
            case 5:
                {
                    u32 v30 = At<u32>(a1, 0x4);
                    u64 v31 = At<u64>(a1, 0x20);
                    At<u32>((void*)v31, 0x14) = v30;
                    u64 r6 = Fn_7100847010(self);
                    u64 v32 = At<u64>(a1, 0x10);
                    At<u32>((void*)v32, 0x14) = (u32)r6;
                    u64 v33 = At<u64>(a1, 0x10);
                    u32 v34 = At<u32>((void*)v33, 0x14);
                    u32 v35 = At<u32>(a1, 0x4);
                    u32 t11 = (u32)(v35 + v34);
                    At<u32>(a1, 0x4) = t11;
                    u32 t12 = (u32)((u32)l0 + 0x1u);
                    l0 = (u64)t12;
                    continue;
                }
            case 6:
                {
                    u32 v36 = At<u32>(a1, 0x4);
                    u64 v37 = At<u64>(a1, 0x20);
                    At<u32>((void*)v37, 0x18) = v36;
                    u64 r7 = Fn_7100847080(self);
                    u64 v38 = At<u64>(a1, 0x10);
                    At<u32>((void*)v38, 0x18) = (u32)r7;
                    u64 v39 = At<u64>(a1, 0x10);
                    u32 v40 = At<u32>((void*)v39, 0x18);
                    u32 v41 = At<u32>(a1, 0x4);
                    u32 t13 = (u32)(v41 + v40);
                    At<u32>(a1, 0x4) = t13;
                    u32 t14 = (u32)((u32)l0 + 0x1u);
                    l0 = (u64)t14;
                    continue;
                }
            case 7:
                {
                    goto brk0;
                }
            }
        }
    }
    brk0:;
}

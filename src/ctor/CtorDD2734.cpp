// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_ReleaseBuffers3E8798(void*, u64) __asm__("_Z20ReleaseBuffers3E8798P11Owner3E8798");

struct ObjDD2734 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0x98];
    u64 mUnkC0;  // 0xC0
};

u64 InitDD2734(ObjDD2734* self);

// 0x7100DD2734
u64 InitDD2734(ObjDD2734* self) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk18;
    if (!(v0 == 0)) {
        u64 v1 = self->mUnk20;
        At<u64>(frame, 0x8) = 0x0;
        if (v1 == 0) {
            At<u64>(frame, 0x0) = v0;  // cold
            u64 v2 = At<u64>(G_710182C348, 0);  // cold
            u64 v3 = At<u64>(frame, 0x0);  // cold
            u64 t0 = (u64)(v3 - v2);  // cold
            u64 v4 = At<u64>(G_710182C348, 0x10);  // cold
            u64 t1 = (u64)(t0 >> 17);  // cold
            u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t3 = (u64)((u8*)v4) + t2;  // cold
            u64 v5 = At<u64>((void*)t3, 0x0);  // cold
            u64 v6 = At<u64>(G_710182C368, 0);  // cold
            u64 t4 = (u64)((v5 == 0x0ull) ? v6 : v5);  // cold
            if (!(t4 == 0)) {  // cold
                At<u64>(frame, 0x28) = 0x0;  // cold
                u64 v7 = At<u64>((void*)t4, 0x0);  // cold
                u64 v8 = At<u64>((void*)v7, 0x60);  // cold
                u64 r0 = ((u64 (*)(u64, u64, void*))v8)(t4, 0x17, (frame + 0x28));  // cold
                if (!((((u32)r0 >> 0) & 1) == 0)) {  // cold
                    u64 v9 = At<u64>(frame, 0x28);  // cold
                    u64 v10 = At<u64>(frame, 0x0);  // cold
                    u64 v11 = At<u64>((void*)v9, 0x0);  // cold
                    u64 v12 = At<u64>((void*)v11, 0x18);  // cold
                    ((void (*)(u64, u64))v12)(v9, v10);  // cold
                }
            }
        } else {
            u64 v13 = At<u64>((void*)v1, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x60);
            u64 r2 = ((u64 (*)(u64, u64, void*))v14)(v1, 0x17, (frame + 0x8));
            u64 v15 = self->mUnk18;
            if ((((u32)r2 >> 0) & 1) == 0) {
                At<u64>(frame, 0x0) = v15;  // warm 1
                if (!(v15 == 0)) {  // warm 1
                    u64 v16 = At<u64>(G_710182C348, 0);  // warm 1
                    u64 v17 = At<u64>(frame, 0x0);  // warm 1
                    u64 t5 = (u64)(v17 - v16);  // warm 1
                    u64 v18 = At<u64>(G_710182C348, 0x10);  // warm 1
                    u64 t6 = (u64)(t5 >> 17);  // warm 1
                    u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);  // warm 1
                    u64 t8 = (u64)((u8*)v18) + t7;  // warm 1
                    u64 v19 = At<u64>((void*)t8, 0x0);  // warm 1
                    u64 v20 = At<u64>(G_710182C368, 0);  // warm 1
                    u64 t9 = (u64)((v19 == 0x0ull) ? v20 : v19);  // warm 1
                    if (!(t9 == 0)) {  // warm 1
                        At<u64>(frame, 0x28) = 0x0;  // warm 1
                        u64 v21 = At<u64>((void*)t9, 0x0);  // warm 1
                        u64 v22 = At<u64>((void*)v21, 0x60);  // warm 1
                        u64 r3 = ((u64 (*)(u64, u64, void*))v22)(t9, 0x17, (frame + 0x28));  // warm 1
                        if (!((((u32)r3 >> 0) & 1) == 0)) {  // warm 1
                            u64 v23 = At<u64>(frame, 0x28);  // warm 1
                            u64 v24 = At<u64>(frame, 0x0);  // warm 1
                            u64 v25 = At<u64>((void*)v23, 0x0);  // warm 1
                            u64 v26 = At<u64>((void*)v25, 0x18);  // warm 1
                            ((void (*)(u64, u64))v26)(v23, v24);  // warm 1
                        }
                    }
                }
            } else {
                u64 v27 = At<u64>(frame, 0x8);
                u64 v28 = At<u64>((void*)v27, 0x0);
                u64 v29 = At<u64>((void*)v28, 0x18);
                ((void (*)(u64, u64))v29)(v27, v15);
                self->mUnk20 = 0x0;
            }
        }
        self->mUnk18 = 0x0;
        self->mUnk10 = 0x0;
    }
    u64 v30 = self->mUnkC0;
    u64 m59;
    if (v30 != 0) {
        u64 v31 = At<u64>(G_710182C348, 0);  // warm 2
        u64 t10 = (u64)(v30 - v31);  // warm 2
        u64 v32 = At<u64>(G_710182C348, 0x10);  // warm 2
        u64 t11 = (u64)(t10 >> 17);  // warm 2
        u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);  // warm 2
        u64 t13 = (u64)((u8*)v32) + t12;  // warm 2
        u64 v33 = At<u64>((void*)t13, 0x0);  // warm 2
        u64 v34 = At<u64>(G_710182C368, 0);  // warm 2
        u64 t14 = (u64)((v33 == 0x0ull) ? v34 : v33);  // warm 2
        u64 m53;  // warm 2
        if (t14 == 0) {  // warm 2
            m53 = v30;  // warm 2
        } else {
            u64 v35 = At<u64>((void*)t14, 0x0);  // warm 3
            u64 v36 = At<u64>((void*)v35, 0x30);  // warm 3
            Pair2 p6 = ((Pair2 (*)(u64, u64))v36)(t14, v30);  // warm 3
            u64 r6 = p6.x;  // warm 3
            u64 y6 = p6.y;  // warm 3
            m53 = y6;  // warm 3
        }
        m59 = m53;  // warm 4
    } else {
        m59 = v30;
    }
    Fn_ReleaseBuffers3E8798((u8*)self + 0x28, m59);
    u64 v37 = At<u64>(G_710182C348, 0);
    u64 t15 = (u64)((u64)(u64)self - v37);
    u64 v38 = At<u64>(G_710182C348, 0x10);
    u64 t16 = (u64)(t15 >> 17);
    u64 t17 = (u64)(t16 & 0x7FFFFFFFFFF8ull);
    u64 t18 = (u64)((u8*)v38) + t17;
    u64 v39 = At<u64>((void*)t18, 0x0);
    u64 v40 = At<u64>(G_710182C368, 0);
    u64 t19 = (u64)((v39 == 0x0ull) ? v40 : v39);
    u64 m64;
    if (t19 == 0) {
        m64 = t19;
    } else {
        u64 v41 = At<u64>((void*)t19, 0x0);
        u64 v42 = At<u64>((void*)v41, 0x30);
        u64 r8 = ((u64 (*)(u64, void*))v42)(t19, self);
        m64 = r8;
    }
    return m64;
}

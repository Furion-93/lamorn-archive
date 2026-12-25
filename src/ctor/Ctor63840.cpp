// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71000639AC(void*) __asm__("Fn_71000639AC");
Floats4f Fn_nn_os(u64) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_2(void*, u64) __asm__("_ZN2nn2os21WaitConditionVariableEPNS0_21ConditionVariableTypeEPNS0_9MutexTypeE");
Pair2 Fn_nn_os_3(u64) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj63840 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x20];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x10];
    u64 mUnk40;  // 0x40
};

u64 Fn_7100063840(Obj63840* self) __asm__("Fn_7100063840");

// 0x7100063840
u64 Fn_7100063840(Obj63840* self) {
    u64 v0 = self->mUnk00;
    if (v0 != 0) {
        return (u64)(u64)self;
    } else {
        Fn_71000639AC(self);
        u64 v1 = self->mUnk40;
        Fn_nn_os(v1);
        u32 v2 = (u32)At<u8>((void*)v1, 0x28);
        if (!(v2 == 0)) {
            for (;;) {  // warm
                u32 v3 = (u32)At<u8>((void*)v1, 0x29);  // warm 10
                if (v3 == 0) {  // warm 10
                    break;  // warm 10
                } else {
                    Fn_nn_os_2((u8*)v1 + 0x20, v1);  // warm 10
                    u32 v4 = (u32)At<u8>((void*)v1, 0x28);  // warm 10
                    if (v4 != 0) {  // warm 10
                        continue;  // warm 10
                    } else {
                        break;  // warm 10
                    }
                }
            }
        }
        Floats4f r3 = Fn_nn_os((u64)(u64)(u8*)self + 0x78);
        u64 v5 = self->mUnk28;
        if (!(v5 == 0)) {
            f32 l0 = r3.f0;
            f32 l1 = r3.f1;
            f32 l2 = r3.f2;
            f32 l3 = r3.f3;
            u64 l4 = 0x0;
            u64 l5 = v5;
            for (;;) {
                u64 v6 = At<u64>((void*)l5, 0x0);
                u64 v7 = At<u64>((void*)l5, 0x20);
                u64 v8 = At<u64>((void*)v6, 0x10);
                Pair2 p4 = ((Pair2 (*)(u64))v8)(l5);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                u32 v9 = (u32)At<u8>((void*)l5, 0x48);
                u64 m10;
                if ((u32)(0x3u & (u32)~v9) != 0) {
                    u64 v10 = At<u64>((void*)l5, 0x28);
                    u64 l6 = v10;
                    for (;;) {
                        u64 v11 = At<u64>((void*)l6, 0x0);
                        if (v11 != 0) {
                            l6 = v11;
                            continue;
                        } else {
                            break;
                        }
                    }
                    Fn_nn_os((u64)(u64)(u8*)l6 + 0x78);
                    u64 v12 = At<u64>((void*)l6, 0x28);
                    if (v12 == l5) {
                        u64 v13 = At<u64>((void*)l5, 0x20);
                        At<u64>((void*)l6, 0x28) = v13;
                    }
                    u64 v14 = At<u64>((void*)l6, 0x30);
                    if (v14 == l5) {
                        u64 v15 = At<u64>((void*)l5, 0x18);
                        At<u64>((void*)l6, 0x30) = v15;
                    }
                    u64 v16 = At<u64>((void*)l6, 0x38);
                    At<void*>((void*)l6, 0x38) = (u8*)v16 - 0x1;
                    u64 v17 = At<u64>((void*)l5, 0x18);
                    if (!(v17 == 0)) {
                        u64 v18 = At<u64>((void*)l5, 0x20);
                        At<u64>((void*)v17, 0x20) = v18;
                    }
                    u64 v19 = At<u64>((void*)l5, 0x20);
                    if (!(v19 == 0)) {
                        u64 v20 = At<u64>((void*)l5, 0x18);
                        At<u64>((void*)v19, 0x18) = v20;
                    }
                    At<u64>((void*)l5, 0x18) = 0x0;
                    At<u64>((void*)l5, 0x20) = 0x0;
                    Pair2 p6 = Fn_nn_os_3((u64)(u64)(u8*)l6 + 0x78);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    u32 v21 = (u32)At<u8>((void*)l5, 0x48);
                    u32 t0 = (u32)(v21 & 0xFFFFFFFBu);
                    At<u8>((void*)l5, 0x48) = (u8)t0;
                    m10 = y6;
                } else {
                    m10 = y4;
                }
                if (v7 != 0) {
                    u64 nl4 = m10;
                    u64 nl5 = v7;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
        }
        Fn_nn_os_3((u64)(u64)(u8*)self + 0x78);
        At<u8>((void*)v1, 0x29) = 0x1;
        return ((u64 (*)(u64))Fn_nn_os_3)(v1);
    }
}

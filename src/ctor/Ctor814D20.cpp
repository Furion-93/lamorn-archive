// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100814D20(void*, void*) __asm__("Fn_7100814D20");
void Fn_7100814FD0(void*, void*) __asm__("Fn_7100814FD0");
void Fn_71008150B0(void*, u64, void*) __asm__("Fn_71008150B0");
u64 Fn_Init814E80(void*, void*) __asm__("_Z10Init814E80P9Obj814E80mf");

struct Obj814D20 {
    u8 mData[1];
};

u64 Fn_7100814D20(Obj814D20* self, u8* a1) __asm__("Fn_7100814D20");

// 0x7100814D20
u64 Fn_7100814D20(Obj814D20* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    if ((s64)t0 >= (s64)0x90ull) {
        u64 t1 = (u64)((s64)t0 >> 3);
        u64 t2 = (u64)(t1 * 0x8E38E38E38E38E39ull);
        if (t2 > 0x14ull) {
            u64 t3 = (u64)(t2 >> 1);
            u64 t4 = (u64)((u64)(u64)self + t3 * 0x48ull);
            Fn_71008150B0(self, t4, (u8*)a1 - 0x48);
            u64 v0 = At<u64>((void*)t4, 0x0);
            u64 v1 = At<u64>((void*)t4, 0x8);
            u64 v2 = At<u64>((void*)t4, 0x10);
            u32 v3 = At<u32>((void*)t4, 0x18);
            At<u32>(frame, 0x20) = v3;
            At<u64>(frame, 0x8) = v0;
            At<u64>(frame, 0x10) = v1;
            At<u64>(frame, 0x18) = v2;
            u64 v4 = At<u64>((void*)t4, 0x20);
            At<u64>(frame, 0x28) = v4;
            u64 v5 = At<u64>((void*)t4, 0x28);
            u64 v6 = At<u64>((void*)t4, 0x30);
            At<u64>(frame, 0x30) = v5;
            At<u64>(frame, 0x38) = v6;
            u64 v7 = At<u64>((void*)t4, 0x38);
            At<u64>(frame, 0x40) = v7;
            if (v7 != 0) {
                At<void*>(frame, 0x28) = (frame + 0x28);
            }
            u64 t5 = (u64)((u64)(u64)self + t3 * 0x48ull);
            f32 v8 = At<f32>((void*)t5, 0x40);
            At<f32>(frame, 0x48) = v8;
            void* m5;
            f32 l0 = v8;
            u64 l1 = (u64)(u64)self;
            u64 l2 = (u64)(u64)(u8*)a1 - 0x90;
            for (;;) {
                u64 l3 = l1;
                u64 l4 = l1;
                for (;;) {
                    f32 v9 = At<f32>((void*)l3, 0x88);
                    if (v9 > l0) {
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x48;
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x48;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 l5 = (u64)(u64)(u8*)l2 + 0x48;
                for (;;) {
                    f32 v10 = At<f32>((void*)l5, -0x8);
                    if (l0 > v10) {
                        l5 = (u64)(u64)(u8*)l5 - 0x48;
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u64)(u64)((u8*)l3 + 0x48) >= (u64)(u64)((u8*)l5 - 0x48)) {
                    m5 = (u8*)l4 + 0x48;
                    break;
                } else {
                    Fn_7100814FD0((u8*)l3 + 0x48, (u8*)l5 - 0x48);
                    f32 v11 = At<f32>(frame, 0x48);
                    f32 nl0 = v11;
                    u64 nl1 = (u64)(u64)(u8*)l3 + 0x48;
                    u64 nl2 = (u64)(u64)(u8*)l5 - 0x90;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                }
            }
            Fn_7100814D20(self, m5);
            u64 r3 = Fn_7100814D20(m5, a1);
            return r3;
        } else {
            return Fn_Init814E80(self, a1);
        }
    } else {
        return (u64)(u64)self;
    }
}

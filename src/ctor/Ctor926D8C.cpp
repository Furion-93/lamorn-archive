// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100534C58(u64) __asm__("Fn_7100534C58");
u64 Fn_7100535E00(void*, u64) __asm__("Fn_7100535E00");

struct Obj926D8C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100926D8C(Obj926D8C* self, u64 a1, u8* a2) __asm__("Fn_7100926D8C");

// 0x7100926D8C
u64 Fn_7100926D8C(Obj926D8C* self, u64 a1, u8* a2) {
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)((s64)t0 >> 3);
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t2 = (u64)(s32)v1;
    u32 t3 = (u32)((u32)t2 + 0x1u);
    if (t3 > v2) {
        Fn_7100535E00(self, 0x1);
    }
    u64 t4 = (u64)(~t1);
    if (!((s64)(u64)(t4 + t2) < 0)) {
        u64 t5 = (u64)(-t1);
        u64 l1 = t2;
        for (;;) {
            u64 v3 = self->mUnk08;
            u64 t6 = (u64)&((u64*)(v3))[l1];
            u64 v4 = At<u64>((void*)t6, -0x8);
            At<u64>((void*)t6, -0x8) = 0x0;
            At<u64>((void*)t6, 0x0) = v4;
            u64 v5 = self->mUnk08;
            u64 t7 = (u64)&((u64*)(v5))[l1];
            u64 v6 = At<u64>((void*)t7, -0x8);
            if (v6 != 0) {
                At<u64>((void*)t7, -0x8) = 0x0;
                Fn_7100534C58(v6);
                u64 t12 = (u64)HeapOwner((void*)v6);
                if (!(t12 == 0)) {
                    u64 v11 = At<u64>((void*)t12, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x30);
                    ((u64 (*)(u64, u64))v12)(t12, v6);
                }
            }
            u64 t13 = (u64)(t5 + (u64)((u64)l1 - 0x1));
            if ((s64)t13 > (s64)0x0ull) {
                u64 nl1 = (u64)((u64)l1 - 0x1);
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v13 = self->mUnk08;
    u64 v14 = At<u64>(a2, 0x0);
    At<u64>(a2, 0x0) = 0x0;
    u64 t14 = (u64)&((u64*)(v13))[t1];
    At<u64>((void*)t14, 0x0) = v14;
    u32 v15 = self->mUnk00;
    u32 t15 = (u32)(v15 + 0x1u);
    self->mUnk00 = t15;
    u64 v16 = self->mUnk08;
    u64 t16 = (u64)&((u64*)(v16))[t1];
    return t16;
}

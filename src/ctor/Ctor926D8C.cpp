// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

void Fn_7100534C58(u64) __asm__("Fn_7100534C58");
u64 Fn_7100535E00(void*, u64) __asm__("Fn_7100535E00");

struct Obj926D8C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_926D8C {
    u64 mUnk00;  // 0x00
};

u64 Fn_7100926D8C(Obj926D8C* self, u64 a1, Arg2_926D8C* a2) __asm__("Fn_7100926D8C");

// 0x7100926D8C
u64 Fn_7100926D8C(Obj926D8C* self, u64 a1, Arg2_926D8C* a2) {
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)a1 - v0;
    u64 t1 = (s64)t0 >> 3;
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t2 = (u64)(s32)v1;
    u32 t3 = (u32)t2 + 1;
    if (t3 > v2) {
        Fn_7100535E00(self, 1);
    }
    if (!((s64)(u64)((~t1) + t2) < 0)) {
        u64 t5 = -t1;
        u64 l1 = t2;
        for (;;) {
            u8* t6 = (u8*)((u64)&((u64*)(self->mUnk08))[l1]);
            u64 v4 = At<u64>(t6, -8);
            At<u64>(t6, -8) = 0;
            At<u64>(t6, 0) = v4;
            u8* t7 = (u8*)((u64)&((u64*)(self->mUnk08))[l1]);
            u64 v6 = At<u64>(t7, -8);
            if (v6 != 0) {
                At<u64>(t7, -8) = 0;
                Fn_7100534C58(v6);
                u64 t12 = (u64)HeapOwner((void*)v6);
                if (t12 != 0) {
                    ((u64 (*)(u64, u64))(At<u64>(At<u8*>(t12, 0), 0x30)))(t12, v6);
                }
            }
            u64 t13 = (u64)(t5 + (u64)((u64)l1 - 1));
            if ((s64)t13 > (s64)0) {
                l1 = (u64)l1 - 1;
                continue;
            }
            break;
        }
    }
    u64 v13 = self->mUnk08;
    u64 v14 = a2->mUnk00;
    a2->mUnk00 = 0;
    u8* t14 = (u8*)((u64)&((u64*)(v13))[t1]);
    At<u64>(t14, 0) = v14;
    u32 v15 = self->mUnk00;
    u32 t15 = v15 + 1;
    self->mUnk00 = t15;
    u64 t16 = (u64)&((u64*)(self->mUnk08))[t1];
    return t16;
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71006CF6DC(u64, u64, void*) __asm__("Fn_71006CF6DC");
u64 Fn_71006D00F8(u64, u64, void*) __asm__("Fn_71006D00F8");
u64 Fn_Init6CFE80(u64, u64, void*) __asm__("_Z10Init6CFE80P9Obj6CFE80Ph");

struct Obj6CF688 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

void Get6CF688(Obj6CF688* self, u8* a1);

// 0x71006CF688
void Get6CF688(Obj6CF688* self, u8* a1) {
    u32 v0 = (u32)At<u8>(a1, 0x44);
    if (v0 != 0) {
        u64 v1 = self->mUnk18;  // cold
        u64 v2 = self->mUnk08;  // cold
        u32 v3 = At<u32>(a1, 0x3C);  // cold
        if (v3 != 0) {  // cold
            u32 t0 = (u32)(v3 - 0x1u);
            if (t0 > 0x5u) {
                return;
            } else {
                switch (t0) {
                case 4:
                    {
                        Fn_71006CF6DC(v1, v2, a1);
                        return;
                    }
                case 3:
                case 5:
                    {
                        Fn_Init6CFE80(v1, v2, a1);
                        return;
                    }
                case 0:
                case 1:
                case 2:
                    {
                        Fn_71006D00F8(v1, v2, a1);
                        return;
                    }
                }
            }
        } else {  // cold
            Fn_71006CF6DC(v1, v2, a1);
            return;
        }
    } else {
        return;
    }
}

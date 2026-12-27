// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj125E4E4 {
    u32 mUnk00;  // 0x00
};

void Fn_710125E4E4(Obj125E4E4* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_710125E4E4");

// 0x710125E4E4
void Fn_710125E4E4(Obj125E4E4* self, u64 a1, u64 a2, u64 a3) {
    if (!((u64)((u8*)self + 0x4) > (u64)a1)) {
        if (a3 != a2) {
            u64 v0 = (u64)(s32)self->mUnk00;
            asm("" : "+r"(a2));
            u64 t0 = (u64)a3 - (u64)a2;
            u64 t1 = (u64)((u64)((u8*)self + 0x4) + (v0 << 3));
            if (!(t1 < (u64)a1)) {
                if (!(t1 == (u64)a1)) {
                    u64 t3 = (u64)((Words<0x8>*)a3 - (Words<0x8>*)a2);
                    u8* l0 = (u8*)(((u64)&((Words<0x8>*)(u64)self)[v0]) - 4);
                    for (;;) {
                        u64 v1 = At<u64>(l0, 0);
                        u64 t5 = (u64)&((u64*)(l0))[t3];
                        At<u64>(t5, 0) = v1;
                        if (l0 != (u8*)a1) {
                            l0 = (u8*)((u64)l0 - 8);
                            continue;
                        }
                        break;
                    }
                }
                if (!((u8*)a2 == (u8*)a3)) {
                    u8* l1 = (u8*)a1;
                    u8* l2 = (u8*)a2;
                    for (;;) {
                        u64 v2 = At<u64>(l2, 0);
                        At<u64>(l1, 0) = v2;
                        if ((l2 + 0x8) != (u8*)a3) {
                            l1 = (u8*)((u64)l1 + 0x8);
                            l2 = (u8*)((u64)l2 + 0x8);
                            continue;
                        }
                        break;
                    }
                }
                u32 v3 = self->mUnk00;
                u32 t7 = v3 + (u32)(t0 >> 3);
                self->mUnk00 = t7;
            }
        }
    }
}

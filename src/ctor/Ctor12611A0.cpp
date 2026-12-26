// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj12611A0 {
    u32 mUnk00;  // 0x00
};

void Fn_71012611A0(Obj12611A0* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_71012611A0");

// 0x71012611A0
void Fn_71012611A0(Obj12611A0* self, u64 a1, u64 a2, u64 a3) {
    if (!((u64)((u8*)self + 0x4) > (u64)a1)) {
        if (!((u64)a3 == (u64)a2)) {
            u64 v0 = (u64)(s32)self->mUnk00;
            u64 t0 = (u64)a3 - (u64)a2;
            u64 t1 = (u64)((u64)((u8*)self + 0x4) + (v0 << 2));
            if (!(t1 < (u64)a1)) {
                if (!(t1 == (u64)a1)) {
                    u64 t3 = (s64)t0 >> 2;
                    u8* l0 = (u8*)((u64)self + (v0 << 2));
                    for (;;) {
                        u32 v1 = At<u32>(l0, 0);
                        u64 t4 = (u64)(l0) + (t3 << 2);
                        At<u32>(t4, 0) = v1;
                        if (l0 != (u8*)a1) {
                            l0 = (u8*)((u64)l0 - 4);
                            continue;
                        }
                        break;
                    }
                }
                if (!((u8*)a2 == (u8*)a3)) {
                    u8* l1 = (u8*)a1;
                    u8* l2 = (u8*)a2;
                    for (;;) {
                        u32 v2 = At<u32>(l2, 0);
                        At<u32>(l1, 0) = v2;
                        if ((l2 + 0x4) != (u8*)a3) {
                            l1 = (u8*)((u64)l1 + 0x4);
                            l2 = (u8*)((u64)l2 + 0x4);
                            continue;
                        }
                        break;
                    }
                }
                u32 v3 = self->mUnk00;
                u32 t6 = v3 + (u32)(t0 >> 2);
                self->mUnk00 = t6;
            }
        }
    }
}

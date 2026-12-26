// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100892434(void*, u64, void*) __asm__("Fn_7100892434");

struct Obj892394 {
    u8 mPad00[0x28];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
};

struct Arg1_892394 {
    u32 mUnk00;  // 0x00
};

u64 Fn_7100892394(Obj892394* self, Arg1_892394* a1) __asm__("Fn_7100892394");

// 0x7100892394
u64 Fn_7100892394(Obj892394* self, Arg1_892394* a1) {
    u64 v0 = (u64)(s32)self->mUnk28;
    u64 v1 = (u64)(s32)a1->mUnk00;
    u64 t0 = (u64)((u64)((u64)v0 - 1) == 0 ? 0 : v1 / (u64)((u64)v0 - 1));
    u64 t1 = (u64)(v1 - t0 * (u64)((u64)v0 - 1));
    u64 v2 = self->mUnk30;
    u64 t2 = t1 + 1;
    u64 t3 = (u64)&((u64*)(v2))[t1];
    u64 v3 = At<u64>(t3, 0);
    u64 t4 = (u64)&((u64*)(v2))[t2];
    u64 v4 = At<u64>(t4, 0);
    u64 m17;
    if (v3 != v4) {
        u64 m6;
        u64 l0 = v3;
        for (;;) {  // warm
            if ((u32)v1 == At<u32>(l0, 0x10)) {  // warm 10
                m6 = l0;  // warm 10
                break;  // warm 10
            } else {
                u64 v6 = At<u64>(l0, 0x8);  // warm 10
                if (v6 == v4) {  // warm 10
                    u64 r0 = Fn_7100892434(self, v4, a1);  // warm 10
                    u64 l1 = t2;  // warm 10
                    for (;;) {  // warm 10
                        u64 v7 = self->mUnk30;  // warm 10
                        u64 t5 = (u64)&((u64*)(v7))[(u64)((u64)l1 - 1)];  // warm 10
                        if (At<u64>(t5, 0) != v4) {  // warm 10
                            break;  // warm 10
                        } else {
                            u64 t6 = (u64)&((u64*)(v7))[(u64)((u64)l1 - 1)];  // warm 10
                            At<u64>(t6, 0) = r0;  // warm 10
                            if ((u64)((u64)l1 - 1) != 0) {  // warm 10
                                l1 = (u64)((u64)l1 - 1);  // warm 10
                                continue;  // warm 10
                            } else {
                                break;  // warm 10
                            }
                        }
                    }
                    m6 = r0;  // warm 10
                    break;  // warm 10
                } else {
                    l0 = v6;  // warm 10
                    continue;  // warm 10
                }
            }
        }
        m17 = m6;
    } else {
        u64 r1 = Fn_7100892434(self, v3, a1);
        u64 l2 = t2;
        for (;;) {
            u64 v9 = self->mUnk30;
            u64 t7 = (u64)&((u64*)(v9))[(u64)((u64)l2 - 1)];
            if (At<u64>(t7, 0) != v3) {
                break;
            } else {
                u64 t8 = (u64)&((u64*)(v9))[(u64)((u64)l2 - 1)];
                At<u64>(t8, 0) = r1;
                if ((u64)((u64)l2 - 1) != 0) {
                    l2 = (u64)((u64)l2 - 1);
                    continue;
                } else {
                    break;
                }
            }
        }
        m17 = r1;
    }
    return m17;
}

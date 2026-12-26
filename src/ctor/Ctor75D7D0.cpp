// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj75D7D0;

u64 Fn_710075D7D0(Obj75D7D0* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_710075D7D0");

// 0x710075D7D0
u64 Fn_710075D7D0(Obj75D7D0* self, u64 a1, u64 a2, u64 a3) {
    u64 m3;
    if ((s32)(u32)(u64)self < (s32)1) {
        m3 = 0xFFFFFFFF;
    } else {
        u64 m0;
        u64 l0 = 0;
        for (;;) {
        cont0:;
            u8* t0 = (u8*)((u64)((u64)a1 + l0 * 0x128ull));
            if (At<u8*>(t0, 0x10) == (u8*)a3) {
                if ((u64)a3 == 0) {
                    m0 = l0;
                    break;
                } else {
                    u64 v1 = At<u64>(t0, 0);
                    if ((u8*)v1 == (u8*)a2) {
                        m0 = l0;
                        break;
                    } else {
                        u64 l1 = v1;
                        u64 l2 = a2;
                        u64 l3 = a3;
                        for (;;) {
                            u32 v2 = (u32)At<u8>(l1, 0);
                            u32 v3 = (u32)At<u8>(l2, 0);
                            if (v2 != v3) {
                                if ((u64)((u8*)l0 + 0x1) != (u64)(u32)(u64)self) {
                                    l0 = l0 + 0x1;
                                    goto cont0;
                                } else {
                                    m0 = 0xFFFFFFFF;
                                    goto brk0;
                                }
                            } else {
                                u64 t1 = l3 - 1;
                                if (l3 != 1) {
                                    u64 nl1 = l1 + 0x1;
                                    u64 nl2 = l2 + 0x1;
                                    u64 nl3 = t1;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    m0 = l0;
                                    goto brk0;
                                }
                            }
                        }
                    }
                }
            } else {
                if ((u64)((u8*)l0 + 0x1) != (u64)(u32)(u64)self) {
                    l0 = l0 + 0x1;
                    continue;
                } else {
                    m0 = 0xFFFFFFFF;
                    break;
                }
            }
        }
        brk0:;
        m3 = m0;
    }
    return m3;
}

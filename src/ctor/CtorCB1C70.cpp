// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u32 Fn_710019275C(u64, void*) __asm__("Fn_710019275C");

struct ObjCB1C70;

u32 Fn_7100CB1C70(ObjCB1C70* self) __asm__("Fn_7100CB1C70");

// 0x7100CB1C70
u32 Fn_7100CB1C70(ObjCB1C70* self) {
    u64 t0 = (u64)(self) + 0x6F0268ull;
    u64 v1 = At<u64>(At<u64>(t0, 0), 0x20);
    if (v1 == 0) {
        return (u64)self;  // cold
    } else {
        u64 v2 = At<u64>(v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>(v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 m0;  // cold
            if (v2 == (v2 + (v3 << 2))) {  // cold
                m0 = (u64)kNoParam;  // cold
            } else {  // cold
                m0 = At<u64>(v1, 0xB0) + (v2 - v2);
            }
            m11 = m0;  // cold
        } else {
            u64 m4;
            u64 l0 = v2;
            u64 l1 = v3 << 2;
            for (;;) {
                u64 t8 = l1 - 4;
                u64 nl0 = (u64)l0 + 0x4;
                if (At<u32>(l0, 0) == 0x97E16E10u) {
                    if (l0 == (v2 + (v3 << 2))) {
                        m4 = (u64)kNoParam;  // cold
                        break;
                    } else {
                        m4 = At<u64>(v1, 0xB0) + (l0 - v2);
                        break;
                    }
                } else {
                    if (l1 != 4) {
                        l0 = nl0;
                        l1 = t8;
                        continue;
                    } else {
                        m4 = (u64)kNoParam;
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v7 = At<u32>(m11, 0);
        if ((u32)(v7 + 1) == 0) {
            return (u64)self;  // cold
        } else {
            u64 t11 = (u64)((u8*)((u64)self + (((u64)v7 & 0x1FFFFull) << 4))) + 0x570160ull;
            u64 v8 = At<u64>(t11, 0);
            if (v8 == 0) {
                return (u64)self;  // cold
            } else {
                if (At<u32>(v8, 0x18) != v7) {
                    return (u64)self;  // cold
                } else {
                    if ((At<u8>(v8, 0x1C) & 6) != 2) {
                        return (u64)self;  // cold
                    } else {
                        u64 r0 = ((u64 (*)(u64))VtableEntry(v8, 0x10))(v8);
                        if ((u32)r0 != 0x97E16E10u) {
                            return r0;  // cold
                        } else {
                            return Fn_710019275C(v8, self);
                        }
                    }
                }
            }
        }
    }
}

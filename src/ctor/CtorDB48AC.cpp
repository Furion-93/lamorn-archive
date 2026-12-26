// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDB48AC {
    u32 mUnk00;  // 0x00
};

struct Arg1_DB48AC {
    u32 mUnk00;  // 0x00
};

u32 Fn_7100DB48AC(ObjDB48AC* self, Arg1_DB48AC* a1) __asm__("Fn_7100DB48AC");

// 0x7100DB48AC
u32 Fn_7100DB48AC(ObjDB48AC* self, Arg1_DB48AC* a1) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u32 v1 = a1->mUnk00;
    if ((u32)v0 != v1) {
        return 0;  // cold
    }
    u64 t0 = (u64)((u64)((u64)self + 0x4) + (v0 << 4));
    u64 m7;
    if ((u32)v0 == 0) {
        m7 = (u64)((u64)self + 0x4);
    } else {
        u64 m5;
        u64 l0 = (u64)((u64)a1 + 0x4);
        u64 l1 = (u64)((u64)self + 0xC);
        u64 l2 = v0 << 4;
        u64 l3 = (u64)((u64)self + 0x4);
        for (;;) {
            u8* v2 = At<u8*>((void*)l1, -8);
            if (At<u8*>((void*)l0, 0) == v2) {
                u8* v4 = At<u8*>((void*)l1, 0);  // cold
                if (At<u8*>((void*)l0, 0x8) != v4) {  // cold
                    m5 = l3;  // cold
                    break;
                }
                u64 t2 = l2 - 0x10ull;  // cold
                if (l2 != 0x10ull) {  // cold
                    u64 nl0 = (u64)((u64)l0 + 0x10);  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x10);  // cold
                    u64 nl3 = (u64)((u64)l3 + 0x10);  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    l2 = t2;  // cold
                    l3 = nl3;  // cold
                    continue;
                }
                m5 = t0;  // cold
                break;
            }
            m5 = (u64)((u64)l1 - 8);
            break;
        }
        m7 = m5;
    }
    u32 t3 = (u32)(((u8*)t0 == (u8*)m7) ? 1 : 0);
    return t3;
}

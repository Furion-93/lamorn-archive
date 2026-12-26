// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Floats4f DestroyRefPairRange3DD7F0(u64, u64) __asm__("_Z25DestroyRefPairRange3DD7F0P17RefPairItem3DD3E0S0_");

struct Obj3DD66C {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_71003DD66C(Obj3DD66C* self, u64 a1, u64 a2) __asm__("Fn_71003DD66C");

// 0x71003DD66C
u64 Fn_71003DD66C(Obj3DD66C* self, u64 a1, u64 a2) {
    if (!((u64)a1 == (u64)a2)) {
        Floats4f r0 = DestroyRefPairRange3DD7F0(a1, a2);
        u64 v0 = self->mUnk08;
        u64 t1 = (s64)((u64)a1 - v0) >> 3;
        u64 t2 = t1 * 0xCCCCCCCCCCCCCCCDull;
        u64 v1 = (u64)(s32)self->mUnk00;
        u64 t3 = v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x28u;
        u64 m31;
        if (t3 == (u64)a2) {
            m31 = t2;
        } else {
            u64 v2 = (u64)Got_7101822E08;  // cold
            u64 l4 = a2;  // cold
            u64 l5 = t2;  // cold
            for (;;) {  // cold
                u64 t4 = v0 + l5 * 0x28ull;
                At<u64>(t4, 0) = At<u64>(l4, 0);
                At<u64>(t4, 0x8) = At<u64>(l4, 0x8);
                At<u64>(l4, 0) = 0;
                At<u64>(l4, 0x8) = v2;
                ADD_REF_COUNT(v2);
                u64 t9 = v0 + l5 * 0x28ull;
                At<u64>(t9, 0x10) = At<u64>(l4, 0x10);
                At<u64>(t9, 0x18) = At<u64>(l4, 0x18);
                At<u64>(l4, 0x10) = 0;
                At<u64>(l4, 0x18) = v2;
                ADD_REF_COUNT(v2);
                f32 v7 = At<f32>(l4, 0x20);
                At<f32>(v0 + l5 * 0x28ull, 0x20) = v7;
                if ((s32)DROP_REF_COUNT(At<u64>(l4, 0x18)) <= 0) {
                    u64 v9 = At<u64>(l4, 0x18);  // cold
                    Pair2 p1 = ((Pair2 (*)(u64, f32))VtableEntry(v9, 0x8))(v9, v7);  // cold
                    u64 y1 = p1.y;  // cold
                }
                if ((s32)DROP_REF_COUNT(At<u64>(l4, 0x8)) <= 0) {
                    u64 v13 = At<u64>(l4, 0x8);  // warm 10
                    Pair2 p2 = ((Pair2 (*)(u64))VtableEntry(v13, 0x8))(v13);  // warm 10
                    u64 y2 = p2.y;  // warm 10
                }
                u64 v16 = self->mUnk08;
                u64 v17 = (u64)(s32)self->mUnk00;
                u64 t23 = v16 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x28u;
                if ((u64)l4 + 0x28 != t23) {
                    l4 = (u64)l4 + 0x28;
                    l5 = (u64)l5 + 0x1;
                    continue;
                }
                break;
            }
            m31 = (u64)((u64)l5 + 0x1);  // cold
        }
        self->mUnk00 = (u32)m31;
    }
    return a1;
}

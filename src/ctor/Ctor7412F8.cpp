// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 TwoRefs37C0B4_Release(u64) __asm__("_ZN13TwoRefs37C0B47ReleaseEv");

struct Obj7412F8 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_71007412F8(Obj7412F8* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71007412F8");

// 0x71007412F8
[[gnu::cold]] u64 Fn_71007412F8(Obj7412F8* self, u64 a1, u64 a2, f32 f0) {
    if (!((u64)a1 == (u64)a2)) {
        u64 l2 = a1;
        for (;;) {
            u8* v0 = At<u8*>(l2, 0x20);
            u32 m1;
            m1 = DROP_REF_COUNT(v0);
            if ((s32)m1 <= 0) {
                u64 v1 = At<u64>(l2, 0x20);  // count 2
                ((void (*)(u64))VtableEntry(v1, 0x8))(v1);  // count 2
            }
            u8* v4 = At<u8*>(l2, 0x10);
            u32 m5;
            m5 = DROP_REF_COUNT(v4);
            if ((s32)m5 <= 0) {
                u64 v5 = At<u64>(l2, 0x10);  // count 2
                ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // count 2
            }
            if ((u64)l2 + 0x28 != (u64)a2) {
                l2 = (u64)l2 + 0x28;
                continue;
            }
            break;
        }
        u64 v8 = self->mUnk08;
        u64 t9 = (s64)((u64)a1 - v8) >> 3;
        u64 t10 = t9 * 0xCCCCCCCCCCCCCCCDull;
        u64 v9 = (u64)(s32)self->mUnk00;
        u64 t11 = v8 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x28u;
        u64 m25;
        if (t11 != (u64)a2) {
            u64 v10 = (u64)Got_7101822E08;  // count 1
            s64 l4 = a2;  // count 1
            u64 l5 = t10;  // count 1
            for (;;) {  // count 1
                u8* t12 = (u8*)((u64)(v8 + l5 * 0x28ull));  // count 1
                At<u32>(t12, 0) = At<u32>(l4, 0);  // count 1
                At<u64>(t12, 0x8) = At<u64>(l4, 0x8);  // count 1
                At<u64>(t12, 0x10) = At<u64>(l4, 0x10);  // count 1
                At<u64>(l4, 0x8) = 0;  // count 1
                At<u64>(l4, 0x10) = v10;  // count 1
                ADD_REF_COUNT(v10);  // count 1
                asm("" : "+r"(l5));  // count 1
                u8* t17 = (u8*)((u64)(v8 + l5 * 0x28ull));  // count 1
                At<u64>(t17, 0x18) = At<u64>(l4, 0x18);  // count 1
                At<u64>(t17, 0x20) = At<u64>(l4, 0x20);  // count 1
                At<u64>(l4, 0x18) = 0;  // count 1
                At<u64>(l4, 0x20) = v10;  // count 1
                ADD_REF_COUNT(v10);  // count 1
                TwoRefs37C0B4_Release(l4);  // count 1
                u64 v16 = self->mUnk08;  // count 1
                u64 v17 = (u64)(s32)self->mUnk00;  // count 1
                u64 t22 = v16 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x28u;  // count 1
                if ((u64)((u64)l4 + 0x28) == t22) {  // count 1
                    break;  // count 1
                }
                l4 = (u64)l4 + 0x28;  // count 1
                l5 = (u64)l5 + 0x1;  // count 1
            }
            m25 = (u64)((u64)l5 + 0x1);  // count 1
        } else {
            m25 = t10;
        }
        self->mUnk00 = (u32)m25;
    }
    return a1;
}

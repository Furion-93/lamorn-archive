// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 Fn_71003DB8B8(u64, u64) __asm__("Fn_71003DB8B8");

struct Obj11A0630 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg1_11A0630 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg2_11A0630 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

struct Arg3_11A0630 {
    u64 mUnk00;  // 0x00
};

void Fn_71011A0630(Obj11A0630* self, Arg1_11A0630* a1, Arg2_11A0630* a2, Arg3_11A0630* a3,
                   f32 f0) __asm__("Fn_71011A0630");

// 0x71011A0630
void Fn_71011A0630(Obj11A0630* self, Arg1_11A0630* a1, Arg2_11A0630* a2, Arg3_11A0630* a3, f32 f0) {
    u64 v0 = a1->mUnk08;
    u64 v1 = a2->mUnk08;
    u64 m25;
    if (v0 == v1) {
        m25 = v0;
    } else {
        u64 l2 = v0;
        for (;;) {
            u64 v2 = At<u64>(l2, 0);
            u64 v3 = At<u64>(l2, 0x8);
            ADD_REF_COUNT(v3);
            u32 r0 = Fn_71003DB8B8(v2, a3->mUnk00);
            u32 m2;
            for (;;) {
                u32 t4 = __atomic_load_n(&At<u32>(v3, 0x8), __ATOMIC_ACQUIRE);
                u32 t5 = t4 - 1;
                u32 t6 = t4;
                u32 t7 = (u32)!__atomic_compare_exchange_n(&At<u32>(v3, 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t7 != 0) {
                    continue;
                }
                m2 = t5;
                break;
            }
            if ((s32)m2 <= 0) {
                ((u64 (*)(u64))VtableEntry(v3, 0x8))(v3);
            }
            if ((((u32)r0 >> 0) & 1) != 0) {
                break;
            }
            u64 v7 = a1->mUnk00;
            u8* v8 = (u8*)a1->mUnk08;
            At<void*>(a1, 0x8) = v8 + 0x10;
            u64 v9 = At<u64>(v7, 0x8);
            u64 v10 = At<u64>(v7, 0x10);
            u64 t9 = (u64)(((u64)(v8 + 0x10) == (v10 + (v9 << 4))) ? v10 : (u64)(v8 + 0x10));
            a1->mUnk08 = t9;
            u64 t10 = (u64)((At<u8*>(v7, 0x20) == (u8*)t9) ? 0 : t9);
            a1->mUnk08 = t10;
            u64 v12 = a2->mUnk08;
            if (t10 == v12) {
                break;
            }
            l2 = t10;
        }
        m25 = a1->mUnk08;
    }
    self->mUnk00 = a1->mUnk00;
    self->mUnk08 = m25;
}

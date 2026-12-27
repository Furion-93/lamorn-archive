// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 Free(u64) __asm__("_Z4FreePv");
Pair2 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjA2E5EC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100A2E5EC(ObjA2E5EC* self, u64 a1) __asm__("Fn_7100A2E5EC");

// 0x7100A2E5EC
void Fn_7100A2E5EC(ObjA2E5EC* self, u64 a1) {  // hot
    u64 v0 = (u64)(s32)self->mUnk04;
    if (v0 >= (u64)a1) {
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
        u64 t1 = t0 << 3;
        u64 m6;
        if (t1 == 0) {
            asm("");  // warm 1
            m6 = 0;  // warm 1
        } else {
            Pair2 p0 = AllocArrayTagged(t1, kAllocTag, 0);
            u64 r0 = p0.x;
            m6 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m22;
        if ((u32)v2 == 0) {
            m22 = v1;
        } else {
            u8* t2 = (u8*)((u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x18u));
            u64 l0 = m6;
            u64 l1 = v1;
            for (; l1 != (u64)(t2); l1 += 0x18) {  // count 100000
                u32 v3 = At<u32>(l1, 0);  // count 100000
                At<u32>(l0, 0) = v3;  // count 100000
                At<u64>(l0, 0x8) = At<u64>(l1, 0x8);  // count 100000
                At<u64>(l0, 0x10) = At<u64>(l1, 0x10);  // count 100000
                At<u64>(l1, 0x8) = 0;  // count 100000
                At<void*>(l1, 0x10) = kEmptyOwner;  // count 100000
                ADD_REF_COUNT(kEmptyOwner);  // count 100000
                l0 = (u64)l0 + 0x18;  // count 100000
            }
            u64 v6 = self->mUnk08;
            u64 v7 = (u64)(s32)self->mUnk00;
            if ((u32)v7 == 0) {
                m22 = v6;
            } else {
                u8* t7 = (u8*)((u64)(v6 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x18u));
                u64 l4 = v6;
                for (; l4 != (u64)(t7); l4 += 0x18) {  // count 100000
                    u8* v8 = At<u8*>(l4, 0x10);  // count 100000
                    u32 m12;  // count 100000
                    m12 = DROP_REF_COUNT(v8);  // count 100000
                    if ((s32)m12 <= 0) {  // count 100000
                        u64 v9 = At<u64>(l4, 0x10);  // cold
                        u64 v11 = (u64)VtableEntry(v9, 0x8);  // cold
                        ((void (*)(u64))v11)(v9);  // cold
                    }
                }
                m22 = self->mUnk08;
            }
        }
        Free(m22);
        self->mUnk08 = m6;
        self->mUnk04 = (u32)a1;
        return;
    }
}

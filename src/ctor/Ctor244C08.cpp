// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71013BF994[] __asm__("g_71013BF994");
void DestroyRefItems244D90(u64, u64) __asm__("_Z21DestroyRefItems244D90P13RefItem244D90S0_");
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj244C08 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100244C08(Obj244C08* self, u64 a1) __asm__("Fn_7100244C08");

// 0x7100244C08
u64 Fn_7100244C08(Obj244C08* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m15;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
        u64 t1 = t0 << 3;
        u64 m6;
        if (t1 == 0) {
            m6 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t1, kAllocTag, 0);
            m6 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m10;
        u64 m9;
        if ((u32)v2 != 0) {
            u8* t2 = (u8*)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u);
            u64 l0 = v1;
            u64 l1 = m6;
            for (;;) {
                At<u64>(l1, 0) = At<u64>(l0, 0);
                At<u64>(l1, 0x8) = At<u64>(l0, 0x8);
                At<u64>(l1, 0x10) = At<u64>(l0, 0x10);
                At<void*>(l0, 0) = Vtable_71013BF994;
                At<u64>(l0, 0x8) = 0;
                At<u64>(l0, 0x10) = 0;
                u64 v6 = At<u64>(l0, 0x18);
                At<u64>(l1, 0x1D) = At<u64>(l0, 0x1D);
                At<u64>(l1, 0x18) = v6;
                if ((u8*)((u8*)l0 + 0x28) != t2) {
                    l0 = (u64)l0 + 0x28;
                    l1 = (u64)l1 + 0x28;
                    continue;
                }
                break;
            }
            u64 v8 = self->mUnk08;
            u64 v9 = (u64)(s32)self->mUnk00;
            m10 = v9;
            m9 = v8;
        } else {
            m10 = 0;
            m9 = v1;
        }
        u64 t3 = m9 + (u64)(s64)(s32)(u32)m10 * (u64)(s64)(s32)0x28u;
        DestroyRefItems244D90(m9, t3);
        u64 r2 = Free(self->mUnk08);
        self->mUnk08 = m6;
        self->mUnk04 = (u32)a1;
        m15 = r2;
    } else {
        m15 = (u64)self;
    }
    return m15;
}

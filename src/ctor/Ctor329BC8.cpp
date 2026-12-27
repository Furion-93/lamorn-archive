// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71013BF994[] __asm__("g_71013BF994");
void Fn_7100329CB0(u64, u64) __asm__("Fn_7100329CB0");
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj329BC8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100329BC8(Obj329BC8* self, u64 a1) __asm__("Fn_7100329BC8");

// 0x7100329BC8
void Fn_7100329BC8(Obj329BC8* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (v0 >= (u64)a1) {
    } else {
        u64 t0 = ((u64)a1 + ((u64)a1 << 2));
        u64 t1 = t0 << 3;
        u8* m2;
        if (t1 == 0) {
            asm("");  // warm 10
            m2 = (u8*)(0);  // warm 10
        } else {
            u8* r0 = (u8*)(AllocArrayTagged(t1, kAllocTag, 0));
            m2 = r0;
        }
        u8* v1 = (u8*)(self->mUnk08);
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m6;
        u8* m5;
        if ((u32)v2 != 0) {
            u8* t2 = (u8*)((u64)&((Words<0x28>*)(u64)v1)[(s32)(u32)v2]);  // cold
            u8* l0 = v1;  // cold
            u8* l1 = m2;  // cold
            for (;;) {  // cold
                At<u64>(l1, 0) = At<u64>(l0, 0);  // cold
                At<u64>(l1, 0x8) = At<u64>(l0, 0x8);  // cold
                At<u64>(l1, 0x10) = At<u64>(l0, 0x10);  // cold
                At<void*>(l0, 0) = Vtable_71013BF994;  // cold
                At<u64>(l0, 0x8) = 0;  // cold
                At<u64>(l0, 0x10) = 0;  // cold
                u64 v6 = At<u64>(l0, 0x18);  // cold
                At<u32>(l1, 0x20) = At<u32>(l0, 0x20);  // cold
                At<u64>(l1, 0x18) = v6;  // cold
                if ((u8*)(l0 + 0x28) != t2) {  // cold
                    l0 = l0 + 0x28;  // cold
                    l1 = l1 + 0x28;  // cold
                    continue;
                }
                break;
            }
            u8* v8 = (u8*)(self->mUnk08);  // cold
            u64 v9 = (u64)(s32)self->mUnk00;  // cold
            m6 = v9;  // cold
            m5 = v8;  // cold
        } else {
            m6 = 0;
            m5 = v1;
        }
        u64 t3 = (u64)&((Words<0x28>*)(u64)m5)[(s32)(u32)m6];
        Fn_7100329CB0((u64)m5, t3);
        Free(self->mUnk08);
        self->mUnk08 = (u64)m2;
        self->mUnk04 = (u32)a1;
        return;
    }
}

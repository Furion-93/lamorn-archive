// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_7100607CC4(u64) __asm__("Fn_7100607CC4");
u64 Fn_7100608430(u64) __asm__("Fn_7100608430");

struct Obj608430 {
    u8 mPad00[0x8];
    u16 mUnk08;  // 0x08
    u8 mPad0A[0x1E];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

void Init608430(Obj608430* self);

// 0x7100608430
void Init608430(Obj608430* self) {
    u32 m2;
    for (;;) {
        u32 t0 = __atomic_load_n(&At<u32>(self, 0x24), __ATOMIC_ACQUIRE);
        u32 t1 = t0 - 1;
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n(&At<u32>(self, 0x24), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 == 0) {
            m2 = (u32)(t0 == 1);
            break;
        }
    }
    if (m2 != 0) {
        if (self->mUnk08 != 0) {
            At<u64>(self, 0x8) = 0;
        }
        u64 v1 = self->mUnk40;
        if (v1 != 0) {
            Fn_7100608430(v1);
            self->mUnk40 = 0;
        }
        if ((s32)self->mUnk28 >= (s32)1) {
            u64 l1 = 0;
            for (;;) {
                u8* t4 = (u8*)((u64)&((u64*)(self->mUnk30))[l1]);
                Fn_7100607CC4(At<u64>(t4, 0));
                u64 v5 = (u64)(s32)self->mUnk28;
                if ((s64)(u64)((u8*)l1 + 0x1) >= (s64)v5) {
                    break;
                }
                l1 = (u64)l1 + 0x1;  // warm 1
            }
        }
        Fn_7100607CC4(self->mUnk38);
        u64 v7 = self->mUnk30;
        u64 v8 = At<u64>(G_710182C348, 0x10);
        u64 v9 = At<u64>(G_710182C348, 0);
        u64 v10 = G_710182C368;
        u64 m18;
        u64 m19;
        u64 m20;
        if (v7 != 0) {
            u8* t8 = (u8*)((u64)((u8*)v8) + (((v7 - v9) >> 17) & 0x7FFFFFFFFFF8ull));  // cold
            u64 v11 = At<u64>(t8, 0);  // cold
            u64 t9 = (v11 == 0) ? v10 : v11;  // cold
            u64 m13;  // cold
            u64 m14;  // cold
            u64 m15;  // cold
            if (t9 == 0) {  // cold
                m13 = v9;
                m14 = v8;
                m15 = v10;
            } else {  // cold
                ((void (*)(u64, u64))VtableEntry(t9, 0x30))(t9, v7);
                u64 v14 = At<u64>(G_710182C348, 0x10);
                m13 = At<u64>(G_710182C348, 0);
                m14 = v14;
                m15 = G_710182C368;
            }
            m18 = m13;  // cold
            m19 = m14;  // cold
            m20 = m15;  // cold
        } else {
            m18 = v9;
            m19 = v8;
            m20 = v10;
        }
        u8* t13 = (u8*)((u64)((u8*)m19) + ((((u64)self - m18) >> 17) & 0x7FFFFFFFFFF8ull));
        u64 v17 = At<u64>(t13, 0);
        u64 t14 = (v17 == 0) ? m20 : v17;
        if (t14 == 0) {
            return;
        }
        u64 v19 = (u64)VtableEntry(t14, 0x30);
        ((u64 (*)(u64, void*, u64))v19)(t14, self, v19);
        return;
    }
}

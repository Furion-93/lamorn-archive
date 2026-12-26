// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj6AADFC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init6AADFC(Obj6AADFC* self, u64 a1);

// 0x71006AADFC
void Init6AADFC(Obj6AADFC* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)a1 << 4;
        u64 m2;
        if (t0 == 0) {
            m2 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t0, kAllocTag, 0);
            m2 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m18;
        if ((u32)v2 != 0) {
            u64 t1 = v1 + (v2 << 4);
            u64 v3 = (u64)Got_7101822E08;
            u64 l0 = v1;
            u64 l1 = m2;
            for (;;) {
                u64 v4 = At<u64>(l0, 0);
                At<u64>(l1, 0) = v4;
                At<u64>(l1, 0x8) = At<u64>(l0, 0x8);
                At<u64>(l0, 0) = 0;
                At<u64>(l0, 0x8) = v3;
                ADD_REF_COUNT(v3);
                if ((u64)((u8*)l0 + 0x10) != t1) {
                    l0 = (u64)l0 + 0x10;
                    l1 = (u64)l1 + 0x10;
                    continue;
                }
                break;
            }
            u64 v6 = self->mUnk08;
            u64 v7 = (u64)(s32)self->mUnk00;
            u64 m15;
            if ((u32)v7 == 0) {
                m15 = v6;
            } else {
                At<u64>(frame, 0x8) = v6 + (v7 << 4);
                u64 l3 = v6;
                for (;;) {
                    u8* v8 = At<u8*>(l3, 0x8);
                    At<u64>(frame, 0x28) = l3;
                    u32 m8;
                    for (;;) {
                        u32 t7 = __atomic_load_n(&At<u32>(v8, 0x8), __ATOMIC_ACQUIRE);
                        u32 t8 = t7 - 1;
                        u32 t9 = t7;
                        u32 t10 = (u32)!__atomic_compare_exchange_n(&At<u32>(v8, 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t10 == 0) {
                            m8 = t8;
                            break;
                        }
                    }
                    if ((s32)m8 <= 0) {
                        u64 v10 = At<u64>(At<u8*>(frame, 0x28), 0x8);
                        u8* v11 = At<u8*>(v10, 0);
                        u64 v12 = At<u64>(v11, 0x8);
                        ((u64 (*)(u64, u64))v12)(v10, l3);
                    }
                    u8* v13 = At<u8*>(frame, 0x28);
                    if ((u64)(v13 + 0x10) != At<u64>(frame, 0x8)) {
                        l3 = (u64)v13 + 0x10;
                        continue;
                    }
                    break;
                }
                u64 v15 = self->mUnk08;
                m15 = v15;
            }
            m18 = m15;
        } else {
            m18 = v1;
        }
        if (m18 != 0) {
            u8* v16 = At<u8*>(G_710182C348, 0x10);
            u8* t14 = (u8*)((u64)(v16) + (((m18 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull));
            u64 v18 = At<u64>(t14, 0);
            u64 v19 = At<u64>(G_710182C348, 0x20);
            u64 t15 = (v18 == 0) ? v19 : v18;
            if (t15 != 0) {
                u8* v20 = At<u8*>(t15, 0);
                ((u64 (*)(u64, u64))At<u64>(v20, 0x30))(t15, m18);
            }
        }
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
    }
}

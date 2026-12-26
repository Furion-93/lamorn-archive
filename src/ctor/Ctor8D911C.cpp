// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Free(u64) __asm__("_Z4FreePv");
Pair2 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj8D911C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71008D911C(Obj8D911C* self, u64 a1) __asm__("Fn_71008D911C");

// 0x71008D911C
void Fn_71008D911C(Obj8D911C* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        Pair2 p0 = AllocArrayTagged((u64)a1 << 5, kAllocTag, 0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m16;
        if ((u32)v2 != 0) {
            u64 t1 = v1 + (v2 << 5);
            u64 v3 = (u64)Got_7101822E08;
            u64 l0 = v1;
            u64 l1 = r0;
            for (;;) {
                At<u16>(l1, 0) = (u16)At<u16>(l0, 0);
                At<u64>(l1, 0x8) = At<u64>(l0, 0x8);
                At<u64>(l1, 0x10) = At<u64>(l0, 0x10);
                At<u64>(l0, 0x8) = 0;
                At<u64>(l0, 0x10) = v3;
                ADD_REF_COUNT(v3);
                At<u32>(l1, 0x18) = At<u32>(l0, 0x18);
                if ((u64)l0 + 0x20 != t1) {
                    l0 = (u64)l0 + 0x20;
                    l1 = (u64)l1 + 0x20;
                    continue;
                }
                break;
            }
            u64 v8 = self->mUnk08;
            u64 v9 = (u64)(s32)self->mUnk00;
            u64 m13;
            if ((u32)v9 == 0) {
                m13 = v8;
            } else {
                u64 l2 = v8;
                u64 l4 = v8 + (v9 << 5);
                for (;;) {
                    u8* v10 = At<u8*>(l2, 0x10);
                    u32 m5;
                    for (;;) {
                        u32 t7 = __atomic_load_n(&At<u32>(v10, 0x8), __ATOMIC_ACQUIRE);
                        u32 t8 = t7 - 1;
                        u32 t9 = t7;
                        u32 t10 = (u32)!__atomic_compare_exchange_n(&At<u32>(v10, 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t10 == 0) {
                            m5 = t8;
                            break;
                        }
                    }
                    u64 m7;
                    u64 m9;
                    if ((s32)m5 <= 0) {
                        At<u64>(frame, 0x28) = l4;
                        u64 v11 = At<u64>(l2, 0x10);
                        u8* v12 = At<u8*>(v11, 0);
                        At<u64>(frame, 0x8) = l2;
                        Pair2 p1 = ((Pair2 (*)(u64))At<u64>(v12, 0x8))(v11);
                        u64 y1 = p1.y;
                        u64 v14 = At<u64>(frame, 0x28);
                        m7 = At<u64>(frame, 0x8);
                        m9 = v14;
                    } else {
                        m7 = l2;
                        m9 = l4;
                    }
                    if ((u64)((u64)m7 + 0x20) != m9) {
                        l2 = (u64)m7 + 0x20;
                        l4 = m9;
                        continue;
                    }
                    break;
                }
                m13 = self->mUnk08;
            }
            m16 = m13;
        } else {
            m16 = v1;
        }
        Free(m16);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
    }
}

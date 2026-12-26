// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Floats4f Fn_71009D6ECC(void*, void*, u64) __asm__("Fn_71009D6ECC");
void Free(u64) __asm__("_Z4FreePv");

struct Obj9D6DB0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_71009D6DB0(Obj9D6DB0* self, u64 a1) __asm__("Fn_71009D6DB0");

// 0x71009D6DB0
void Fn_71009D6DB0(Obj9D6DB0* self, u64 a1) {
    alignas(8) u8 loc8[0x38];
    u64 v0 = (u64)(s32)self->mUnk14;
    if (!(v0 >= (u64)a1)) {
        Floats4f r0 = Fn_71009D6ECC(self, loc8, (u64)a1 << 4);
        u64 v1 = self->mUnk18;
        u64 v2 = (u64)(s32)self->mUnk10;
        u64 m11;
        if ((u32)v2 != 0) {
            u64 v3 = At<u64>(loc8, 0);
            u64 t1 = v1 + (v2 << 4);
            u64 v4 = (u64)Got_7101822E08;
            u64 l0 = v1;
            u64 l1 = v3;
            for (;;) {
                At<u64>(l1, 0) = At<u64>(l0, 0);
                u64 v6 = At<u64>(l0, 0x8);
                At<u64>(l1, 0x8) = v6;
                At<u64>(l0, 0) = 0;
                At<u64>(l0, 0x8) = v4;
                ADD_REF_COUNT(v4);
                if ((u64)((u8*)l0 + 0x10) != t1) {
                    l0 = (u64)l0 + 0x10;
                    l1 = (u64)l1 + 0x10;
                    continue;
                }
                break;
            }
            u64 v7 = self->mUnk18;
            u64 v8 = (u64)(s32)self->mUnk10;
            u64 m9;
            if ((u32)v8 == 0) {
                m9 = v7;
            } else {
                u64 t6 = v7 + (v8 << 4);
                f32 l2 = r0.f0;
                f32 l3 = r0.f1;
                f32 l4 = r0.f2;
                f32 l5 = r0.f3;
                u64 l6 = 0;
                u64 l7 = v7;
                for (;;) {
                    u8* v9 = At<u8*>(l7, 0x8);
                    u32 m5;
                    for (;;) {
                        u32 t7 = __atomic_load_n(&At<u32>(v9, 0x8), __ATOMIC_ACQUIRE);
                        u32 t8 = t7 - 1;
                        u32 t9 = t7;
                        u32 t10 = (u32)!__atomic_compare_exchange_n(&At<u32>(v9, 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t10 == 0) {
                            m5 = t8;
                            break;
                        }
                    }
                    u64 m6;
                    if ((s32)m5 <= 0) {
                        u64 v10 = At<u64>(l7, 0x8);
                        u8* v11 = At<u8*>(v10, 0);
                        Pair2 p1 = ((Pair2 (*)(u64))At<u64>(v11, 0x8))(v10);
                        u64 r1 = p1.x;
                        m6 = p1.y;
                    } else {
                        m6 = l6;
                    }
                    if ((u64)((u8*)l7 + 0x10) != t6) {
                        l6 = m6;
                        l7 = (u64)l7 + 0x10;
                        continue;
                    }
                    break;
                }
                m9 = self->mUnk18;
            }
            m11 = m9;
        } else {
            m11 = v1;
        }
        u64 v14 = self->mUnk08;
        if (v14 != m11) {
            Free(m11);
        } else {
            At<void*>(self, 0x8) = self;
        }
        u64 v15 = At<u64>(loc8, 0);
        self->mUnk14 = (u32)a1;
        self->mUnk18 = v15;
    }
}

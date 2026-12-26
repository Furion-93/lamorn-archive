// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Floats4f Fn_71009E016C(void*, void*, u64) __asm__("Fn_71009E016C");
u64 Free(u64) __asm__("_Z4FreePv");

struct Obj9E0050 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_71009E0050(Obj9E0050* self, u64 a1) __asm__("Fn_71009E0050");

// 0x71009E0050
void Fn_71009E0050(Obj9E0050* self, u64 a1) {
    alignas(8) u8 frame[0x48];
    u64 v0 = (u64)(s32)self->mUnk14;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 << 4);
        Floats4f r0 = Fn_71009E016C(self, (frame + 0x18), t0);
        u64 v1 = self->mUnk18;
        u64 v2 = (u64)(s32)self->mUnk10;
        u64 m15;
        if ((u32)v2 != 0) {
            u64 v3 = At<u64>(frame, 0x18);
            u64 t1 = (u64)(v1 + (v2 << 4));
            u64 v4 = (u64)Got_7101822E08;
            u64 l0 = v1;
            u64 l1 = v3;
            for (;;) {
                At<u64>((void*)l1, 0) = At<u64>((void*)l0, 0);
                u64 v6 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l1, 0x8) = v6;
                At<u64>((void*)l0, 0x8) = v4;
                At<u64>((void*)l0, 0) = 0;
                ADD_REF_COUNT(v4);
                if ((u64)((u8*)l0 + 0x10) != t1) {
                    l0 = (u64)(u8*)l0 + 0x10;
                    l1 = (u64)(u8*)l1 + 0x10;
                    continue;
                }
                break;
            }
            u64 v7 = self->mUnk18;
            u64 v8 = (u64)(s32)self->mUnk10;
            u64 m12;
            if ((u32)v8 == 0) {
                m12 = v7;
            } else {
                u64 t6 = (u64)(v7 + (v8 << 4));
                u64 l6 = v7;
                u64 l8 = t6;
                for (;;) {
                    u8* v9 = At<u8*>((void*)l6, 0x8);
                    u32 m4;
                    for (;;) {
                        u32 t7 = __atomic_load_n((u32*)(v9 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t8 = (u32)(t7 - 1);
                        u32 t9 = t7;
                        u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)(v9 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t10 == 0) {
                            m4 = t8;
                            break;
                        }
                    }
                    u64 m6;
                    u64 m8;
                    if ((s32)m4 <= 0) {
                        At<u64>(frame, 0x10) = l8;
                        At<u64>(frame, 0x8) = l6;
                        u64 v10 = At<u64>((void*)l6, 0x8);
                        Pair2 p1 = ((Pair2 (*)(u64))VtableEntry((void*)v10, 0x8))(v10);
                        u64 y1 = p1.y;
                        u64 v14 = At<u64>(frame, 0x10);
                        m6 = At<u64>(frame, 0x8);
                        m8 = v14;
                    } else {
                        m6 = l6;
                        m8 = l8;
                    }
                    if ((u64)((u8*)m6 + 0x10) != m8) {
                        l6 = (u64)(u8*)m6 + 0x10;
                        l8 = m8;
                        continue;
                    }
                    break;
                }
                m12 = self->mUnk18;
            }
            m15 = m12;
        } else {
            m15 = v1;
        }
        u64 v16 = self->mUnk08;
        if (m15 != v16) {
            Free(m15);
        } else {
            At<void*>(self, 0x8) = self;
        }
        self->mUnk18 = At<u64>(frame, 0x18);
        self->mUnk14 = (u32)a1;
    }
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Floats4f Fn_71006619D4(void*, void*, u64) __asm__("Fn_71006619D4");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj6618B4 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_71006618B4(Obj6618B4* self, u64 a1) __asm__("Fn_71006618B4");

// 0x71006618B4
void Fn_71006618B4(Obj6618B4* self, u64 a1) {
    alignas(8) u8 frame[0x48];
    u64 v0 = (u64)(s32)self->mUnk14;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 << 4);
        Floats4f r0 = Fn_71006619D4(self, (frame + 0x18), t0);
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
                u64 v5 = At<u64>((void*)l0, 0x0);
                At<u64>((void*)l1, 0x0) = v5;
                u64 v6 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l1, 0x8) = v6;
                At<u64>((void*)l0, 0x0) = 0x0;
                At<u64>((void*)l0, 0x8) = v4;
                for (;;) {
                    u32 t2 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t3 = (u32)(t2 + 0x1u);
                    u32 t4 = t2;
                    u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t5 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u64)(u64)((u8*)l0 + 0x10) != t1) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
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
                for (;;) {  // warm
                    u64 v9 = At<u64>((void*)l6, 0x8);  // cold
                    u32 m4;  // cold
                    for (;;) {  // cold
                        u32 t7 = __atomic_load_n((u32*)((u8*)v9 + 0x8), __ATOMIC_ACQUIRE);  // cold
                        u32 t8 = (u32)(t7 - 0x1u);  // cold
                        u32 t9 = t7;  // cold
                        u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // cold
                        if (t10 != 0) {  // cold
                            continue;  // cold
                        } else {
                            m4 = t8;  // cold
                            break;  // cold
                        }
                    }
                    u64 m6;  // cold
                    u64 m8;  // cold
                    if ((s32)m4 <= (s32)0x0u) {  // cold
                        At<u64>(frame, 0x8) = l6;  // cold
                        At<u64>(frame, 0x10) = l8;  // cold
                        u64 v10 = At<u64>((void*)l6, 0x8);  // cold
                        u64 v11 = At<u64>((void*)v10, 0x0);  // cold
                        u64 v12 = At<u64>((void*)v11, 0x8);  // cold
                        Pair2 p1 = ((Pair2 (*)(u64))v12)(v10);  // cold
                        u64 y1 = p1.y;  // cold
                        u64 v13 = At<u64>(frame, 0x8);  // cold
                        u64 v14 = At<u64>(frame, 0x10);  // cold
                        m6 = v13;  // cold
                        m8 = v14;  // cold
                    } else {
                        m6 = l6;  // cold
                        m8 = l8;  // cold
                    }
                    if ((u64)(u64)((u8*)m6 + 0x10) == m8) {  // cold
                        break;  // cold
                    } else {
                        u64 nl6 = (u64)(u64)(u8*)m6 + 0x10;  // cold
                        u64 nl8 = m8;  // cold
                        l6 = nl6;  // cold
                        l8 = nl8;  // cold
                        continue;  // cold
                    }
                }
                u64 v15 = self->mUnk18;
                m12 = v15;
            }
            m15 = m12;
        } else {
            m15 = v1;
        }
        u64 v16 = At<u64>(self, 0x8);
        if (v16 != m15) {
            Fn_Free(m15);
        } else {
            At<void*>(self, 0x8) = self;
        }
        u64 v17 = At<u64>(frame, 0x18);
        self->mUnk14 = (u32)a1;
        self->mUnk18 = v17;
    }
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100466E8C(void*, u64, u64, u64) __asm__("Fn_7100466E8C");

struct Obj466D64 {
    u8 mPad0[0x6F0260];
    u64 mUnk6F0260;  // 0x6F0260
};

u64 Fn_7100466D64(Obj466D64* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_7100466D64");

// 0x7100466D64
u64 Fn_7100466D64(Obj466D64* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    u64 v0 = (u64)Got_7101822E08;
    u64 m16;
    u64 l2 = a3;
    for (;;) {
        u64 r0 = Fn_7100466E8C(self, a1, a2, l2);
        if ((u32)((u32)r0 + 0x1u) != 0) {
            m16 = r0;
            break;
        } else {
            u64 v1 = At<u64>((void*)l2, 0x78);
            u64 m0;
            if (v1 == 0) {
                u64 t0 = (u64)(l2 + 0x3CD0ull);  // cold
                m0 = t0;  // cold
            } else {
                m0 = (u64)((u64)v1 + 0xC8);
            }
            u64 v2 = self->mUnk6F0260;
            u64 v3 = At<u64>((void*)v2, 0x30);
            u64 v4 = At<u64>((void*)v2, 0x38);
            void* m8;
            u64 m6;
            u64 m7;
            if (v3 == v4) {
                m8 = (u8*)v0 + 0x8;
                m6 = v0;
                m7 = 0x0;
            } else {
                u64 v5 = At<u64>((void*)m0, 0x0);
                void* m4;
                u64 m1;
                u64 m3;
                u64 l3 = v3;
                for (;;) {
                    u64 v6 = At<u64>((void*)l3, 0x10);
                    u64 v7 = At<u64>((void*)v6, 0x10);
                    if (v7 == v5) {
                        u64 v8 = At<u64>((void*)v6, 0x18);  // warm 10
                        u64 v9 = At<u64>((void*)m0, 0x8);  // warm 10
                        if (v8 != v9) {  // warm 10
                            u64 v10 = At<u64>((void*)l3, 0x8);  // cold
                            if (v10 != v4) {  // cold
                                l3 = v10;
                                continue;
                            } else {  // cold
                                m4 = (u8*)v0 + 0x8;
                                m1 = v0;
                                m3 = 0x0;
                                break;
                            }
                        } else {  // warm 10
                            u64 v11 = At<u64>((void*)l3, 0x18);
                            m4 = (u8*)v11 + 0x8;
                            m1 = v11;
                            m3 = v6;
                            break;
                        }
                    } else {
                        u64 v12 = At<u64>((void*)l3, 0x8);
                        if (v12 != v4) {
                            l3 = v12;
                            continue;
                        } else {
                            m4 = (u8*)v0 + 0x8;
                            m1 = v0;
                            m3 = 0x0;
                            break;
                        }
                    }
                }
                m8 = m4;
                m6 = m1;
                m7 = m3;
            }
            __atomic_add_fetch((u32*)((u8*)m8), 0x1u, __ATOMIC_ACQ_REL);
            u32 m13;
            u32 t6 = __atomic_sub_fetch((u32*)((u8*)m6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m13 = t6;
            if ((s32)m13 <= (s32)0x0u) {
                u64 v13 = At<u64>((void*)m6, 0x0);  // warm 1
                u64 v14 = At<u64>((void*)v13, 0x8);  // warm 1
                ((u64 (*)(u64))v14)(m6);  // warm 1
            }
            if (m7 != 0) {
                u64 nl2 = m7;
                l2 = nl2;
                continue;
            } else {
                m16 = 0xFFFFFFFF;
                break;
            }
        }
    }
    return m16;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 Fn_71005C4944(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 Fn_71005C4954(void*) __asm__("Fn_71005C4954");
u64 Fn_71005C4970(void*, void*) __asm__("Fn_71005C4970");
void Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, u64, u64, void*, u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct Obj79DA38 {
    u8 mData[1];
};

u64 Init79DA38(Obj79DA38* self, u64 a1, u64 a2, u8* a3, u64 a4);

// 0x710079DA38
u64 Init79DA38(Obj79DA38* self, u64 a1, u64 a2, u8* a3, u64 a4) {
    alignas(16) u8 frame[0x40];
    u64 t0 = (u64)((u64)a2 & 0xFFFFFFFFull);
    Pair2 p0 = Fn_71005C4944(self, t0, 0x23855897);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    At<u64>(frame, 0x30) = r0;
    At<u64>(frame, 0x38) = y0;
    Pair2 p1 = Fn_FindEntry50B01C((frame + 0x30));
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    At<u64>(frame, 0x20) = r1;
    At<u64>(frame, 0x28) = y1;
    Pair2 p2 = Fn_71005C4954((frame + 0x30));
    u64 r2 = p2.x;
    u64 y2 = p2.y;
    At<u64>(frame, 0x10) = r2;
    At<u64>(frame, 0x18) = y2;
    u64 r3 = Fn_71005C4970((frame + 0x20), (frame + 0x10));
    u64 m14;
    if ((((u32)r3 >> 0) & 1) != 0) {
        u64 v0 = (u64)Got_7101822E08;
        u64 m12;
        for (;;) {
            u64 v1 = At<u64>(frame, 0x28);
            u32 v2 = (u32)At<u16>(a3, 0x80);
            u64 v3 = At<u64>((void*)v1, 0x20);
            u32 v4 = (u32)At<u8>((void*)v3, 0xC);
            u32 v5 = (u32)At<u16>((void*)v3, 0x8);
            if (v4 == 0) {
                u32 t1 = (u32)(v2 >> (v5 & 31));
                if (((t1 >> 0) & 1) != 0) {
                    At<u64>(frame, 0x0) = 0x0;
                    At<u64>(frame, 0x8) = v0;
                    for (;;) {
                        u32 t2 = __atomic_load_n((u32*)((u8*)v0 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t3 = (u32)(t2 + 0x1u);
                        u32 t4 = t2;
                        u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v0 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t5 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    Fn_FireConnection(self, a1, v1, (frame + 0x0), a4);
                    u64 v6 = At<u64>(frame, 0x8);
                    u32 m3;
                    for (;;) {
                        u32 t6 = __atomic_load_n((u32*)((u8*)v6 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t7 = (u32)(t6 - 0x1u);
                        u32 t8 = t6;
                        u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v6 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t9 != 0) {
                            continue;
                        } else {
                            m3 = t7;
                            break;
                        }
                    }
                    if ((s32)m3 <= (s32)0x0u) {
                        u64 v7 = At<u64>(frame, 0x8);
                        u64 v8 = At<u64>((void*)v7, 0x0);
                        u64 v9 = At<u64>((void*)v8, 0x8);
                        ((void (*)(u64))v9)(v7);
                    }
                }
            } else {
                u32 t10 = (u32)(0x1u << (v5 & 31));
                if (!(v2 != (u32)(u16)t10)) {
                    At<u64>(frame, 0x0) = 0x0;
                    At<u64>(frame, 0x8) = v0;
                    for (;;) {
                        u32 t11 = __atomic_load_n((u32*)((u8*)v0 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t12 = (u32)(t11 + 0x1u);
                        u32 t13 = t11;
                        u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v0 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t14 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    Fn_FireConnection(self, a1, v1, (frame + 0x0), a4);
                    u64 v10 = At<u64>(frame, 0x8);
                    u32 m9;
                    for (;;) {
                        u32 t15 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t16 = (u32)(t15 - 0x1u);
                        u32 t17 = t15;
                        u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t18 != 0) {
                            continue;
                        } else {
                            m9 = t16;
                            break;
                        }
                    }
                    if ((s32)m9 <= (s32)0x0u) {
                        u64 v11 = At<u64>(frame, 0x8);
                        u64 v12 = At<u64>((void*)v11, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x8);
                        ((void (*)(u64))v13)(v11);
                    }
                }
            }
            Fn_FilteredIterator_Next((frame + 0x20));
            u64 r9 = Fn_71005C4970((frame + 0x20), (frame + 0x10));
            if ((((u32)r9 >> 0) & 1) == 0) {
                m12 = r9;
                break;
            } else {
                continue;
            }
        }
        m14 = m12;
    } else {
        m14 = r3;
    }
    return m14;
}

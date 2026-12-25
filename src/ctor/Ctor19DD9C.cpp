// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C000[] __asm__("g_710182C000");
void Fn_Init19DF7C(u64, void*) __asm__("_Z10Init19DF7CP9Obj19DF7CPh");
void Fn_InsertU32s(void*, u64, u64, u64) __asm__("_Z10InsertU32sP18TaggedRecordVectorIjEPjlPKj");

struct Obj19DD9C {
    u8 mData[1];
};

void Init19DD9C(Obj19DD9C* self, u8* a1, u8* a2);

// 0x710019DD9C
void Init19DD9C(Obj19DD9C* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x10];
    At<u32>(a2, 0x0) = 0x0;
    u64 v0 = At<u64>(a1, 0x6F0260);
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v0, 0x8);
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 + 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        } else {
            break;
        }
    }
    u32 m2;
    for (;;) {
        u32 t4 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
        u32 t5 = (u32)(t4 - 0x1u);
        u32 t6 = t4;
        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t7 != 0) {
            continue;
        } else {
            m2 = t5;
            break;
        }
    }
    if ((s32)m2 <= (s32)0x0u) {
        u64 v3 = At<u64>((void*)v2, 0x0);  // warm 10
        u64 v4 = At<u64>((void*)v3, 0x8);  // warm 10
        ((void (*)(u64))v4)(v2);  // warm 10
    }
    if (!(v1 == 0)) {
        u64 v5 = (u64)Got_7101822E08;
        u8* l1 = (u8*)(v1);
        for (;;) {
            At<u64>(frame, 0x0) = 0x0;
            At<u64>(frame, 0x8) = 0x0;
            u32 v6 = (u32)At<u16>(l1, 0xC);
            u64 t8 = (u64)((u64)(u64)((u8*)self + 0x8) + (u64)(u64)(u32)v6 * (u64)(u64)(u32)0x48u);
            Fn_Init19DF7C(t8, (frame + 0x0));
            u64 v7 = At<u64>(a2, 0x8);
            u64 v8 = (u64)(s32)At<u32>(a2, 0x0);
            u64 t9 = (u64)(v7 + (v8 << 2));
            u64 v9 = At<u64>(frame, 0x8);
            u64 v10 = (u64)(s32)At<u32>(frame, 0x0);
            Fn_InsertU32s(a2, t9, v10, v9);
            u64 v11 = At<u64>(l1, 0x78);
            u8* m24;
            if (v11 == 0) {
                u64 t10 = (u64)(l1 + 0x3CD0ull);  // cold
                m24 = (u8*)(t10);  // cold
            } else {
                m24 = (u8*)((u64)(u64)(u8*)v11 + 0xC8);
            }
            u64 v12 = At<u64>(a1, 0x6F0260);
            u64 v13 = At<u64>((void*)v12, 0x30);
            u64 v14 = At<u64>((void*)v12, 0x38);
            void* m36;
            u8* m31;
            u64 m35;
            if (v13 == v14) {
                m36 = (u8*)v5 + 0x8;
                m31 = (u8*)(v5);
                m35 = 0x0;
            } else {
                u64 v15 = At<u64>(m24, 0x0);
                void* m29;
                u64 m25;
                u64 m28;
                u8* l2 = (u8*)(v13);
                for (;;) {
                    u64 v16 = At<u64>(l2, 0x10);
                    u64 v17 = At<u64>((void*)v16, 0x10);
                    if (v17 == v15) {
                        u64 v18 = At<u64>((void*)v16, 0x18);
                        u64 v19 = At<u64>(m24, 0x8);
                        if (v18 != v19) {
                            u64 v20 = At<u64>(l2, 0x8);
                            if (v20 != v14) {
                                l2 = (u8*)(v20);
                                continue;
                            } else {
                                m29 = (u8*)v5 + 0x8;
                                m25 = v5;
                                m28 = 0x0;
                                break;
                            }
                        } else {
                            u64 v21 = At<u64>(l2, 0x18);
                            m29 = (u8*)v21 + 0x8;
                            m25 = v21;
                            m28 = v16;
                            break;
                        }
                    } else {
                        u64 v22 = At<u64>(l2, 0x8);
                        if (v22 != v14) {
                            l2 = (u8*)(v22);
                            continue;
                        } else {
                            m29 = (u8*)v5 + 0x8;
                            m25 = v5;
                            m28 = 0x0;
                            break;
                        }
                    }
                }
                m36 = m29;
                m31 = (u8*)(m25);
                m35 = m28;
            }
            for (;;) {
                u32 t11 = __atomic_load_n((u32*)((u8*)m36), __ATOMIC_ACQUIRE);
                u32 t12 = (u32)(t11 + 0x1u);
                u32 t13 = t11;
                u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m36), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t14 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u32 m41;
            for (;;) {
                u32 t15 = __atomic_load_n((u32*)(m31 + 0x8), __ATOMIC_ACQUIRE);
                u32 t16 = (u32)(t15 - 0x1u);
                u32 t17 = t15;
                u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)(m31 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t18 != 0) {
                    continue;
                } else {
                    m41 = t16;
                    break;
                }
            }
            if ((s32)m41 <= (s32)0x0u) {
                u64 v23 = At<u64>(m31, 0x0);
                u64 v24 = At<u64>((void*)v23, 0x8);
                ((u64 (*)(u64))v24)((u64)m31);
            }
            u64 v25 = At<u64>(frame, 0x8);
            if (v25 != 0) {
                HeapFree((void*)v25);
            }
            if (m35 != 0) {
                u64 nl1 = m35;
                l1 = (u8*)(nl1);
                continue;
            } else {
                break;
            }
        }
    }
}

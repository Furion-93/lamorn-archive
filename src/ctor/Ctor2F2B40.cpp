// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
Pair2 Fn_ReserveKeyedObjRefs(void*, u64) __asm__("_Z19ReserveKeyedObjRefsP16KeyedObjRefArraym");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj2F2B40 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

void Fn_71002F2B40(Obj2F2B40* self, u8* a1, f32 f0) __asm__("Fn_71002F2B40");

// 0x71002F2B40
void Fn_71002F2B40(Obj2F2B40* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk00;
    u32 v1 = At<u32>(a1, 0x0);
    u32 t0 = (u32)(v0 - v1);
    if (v0 > v1) {
        u64 v2 = (u64)(s32)At<u32>(a1, 0x4);
        u64 t1 = (u64)(s32)v1;
        u64 v3 = (u64)Got_7101822E08;
        u64 t2 = (u64)((u64)t0 + t1);
        u64 m146;
        if (t2 <= v2) {
            m146 = (u64)(u64)a1;
        } else {
            u64 t3 = (u64)(v2 << 1);
            u64 t4 = (u64)(((u64)t0 > (v2 << 1)) ? (u64)t0 : t3);
            u64 l0 = t4;
            for (;;) {
                u64 t5 = (u64)(l0 << 1);
                if (l0 < t2) {
                    l0 = t5;
                    continue;
                } else {
                    break;
                }
            }
            u64 t6 = (u64)(l0 << 4);
            u32 m22;
            u64 m21;
            u64 m15;
            if (t6 == 0) {
                m22 = v1;
                m21 = t1;
                m15 = 0x0;
            } else {
                u64 r0 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
                u32 v4 = At<u32>(a1, 0x0);
                u64 t7 = (u64)(s32)v4;
                m22 = v4;
                m21 = t7;
                m15 = r0;
                JUNK_S(0);
            }
            u64 v5 = At<u64>(a1, 0x8);
            u64 m79;
            if (m22 != 0) {
                u64 t8 = (u64)(v5 + (m21 << 4));  // cold
                u64 l1 = v5;  // cold
                u64 l2 = m15;  // cold
                for (;;) {  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x10);  // cold
                    u64 nl2 = (u64)((u64)l2 + 0x10);  // cold
                    u64 v6 = At<u64>((void*)l1, 0x0);  // cold
                    At<u64>((void*)l2, 0x0) = v6;  // cold
                    u64 v7 = At<u64>((void*)l1, 0x8);  // cold
                    At<u64>((void*)l2, 0x8) = v7;  // cold
                    At<u64>((void*)l1, 0x0) = 0x0;  // cold
                    At<u64>((void*)l1, 0x8) = v3;  // cold
                    __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    if ((u64)((u64)l1 + 0x10) != t8) {  // cold
                        l1 = nl1;  // cold
                        l2 = nl2;  // cold
                        continue;  // cold
                    } else {  // cold
                        break;  // cold
                    }
                }
                u64 v8 = At<u64>(a1, 0x8);  // cold
                At<u64>(frame, 0x8) = v8;  // cold
                u64 v9 = (u64)(s32)At<u32>(a1, 0x0);  // cold
                u64 m56;  // cold
                if ((u32)v9 == 0) {  // cold
                    u64 v10 = At<u64>(frame, 0x8);  // cold
                    m56 = v10;  // cold
                } else {  // cold
                    u64 v11 = At<u64>(frame, 0x8);  // cold
                    u64 t13 = (u64)(v11 + (v9 << 4));  // cold
                    for (;;) {  // cold
                        u64 v12 = At<u64>(frame, 0x8);  // cold
                        u64 v13 = At<u64>((void*)v12, 0x8);  // cold
                        u32 m28;  // cold
                        u32 t15 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        m28 = t15;  // cold
                        if ((s32)m28 <= (s32)0x0u) {  // cold
                            u64 v14 = At<u64>(frame, 0x8);  // cold
                            u64 v15 = At<u64>((void*)v14, 0x8);  // cold
                            u64 v16 = At<u64>((void*)v15, 0x0);  // cold
                            u64 v17 = At<u64>((void*)v16, 0x8);  // cold
                            ((void (*)(u64))v17)(v15);  // cold
                        }
                        u64 v18 = At<u64>(frame, 0x8);  // cold
                        At<void*>(frame, 0x8) = (u8*)v18 + 0x10;  // cold
                        if ((u64)((u64)v18 + 0x10) != t13) {  // cold
                            continue;  // cold
                        } else {  // cold
                            break;  // cold
                        }
                    }
                    u64 v19 = At<u64>(a1, 0x8);  // cold
                    m56 = v19;  // cold
                }
                m79 = m56;  // cold
            } else {
                m79 = v5;
            }
            u64 m124;
            if (m79 != 0) {
                u64 v20 = At<u64>(G_710182C348, 0x10);
                u64 v21 = At<u64>(G_710182C348, 0);
                u64 t18 = (u64)(m79 - v21);
                u64 t19 = (u64)(t18 >> 17);
                u64 t20 = (u64)(t19 & 0x7FFFFFFFFFF8ull);
                u64 t21 = (u64)((u8*)v20) + t20;
                u64 v22 = At<u64>((void*)t21, 0x0);
                u64 v23 = At<u64>(G_710182C348, 0x20);
                u64 t22 = (u64)((v22 == 0x0ull) ? v23 : v22);
                u64 m102;
                if (t22 == 0) {
                    m102 = m79;
                } else {
                    u64 v24 = At<u64>((void*)t22, 0x0);
                    u64 v25 = At<u64>((void*)v24, 0x30);
                    Pair2 p2 = ((Pair2 (*)(u64, u64))v25)(t22, m79);
                    u64 y2 = p2.y;
                    m102 = y2;
                }
                m124 = m102;
            } else {
                m124 = m79;
            }
            At<u64>(a1, 0x8) = m15;
            At<u32>(a1, 0x4) = (u32)l0;
            m146 = m124;
        }
        u64 l6 = m146;
        u64 l7 = (u64)v1;
        for (;;) {
            u64 v26 = self->mUnk08;
            u64 t23 = (u64)(l7 << 4);
            u64 t24 = (u64)((u8*)v26) + t23;
            u64 v27 = At<u64>((void*)t24, 0x0);
            u64 v28 = At<u64>((void*)v27, 0x0);
            u64 v29 = At<u64>((void*)v28, 0x10);
            new ((frame + 0x10)) Result(((Result (*)(u64, u64))v29)(v27, l6));
            u32 v30 = At<u32>(a1, 0x0);
            u32 v31 = At<u32>(a1, 0x4);
            u32 m167;
            u64 m166;
            if ((s32)v30 >= (s32)v31) {
                u32 t25 = (u32)(v31 << 1);
                u32 t26 = (u32)((v31 == 0x0u) ? 0x4u : t25);
                u64 t27 = (u64)(s32)t26;
                Pair2 p4 = Fn_ReserveKeyedObjRefs(a1, t27);
                u64 y4 = p4.y;
                u32 v32 = At<u32>(a1, 0x0);
                m167 = v32;
                m166 = y4;
            } else {
                m167 = v30;
                m166 = JUNK_X(1);
            }
            u64 v33 = At<u64>(a1, 0x8);
            u32 t28 = (u32)(m167 + 0x1u);
            At<u32>(a1, 0x0) = t28;
            u64 t29 = (u64)(v33 + ((u64)(s32)m167 << 4));
            u64 v34 = At<u64>(frame, 0x10);
            At<u64>((void*)t29, 0x0) = v34;
            u64 v35 = At<u64>(frame, 0x18);
            At<u64>((void*)t29, 0x8) = v35;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = v3;
            __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v36 = At<u64>(frame, 0x18);
            u32 m172;
            u32 t35 = __atomic_sub_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m172 = t35;
            u64 m177;
            if ((s32)m172 > (s32)0x0u) {
                m177 = m166;
            } else {
                u64 v37 = At<u64>(frame, 0x18);
                u64 v38 = At<u64>((void*)v37, 0x0);
                u64 v39 = At<u64>((void*)v38, 0x8);
                Pair2 p5 = ((Pair2 (*)(u64))v39)(v37);
                u64 y5 = p5.y;
                m177 = y5;
            }
            if (v0 != (u32)(u64)((u64)l7 + 0x1)) {
                u64 nl6 = m177;
                u64 nl7 = (u64)((u64)l7 + 0x1);
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                break;
            }
        }
    }
}

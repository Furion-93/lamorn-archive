// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats3f Fn_71001B3760(void*, void*, f32) __asm__("Fn_71001B3760");
Result Fn_71001B3960(void*, void*) __asm__("Fn_71001B3960");
void Fn_7100224FC0(void*, void*, u64, void*, f32, f32, f32) __asm__("Fn_7100224FC0");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj12165F0 {
    u8 mData[1];
};

u64 Init12165F0(Obj12165F0* self, u8* a1, f32 f0, f32 f1, f32 f2, u64 a2, u8* a3);

// 0x71012165F0
u64 Init12165F0(Obj12165F0* self, u8* a1, f32 f0, f32 f1, f32 f2, u64 a2, u8* a3) {
    alignas(16) u8 loc10[0x30];
    alignas(4) u8 loc4[0xC];
    Fn_7100224FC0(self, a1, a2, a3, f0, f1, f2);
    Floats3f r1 = Fn_71001B3760(self, a1, f2);
    u64 v0 = At<u64>(a1, 0xF0);
    At<f32>(loc4, 0x0) = r1.f0;
    At<f32>(loc4, 0x4) = r1.f1;
    At<f32>(loc4, 0x8) = r1.f2;
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u8* m9;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 2));  // cold
        u64 m0;  // cold
        if (v0 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;
        } else {  // cold
            u64 v2 = At<u64>(a1, 0xB0);
            u64 t1 = (u64)(v0 - v0);
            u64 t2 = (u64)(v2 + t1);
            m0 = t2;
        }
        m9 = (u8*)(m0);  // cold
    } else {
        u64 t3 = (u64)(v1 << 2);
        u64 m3;
        u8* l0 = (u8*)(v0);
        u64 l1 = t3;
        for (;;) {
            u64 t7 = (u64)(l1 - 0x4ull);
            u64 nl0 = (u64)(u64)l0 + 0x4;
            u32 v3 = At<u32>(l0, 0x0);
            if (v3 == 0x7BC4824Bu) {
                u64 t4 = (u64)(v0 + (v1 << 2));
                if ((u64)l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v4 = At<u64>(a1, 0xB0);
                    u64 t5 = (u64)((u64)l0 - v0);
                    u64 t6 = (u64)(v4 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                if (l1 != 0x4ull) {
                    u64 nl1 = t7;
                    l0 = (u8*)(nl0);
                    l1 = nl1;
                    continue;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = (u8*)(m3);
    }
    u32 v5 = At<u32>(m9, 0x0);
    u64 m31;
    if ((u32)(v5 + 0x1u) == 0) {
        new ((loc10 + 0x0)) Result(Fn_71001B3960(a1, (loc4 + 0x0)));
        u64 r3 = Fn_memcpy((u8*)a3 + 0xC, (loc10 + 0x0), 0x30);
        m31 = r3;
    } else {
        u64 t8 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t9 = (u64)((u64)(u64)self + (t8 << 4));
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v6 = At<u64>((void*)t10, 0x0);
        u64 m28;
        if (v6 == 0) {
            new ((loc10 + 0x0)) Result(Fn_71001B3960(a1, (loc4 + 0x0)));
            u64 r5 = Fn_memcpy((u8*)a3 + 0xC, (loc10 + 0x0), 0x30);
            m28 = r5;
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            u64 m25;
            if (v7 != v5) {
                new ((loc10 + 0x0)) Result(Fn_71001B3960(a1, (loc4 + 0x0)));
                u64 r7 = Fn_memcpy((u8*)a3 + 0xC, (loc10 + 0x0), 0x30);
                m25 = r7;
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t11 = (u32)(v8 & 0x6u);
                u64 m22;
                if (t11 != 0x2u) {
                    new ((loc10 + 0x0)) Result(Fn_71001B3960(a1, (loc4 + 0x0)));
                    u64 r9 = Fn_memcpy((u8*)a3 + 0xC, (loc10 + 0x0), 0x30);
                    m22 = r9;
                } else {
                    u64 v9 = At<u64>((void*)v6, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x10);
                    u32 r10 = ((u32 (*)(u64))v10)(v6);
                    u64 m19;
                    if ((u32)r10 != 0x7BC4824Bu) {
                        new ((loc10 + 0x0)) Result(Fn_71001B3960(a1, (loc4 + 0x0)));
                        u64 r12 = Fn_memcpy((u8*)a3 + 0xC, (loc10 + 0x0), 0x30);
                        m19 = r12;
                    } else {
                        u64 v11 = At<u64>((void*)v6, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u64 r13 = ((u64 (*)(u64))v12)(v6);
                        u64 m16;
                        if ((u32)r13 != 0x7BC4824Bu) {
                            new ((loc10 + 0x0)) Result(Fn_71001B3960(a1, (loc4 + 0x0)));
                            u64 r15 = Fn_memcpy((u8*)a3 + 0xC, (loc10 + 0x0), 0x30);
                            m16 = r15;
                        } else {
                            u32 v13 = (u32)At<u8>((void*)v6, 0x664);
                            u64 m13;
                            if (v13 != 0) {
                                m13 = r13;
                            } else {
                                new ((loc10 + 0x0)) Result(Fn_71001B3960(a1, (loc4 + 0x0)));
                                u64 r17 = Fn_memcpy((u8*)a3 + 0xC, (loc10 + 0x0), 0x30);
                                m13 = r17;
                            }
                            m16 = m13;
                        }
                        m19 = m16;
                    }
                    m22 = m19;
                }
                m25 = m22;
            }
            m28 = m25;
        }
        m31 = m28;
    }
    return m31;
}

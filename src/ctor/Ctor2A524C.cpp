// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
Result Fn_7100099058(u64, void*) __asm__("Fn_7100099058");
void Fn_710017316C(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710017316C");

struct Obj2A524C {
    u32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
};

struct Ret2A524C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Ret2A524C Init2A524C(Obj2A524C* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71002A524C
Ret2A524C Init2A524C(Obj2A524C* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x30];
    Ret2A524C ret;
    u64 v0 = At<u64>(a1, 0x6F02B8);
    u64 m17;
    u64 m9;
    u64 m11;
    u64 m12;
    u64 m13;
    u64 m14;
    u64 m15;
    if (v0 == 0) {
        Fn_710017316C(a1, f0, f1, f2, f3, f4, f5, f6, f7);  // cold
        u64 v1 = At<u64>(a1, 0x6F02B8);  // cold
        m17 = v1;  // cold
        m9 = JUNK_X(2);  // cold
        m11 = JUNK_X(3);  // cold
        m12 = JUNK_X(4);  // cold
        m13 = JUNK_X(5);  // cold
        m14 = JUNK_X(6);  // cold
        m15 = JUNK_X(7);  // cold
    } else {
        m17 = v0;
        m9 = (u64)(u64)a2;
        m11 = a3;
        m12 = a4;
        m13 = a5;
        m14 = a6;
        m15 = a7;
    }
    u32 v2 = self->mUnk00;
    u64 m106;
    if ((u32)(v2 + 0x1u) == 0) {
        goto tail0;  // warm 1
    }
    {
        u64 t0 = (u64)((u64)v2 & 0x7FFull);
        u64 t1 = (u64)&((u64*)(m17))[t0];
        u64 v3 = At<u64>((void*)t1, 0x10);
        if (v3 == 0) {
            goto tail0;  // warm 2
        }
        u32 v4 = At<u32>((void*)v3, 0x0);
        if (v4 != v2) {
            goto tail0;  // warm 3
        }
        u64 t2 = (u64)((u64)v2 & 0x7FFull);
        f32 v5 = self->mUnk04;
        u64 t3 = (u64)(m17 + (t2 << 3));
        u64 v6 = At<u64>((void*)t3, 0x10);
        f32 m75;
        u64 m86;
        u64 m88;
        u64 m89;
        u64 m90;
        u64 m91;
        u64 m92;
        if (v6 == 0) {
            m75 = 0.0f;
            m86 = m9;
            m88 = m11;
            m89 = m12;
            m90 = m13;
            m91 = m14;
            m92 = m15;
        } else {
            u32 v7 = At<u32>((void*)v6, 0x0);
            f32 m55;
            u64 m66;
            u64 m68;
            u64 m69;
            u64 m70;
            u64 m71;
            u64 m72;
            if (v7 != v2) {
                m55 = 0.0f;
                m66 = m9;
                m68 = m11;
                m69 = m12;
                m70 = m13;
                m71 = m14;
                m72 = m15;
            } else {
                u64 v8 = At<u64>((void*)v6, 0x168);
                f32 m36;
                u64 m47;
                u64 m48;
                u64 m49;
                u64 m50;
                u64 m51;
                u64 m52;
                if (v8 == 0) {
                    m36 = 0.0f;
                    m47 = m9;
                    m48 = m11;
                    m49 = m12;
                    m50 = m13;
                    m51 = m14;
                    m52 = m15;
                } else {
                    u64 v9 = At<u64>((void*)v8, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x20);
                    u64 r1 = ((u64 (*)(u64, f32))v10)(v8, 0.0f);
                    f32 m30;
                    if ((u32)r1 != 0x5u) {
                        f32 m24;  // warm 4
                        if ((u32)r1 != 0x7u) {  // warm 4
                            f32 m18;  // warm 4
                            if ((u32)r1 != 0x8u) {  // warm 4
                                m18 = 0.0f;  // warm 4
                            } else {
                                new ((frame + 0x0)) Result(Fn_7100099058(v8, G_71013C0168));  // warm 5
                                f32 v11 = At<f32>(frame, 0x1C);  // warm 5
                                m18 = v11;  // warm 5
                            }
                            m24 = m18;  // warm 6
                        } else {
                            f32 v12 = At<f32>((void*)v8, 0x3C);  // warm 7
                            m24 = v12;  // warm 7
                        }
                        m30 = m24;  // warm 8
                    } else {
                        f32 v13 = At<f32>((void*)v8, 0x30);
                        m30 = v13;
                    }
                    m36 = m30;
                    m47 = JUNK_X(2);
                    m48 = JUNK_X(3);
                    m49 = JUNK_X(4);
                    m50 = JUNK_X(5);
                    m51 = JUNK_X(6);
                    m52 = JUNK_X(7);
                }
                m55 = m36;
                m66 = m47;
                m68 = m48;
                m69 = m49;
                m70 = m50;
                m71 = m51;
                m72 = m52;
            }
            m75 = m55;
            m86 = m66;
            m88 = m68;
            m89 = m69;
            m90 = m70;
            m91 = m71;
            m92 = m72;
        }
        f32 v14 = At<f32>(a2, 0x0);
        f32 v15 = At<f32>(a2, 0x4);
        u64 v16 = At<u64>((void*)v3, 0x168);
        At<u64>(frame, 0x0) = 0x3F800000;
        At<u32>(frame, 0x8) = 0x0;
        At<u64>(frame, 0x10) = 0x3F80000000000000;
        At<u32>(frame, 0x18) = 0x0;
        f32 t4 = m75 + v15;
        f32 v17 = At<f32>(a2, 0x8);
        At<u64>(frame, 0x20) = 0x0;
        f32 t5 = v14 + 0.0f;
        At<u32>(frame, 0x28) = 0x3F800000;
        f32 t6 = v5 + v17;
        At<f32>(frame, 0x1C) = t4;
        At<f32>(frame, 0xC) = t5;
        At<f32>(frame, 0x2C) = t6;
        u64 v18 = At<u64>((void*)v16, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x10);
        new (&ret) Result(((Result (*)(u64, void*, u64, u64, u64, u64, u64, u64, f32, f32, f32))v19)(v16, (frame + 0x0), m86, m88, m89, m90, m91, m92, t4, t5, t6));
        m106 = JUNK_X(0);
        goto tail2;
    }
    tail0:;
    {
        ret.mUnk08 = 0x0;
        ret.mUnk10 = 0x0;
        ret.mUnk00 = 0x0;
        m106 = (u64)(u64)self;
    }
    tail2:;
    return ret;
}

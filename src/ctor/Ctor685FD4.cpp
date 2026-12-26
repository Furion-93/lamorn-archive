// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 gNullGuidLo[] __asm__("g_71013CE3B0");
extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 gKindKeys[] __asm__("g_7101877180");
Floats4f Fn_71002043F8(void*, void*, void*) __asm__("Fn_71002043F8");
Floats4f Notify(u64, void*, u64, void*) __asm__("Fn_71004142F4");
Floats4f Fn_71004147BC(u64, void*, void*) __asm__("Fn_71004147BC");
u64 RegisterObject2111F8(void*, void*) __asm__("_Z20RegisterObject2111F8P11World2111F8P9Obj2111F8");

struct Obj685FD4;

struct Arg1_685FD4 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
};

Floats4f Fn_7100685FD4(Obj685FD4* self, Arg1_685FD4* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5,
                       f32 f6, f32 f7) __asm__("Fn_7100685FD4");

// 0x7100685FD4
Floats4f Fn_7100685FD4(Obj685FD4* self, Arg1_685FD4* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5,
                       f32 f6, f32 f7) {
    alignas(16) u8 frame[0x50];
    u8* t0 = (u8*)((u64)(a1) + 0x6F0260ull);
    u8* v0 = At<u8*>(t0, 0);
    u64 v1 = At<u64>(v0, 0x30);
    u64 v2 = At<u64>(v0, 0x38);
    u64 v3 = At<u64>(gNullOwner, 0);
    u64 m12;
    u64 m13;
    if (v1 == v2) {
        goto tail0;
    }
    {
        u64 v4 = (u64)(s32)a1->mUnk08;
        u8* t1 = (u8*)((u64)((u64)gKindKeys + (v4 << 4)));
        u64 v5 = At<u64>(t1, 0);
        u64 v6 = At<u64>(t1, 0x8);
        u64 m2;
        u64 m3;
        u64 l0 = v1;
        for (;;) {
            u64 v7 = At<u64>(l0, 0x10);
            if (At<u64>(v7, 0x10) == v5) {
                if (At<u64>(v7, 0x18) != v6) {
                    goto tail1;
                } else {
                    m2 = At<u64>(l0, 0x18);
                    m3 = v7;
                    break;
                }
            } else {
                goto tail1;
            }
            tail1:;
            {
                u64 v11 = At<u64>(l0, 0x8);
                if (v11 != v2) {
                    l0 = v11;
                    continue;
                }
                goto tail0;
            }
        }
        m12 = m2;
        m13 = m3;
        goto tail3;
    }
    tail0:;
    {
        m12 = v3;
        m13 = 0;
    }
    tail3:;
    ADD_REF_COUNT(m12);
    u64 v12 = At<u64>(gNullGuidLo, 0);
    u64 v13 = At<u64>(gNullGuidLo, 0x8);
    At<u64>(frame, 0x8) = v12;
    At<u64>(frame, 0x10) = v13;
    u64 r0 = RegisterObject2111F8(self, a2);
    void* m27;
    f32 m17;
    f32 m18;
    f32 m19;
    f32 m20;
    f32 m21;
    f32 m22;
    f32 m23;
    f32 m24;
    if ((((u32)r0 >> 0) & 1) == 0) {
        m27 = a2;
        m17 = f0;
        m18 = f1;
        m19 = f2;
        m20 = f3;
        m21 = f4;
        m22 = f5;
        m23 = f6;
        m24 = f7;
    } else {
        u64 v14 = At<u64>(frame, 0x8);
        u64 v15 = At<u64>(frame, 0x10);
        At<u64>(frame, 0x18) = (u64)a2;
        At<u64>(frame, 0x40) = m13;
        At<u8>(frame, 0x4A) = 0;
        At<u64>(frame, 0x24) = v14;
        At<u64>(frame, 0x2C) = v15;
        At<u32>(frame, 0x20) = 0xFFFFFFFF;
        At<u64>(frame, 0x34) = 0xFFFFFFFF;
        At<u16>(frame, 0x48) = 0x100;
        u32 t6 = At<u8>(a2, 0x1C) & 0xF8u;
        At<u8>(a2, 0x1C) = (u8)(t6 | 1);
        Floats4f r1 = Fn_71002043F8(a2, a1, frame + 0x18);
        m27 = a2;
        m17 = r1.f0;
        m18 = r1.f1;
        m19 = r1.f2;
        m20 = r1.f3;
        m21 = JUNK_S(4);
        m22 = JUNK_S(5);
        m23 = JUNK_S(6);
        m24 = JUNK_S(7);
    }
    u64 v17 = At<u64>(m13, 0x78);
    At<void*>(frame, 0x18) = (u8*)m27 + 0x18;
    At<u64>(frame, 0x20) = 1;
    f32 m28;
    f32 m29;
    f32 m30;
    f32 m31;
    if (v17 != 0) {
        Floats4f r2 = Fn_71004147BC(v17, a1, frame + 0x18);  // cold
        u64 xj2_0 = JUNK_X(0);  // cold
        m28 = r2.f0;  // cold
        m29 = r2.f1;  // cold
        m30 = r2.f2;  // cold
        m31 = r2.f3;  // cold
    } else {
        Floats4f r3 = Notify(At<u64>(m13, 0x88), a1, m13, frame + 0x18);
        u64 xj3_0 = JUNK_X(0);
        m28 = r3.f0;
        m29 = r3.f1;
        m30 = r3.f2;
        m31 = r3.f3;
    }
    u32 m35 = DROP_REF_COUNT(m12);
    f32 m36;
    f32 m37;
    f32 m38;
    f32 m39;
    if ((s32)m35 <= 0) {
        Floats4f r4 = ((Floats4f (*)(u64))VtableEntry(m12, 0x8))(m12);  // cold
        u64 xj4_0 = JUNK_X(0);  // cold
        m36 = r4.f0;  // cold
        m37 = r4.f1;  // cold
        m38 = r4.f2;  // cold
        m39 = r4.f3;  // cold
    } else {
        m36 = m28;
        m37 = m29;
        m38 = m30;
        m39 = m31;
    }
    return {m36, m37, m38, m39};
}

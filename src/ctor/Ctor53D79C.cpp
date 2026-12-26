// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern const u32 G_71013CB294 __asm__("g_71013CB294");
extern u32 G_7101827624 __asm__("g_7101827624");
Pair2 EnsureRecords(void*) __asm__("Fn_710017316C");
u32 Fn_710053D968(u64, void*, void*, u64, void*, void*) __asm__("Fn_710053D968") NOCAPTURE;

struct Obj53D79C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

struct Arg1_53D79C {
    u8 mPad00[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

struct Arg3_53D79C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
};

struct Arg4_53D79C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

u32 Fn_710053D79C(Obj53D79C* self, Arg1_53D79C* a1, u64 a2, Arg3_53D79C* a3, Arg4_53D79C* a4) __asm__("Fn_710053D79C");

// 0x710053D79C
u32 Fn_710053D79C(Obj53D79C* self, Arg1_53D79C* a1, u64 a2, Arg3_53D79C* a3, Arg4_53D79C* a4) {
    alignas(8) u8 loc8[0x68];
    u64 v0 = a1->mUnk6F02B8;
    u64 m5;
    u64 m6;
    if (v0 == 0) {
        Pair2 p0 = EnsureRecords(a1);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v1 = a1->mUnk6F02B8;
        m5 = y0;
        m6 = v1;
    } else {
        m5 = (u64)a1;
        m6 = v0;
    }
    u64 v2 = a4->mUnk08;
    u64 v3 = a4->mUnk10;
    At<u64>(loc8, 0x18) = v2;
    At<u64>(loc8, 0x20) = v3;
    ADD_REF_COUNT(v3);
    u64 v4 = At<u64>(loc8, 0x18);
    u64 v6 = (u64)VtableEntry(v4, 0x20);
    u32 r1 = ((u32 (*)(u64, u64, u64, u64, void*))v6)(v4, m5, JUNK_X(2), JUNK_X(3), a4);
    u32 m19;
    if (r1 == 0) {
        m19 = 0xFFFFFFFF;
    } else {
        u64 v8 = a3->mUnk08;
        At<u64>(loc8, 0) = a3->mUnk00;
        At<u64>(loc8, 0x8) = v8;
        u32 v9 = a3->mUnk10;
        u32 t4 = v9 | G_7101827624;
        At<u32>(loc8, 0x10) = t4;
        u8* r2 = (u8*)(((u64 (*)(u64))VtableEntry(v4, 0x30))(v4));
        u64 v13 = (u64)(s32)At<u32>(r2, 0);
        if ((u32)v13 != 0) {
            u64 v14 = At<u64>(r2, 0x8);
            u64 t5 = v13 + (v13 << 2);
            u32 v15 = G_71013CB294;
            u64 t6 = t5 << 2;
            u32 m12;
            u32 m9;
            u32 m15;
            u32 m10;
            u64 l0 = (u64)v15;
            u64 l1 = 0xFFFFFFFF;
            u64 l2 = (u64)v14 + 0x10;
            u64 l3 = t6;
            u64 l4 = (u64)v15;
            u64 l5 = 0xFFFFFFFF;
            for (;;) {
                u32 v16 = At<u32>(l2, -0xC);
                u32 v17 = At<u32>(l2, -8);
                u32 v18 = At<u32>(l2, -4);
                u32 t7 = (u32)(((u32)l4 == v16) ? (u32)l4 : 0x1344B4AAu);
                u32 t8 = (u32)(((u32)l0 == v17) ? (u32)l0 : 0x1344B4AAu);
                u64 t9 = l3 - 0x14ull;
                u32 t10 = v18 & (u32)l5;
                u32 t11 = At<u32>(l2, 0) & (u32)l1;
                if (l3 == 0x14ull) {
                    m12 = t7;
                    m9 = t8;
                    m15 = t10;
                    m10 = t11;
                    break;
                }
                l0 = (u64)t8;
                l1 = (u64)t11;
                l2 = (u64)l2 + 0x14;
                l3 = t9;
                l4 = (u64)t7;
                l5 = (u64)t10;
            }
            if (At<u32>(loc8, 0x4) == 0x1344B4AAu) {
                At<u32>(loc8, 0x4) = m12;
            }
            if (At<u32>(loc8, 0x8) == 0x1344B4AAu) {
                At<u32>(loc8, 0x8) = m9;
            }
            u32 t12 = At<u32>(loc8, 0xC) | m15;
            u32 t13 = t4 | m10;
            At<u32>(loc8, 0xC) = t12;
            At<u32>(loc8, 0x10) = t13;
        }
        At<u32>(loc8, 0x44) = At<u32>(At<u8*>((u8*)self->mUnk20, 0x90), 0xC);
        u32 r3 = Fn_710053D968(m6, loc8 + 0x18, loc8, a2, (u8*)self + 0x18, loc8 + 0x44);
        m19 = r3;
    }
    u8* v26 = At<u8*>(loc8, 0x20);
    u32 m23;
    for (;;) {
        u32 t14 = __atomic_load_n(&At<u32>(v26, 0x8), __ATOMIC_ACQUIRE);
        u32 t15 = t14 - 1;
        u32 t16 = t14;
        u32 t17 = (u32)!__atomic_compare_exchange_n(&At<u32>(v26, 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t17 == 0) {
            m23 = t15;
            break;
        }
    }
    if ((s32)m23 <= 0) {
        u64 v27 = At<u64>(loc8, 0x20);
        ((void (*)(u64))VtableEntry(v27, 0x8))(v27);
    }
    return m19;
}

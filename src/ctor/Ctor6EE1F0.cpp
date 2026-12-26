// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_710019195C(u64, u64, u32, u64, f32, f32, f32, f32) __asm__("Fn_710019195C");
u64 GetNoRef() __asm__("Fn_71001CFE90");
u64 Fn_71006EE354(u64) __asm__("Fn_71006EE354");

struct Obj6EE1F0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x34];
    u32 mUnk5C;  // 0x5C
};

u64 Fn_71006EE1F0(Obj6EE1F0* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_71006EE1F0");

// 0x71006EE1F0
u64 Fn_71006EE1F0(Obj6EE1F0* self, u64 a1, u32 a2, u64 a3, f32 f0) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 m0 = v1 == (v1 + (v2 << 2)) ? (u64)kNoParam : At<u64>(v0, 0xB0) + (v1 - v1);
        m11 = m0;
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0xC7DA72Du) {
                u8* t4 = (u8*)((u64)&((f32*)(v1))[v2]);
                if ((u8*)l0 == t4) {
                    m4 = (u64)kNoParam;
                    break;
                }
                u64 v5 = At<u64>(v0, 0xB0);
                m4 = v5 + (l0 - v1);
                break;
            }
            u64 t7 = l1 - 4;
            if (l1 == 4) {
                m4 = (u64)kNoParam;
                break;
            }
            l0 = (u64)l0 + 0x4;
            l1 = t7;
        }
        m11 = m4;
    }
    u32 v6 = At<u32>(m11, 0);
    if ((u32)(v6 + 1) != 0) {
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v6 & 0x1FFFFull)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v7 = At<u64>(t10, 0);
        if (v7 == 0) {
            return (u64)self;
        }
        u32 v8 = At<u32>(v7, 0x18);
        if (v8 != v6) {
            return (u64)self;
        }
        u32 v9 = At<u8>(v7, 0x1C);
        if ((v9 & 6) != 2) {
            return (u64)self;
        }
        u64 r0 = ((u64 (*)(u64))VtableEntry(v7, 0x10))(v7);
        if ((u32)r0 != 0xC7DA72Du) {
            return r0;
        }
        u64 r1 = Fn_71006EE354(v7);
        if ((u32)a2 == 2) {
            u8* r2 = (u8*)GetNoRef();
            u32 v12 = At<u32>(r2, 0x10);
            u64 v13 = At<u64>(r2, 0);
            u64 v14 = At<u64>(r2, 0x8);
            At<u64>(self, 0x4C) = v13;
            At<u64>(self, 0x54) = v14;
            self->mUnk5C = v12;
        }
        return Fn_710019195C(r1, a1, (u64)(u32)a2, a3, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));
    }
    return (u64)self;
}

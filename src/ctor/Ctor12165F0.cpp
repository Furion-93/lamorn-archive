// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
Floats3f LookDirection(void*, void*, f32) __asm__("Fn_71001B3760");
Result Fn_71001B3960(void*, void*) __asm__("Fn_71001B3960");
void UpdateLook(void*, void*, u64, void*, f32, f32, f32) __asm__("Fn_7100224FC0");
u64 RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj12165F0;

u64 Init12165F0(Obj12165F0* self, u8* a1, f32 f0, f32 f1, f32 f2, u64 a2, u8* a3);

// 0x71012165F0
u64 Init12165F0(Obj12165F0* self, u8* a1, f32 f0, f32 f1, f32 f2, u64 a2, u8* a3) {
    alignas(16) u8 loc10[0x30];
    alignas(4) u8 loc4[0xC];
    UpdateLook(self, a1, a2, a3, f0, f1, f2);
    Floats3f r1 = LookDirection(self, a1, f2);
    u64 v0 = At<u64>(a1, 0xF0);
    At<f32>(loc4, 0) = r1.f0;
    At<f32>(loc4, 0x4) = r1.f1;
    At<f32>(loc4, 0x8) = r1.f2;
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u8* m9;
    if ((u32)v1 == 0) {
        u64 m0;  // cold
        if (v0 == (v0 + (v1 << 2))) {  // cold
            m0 = (u64)kNoParam;
        } else {  // cold
            m0 = At<u64>(a1, 0xB0) + (v0 - v0);
        }
        m9 = (u8*)(m0);  // cold
    } else {
        u64 m3;
        u8* l0 = (u8*)(v0);
        u64 l1 = v1 << 2;
        for (;;) {
            u64 t7 = l1 - 4;
            u64 nl0 = (u64)l0 + 0x4;
            if (At<u32>(l0, 0) == 0x7BC4824Bu) {
                if ((u64)l0 == (v0 + (v1 << 2))) {
                    m3 = (u64)kNoParam;
                    break;
                } else {
                    m3 = At<u64>(a1, 0xB0) + ((u64)l0 - v0);
                    break;
                }
            } else {
                if (l1 == 4) {
                    m3 = (u64)kNoParam;
                    break;
                }
                l0 = (u8*)(nl0);
                l1 = t7;
            }
        }
        m9 = (u8*)(m3);
    }
    u32 v5 = At<u32>(m9, 0);
    u64 m31;
    if ((u32)(v5 + 1) == 0) {
        new (loc10) Result(Fn_71001B3960(a1, loc4));
        u64 r3 = RawMemcpy((u8*)a3 + 0xC, loc10, 0x30);
        m31 = r3;
    } else {
        u8* t9 = (u8*)((u64)((u64)self + (((u64)v5 & 0x1FFFFull) << 4)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v6 = At<u64>(t10, 0);
        u64 m28;
        if (v6 == 0) {
            new (loc10) Result(Fn_71001B3960(a1, loc4));
            u64 r5 = RawMemcpy((u8*)a3 + 0xC, loc10, 0x30);
            m28 = r5;
        } else {
            u32 v7 = At<u32>(v6, 0x18);
            u64 m25;
            if (v7 != v5) {
                new (loc10) Result(Fn_71001B3960(a1, loc4));
                u64 r7 = RawMemcpy((u8*)a3 + 0xC, loc10, 0x30);
                m25 = r7;
            } else {
                u32 t11 = At<u8>(v6, 0x1C) & 6;
                u64 m22;
                if (t11 != 2) {
                    new (loc10) Result(Fn_71001B3960(a1, loc4));
                    u64 r9 = RawMemcpy((u8*)a3 + 0xC, loc10, 0x30);
                    m22 = r9;
                } else {
                    u32 r10 = ((u32 (*)(u64))VtableEntry(v6, 0x10))(v6);
                    u64 m19;
                    if ((u32)r10 != 0x7BC4824Bu) {
                        new (loc10) Result(Fn_71001B3960(a1, loc4));
                        u64 r12 = RawMemcpy((u8*)a3 + 0xC, loc10, 0x30);
                        m19 = r12;
                    } else {
                        u64 r13 = ((u64 (*)(u64))VtableEntry(v6, 0x10))(v6);
                        u64 m16;
                        if ((u32)r13 != 0x7BC4824Bu) {
                            new (loc10) Result(Fn_71001B3960(a1, loc4));
                            u64 r15 = RawMemcpy((u8*)a3 + 0xC, loc10, 0x30);
                            m16 = r15;
                        } else {
                            u32 v13 = At<u8>(v6, 0x664);
                            u64 m13;
                            if (v13 != 0) {
                                m13 = r13;
                            } else {
                                new (loc10) Result(Fn_71001B3960(a1, loc4));
                                u64 r17 = RawMemcpy((u8*)a3 + 0xC, loc10, 0x30);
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

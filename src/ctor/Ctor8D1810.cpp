// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNearlyEqualEps[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
u64 Fn_71002BDE00(void*, u64, void*) __asm__("Fn_71002BDE00");
u64 Fn_71008D1944(u32) __asm__("Fn_71008D1944");
u32 Fn_71008D1964(void*) __asm__("Fn_71008D1964");
f32 Fn_71008D1994(u64, void*) __asm__("Fn_71008D1994");
u64 Fn_71008D19D8(void*, u64) __asm__("Fn_71008D19D8");
f32 Fn_71008D1A4C(void*, u64, u32) __asm__("Fn_71008D1A4C");
u64 Fn_71008D1C90(void*, u64) __asm__("Fn_71008D1C90");
u64 HandleOwner172AB0_Resolve(void*, void*) __asm__("_ZN17HandleOwner172AB07ResolveEP11EntityWorld");
u64 Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");
u64 View6BE984_PosOf(void*, u64) __asm__("_ZNK10View6BE9845PosOfEPK9Ref6BE984");

struct Obj8D1810;

struct Arg1_8D1810 {
    u8 mPad00[0x124];
    u32 mUnk124;  // 0x124
};

struct Arg2_8D1810 {
    u8 mPad00[0x394];
    u32 mUnk394;  // 0x394
    u8 mPad398[0x4];
    u32 mUnk39C;  // 0x39C
};

u64 Fn_71008D1810(Obj8D1810* self, Arg1_8D1810* a1, Arg2_8D1810* a2, u64 a3, u64 a4) __asm__("Fn_71008D1810");

// 0x71008D1810
u64 Fn_71008D1810(Obj8D1810* self, Arg1_8D1810* a1, Arg2_8D1810* a2, u64 a3, u64 a4) {
    alignas(16) u8 loc0[0x10];
    alignas(8) u8 loc18[0x8];
    u64 m21;
    if ((u64)a2 == 0) {
        m21 = 0;
    } else {
        u64 m19;
        if ((((u32)a4 >> 0) & 1) != 0) {
            u64 r0 = HandleOwner172AB0_Resolve(a2, self);
            u64 r1 = View6BE984_PosOf((u8*)a2 + 0x170, r0);
            u64 m16;
            if ((u32)r1 == 0) {
                m16 = r1;
            } else {
                u64 r2 = Fn_71008D19D8((u8*)a2 + 0x170, r0);
                u64 m13;
                if ((((u32)r2 >> 0) & 1) != 0) {
                    u64 r4 = Fn_71008D1944(Fn_71008D1964(a2));
                    u64 m0;
                    if ((u32)((u32)r4 + 1) != 0) {
                        m0 = r4;
                    } else {
                        m0 = 0;
                    }
                    m13 = m0;
                } else {
                    u32 v0 = a1->mUnk124;
                    u64 v1 = At<u64>(a1, 0x11C);
                    At<u32>(loc0, 0x8) = v0;
                    At<u64>(loc0, 0) = v1;
                    u64 r5 = Vec3NearlyEqual((u8*)a2 + 0x218, loc0, At<f32>(kNearlyEqualEps, 0));
                    u64 m11;
                    if ((((u32)r5 >> 0) & 1) != 0) {
                        m11 = 0;
                    } else {
                        u64 m9;
                        if ((u64)a3 == 0) {
                            u64 r7 = Fn_71008D1944(Fn_71008D1964(a2));
                            u64 m1;
                            if ((u32)((u32)r7 + 1) != 0) {
                                m1 = r7;
                            } else {
                                m1 = 0;
                            }
                            m9 = m1;
                        } else {
                            u64 r8 = Fn_71002BDE00((u8*)a2 + 0x170, r0, loc18);
                            u32 v3 = a2->mUnk39C;
                            u32 m4;
                            if (v3 != (u32)r8) {
                                u64 r9 = Fn_71008D1C90((u8*)a2 + 0x170, r0);
                                u32 v4 = a2->mUnk394;
                                m4 = (u32)r9 - v4;
                            } else {
                                u32 v5 = At<u32>(loc18, 0);
                                u32 v6 = a2->mUnk394;
                                m4 = v5 - v6;
                            }
                            f32 r10 = Fn_71008D1A4C((u8*)a2 + 0x170, r0, (u64)m4);
                            f32 r11 = Fn_71008D1994(a3, self);
                            u64 m7;
                            if (r10 >= r11) {
                                m7 = 0;
                            } else {
                                u64 r13 = Fn_71008D1944(Fn_71008D1964(a2));
                                u64 m6;
                                if ((u32)((u32)r13 + 1) != 0) {
                                    m6 = r13;
                                } else {
                                    m6 = 0;
                                }
                                m7 = m6;
                            }
                            m9 = m7;
                        }
                        m11 = m9;
                    }
                    m13 = m11;
                }
                m16 = m13;
            }
            m19 = m16;
        } else {
            m19 = 0;
        }
        m21 = m19;
    }
    return m21;
}

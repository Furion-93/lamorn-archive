// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 kNoParam[] __asm__("g_71013CE3C0");
f32 ParamSize2A1930(void*, void*, u64, f32, f32) __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");

struct Obj224980;

f32 Get224980(Obj224980* self, u8* a1);

// 0x7100224980
f32 Get224980(Obj224980* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m2;
    u64 m6;
    if ((u32)v1 == 0) {
        m2 = v0;
        goto tail0;
    }
    {
        u64 l0 = v0;
        u64 l1 = v1 << 2;
        for (;;) {
            if (At<u32>(l0, 0) == 0xD0368513u) {
                m2 = l0;
                goto tail0;
            } else {
                u64 t1 = l1 - 4;
                if (l1 == 4) {
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t1;
            }
        }
        m6 = (u64)kNoParam;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v0))[v1];
        u64 m3 = m2 == t2 ? (u64)kNoParam : At<u64>(a1, 0xB0) + (m2 - v0);
        m6 = m3;
    }
    tail1:;
    u32 v4 = At<u32>(m6, 0);
    if ((u32)(v4 + 1) == 0) {
        goto tail2;
    } else {
        u8* t6 = (u8*)((u64)((u64)self + (((u64)v4 & 0x1FFFFull) << 4)));
        u8* t7 = (u8*)((u64)(t6) + 0x570160ull);
        u64 v5 = At<u64>(t7, 0);
        if (v5 == 0) {
            goto tail2;
        } else {
            if (At<u32>(v5, 0x18) != v4) {
                goto tail2;
            } else {
                if ((At<u8>(v5, 0x1C) & 6) != 2) {
                    goto tail2;
                } else {
                    u32 r0 = ((u32 (*)(u64))VtableEntry(v5, 0x10))(v5);
                    if (r0 != 0xD0368513u) {
                        goto tail2;
                    } else {
                        u32 r1 = ((u32 (*)(u64))VtableEntry(v5, 0x10))(v5);
                        f32 m10;
                        if (r1 != 0xD0368513u) {
                            goto tail2;
                        } else {
                            m10 = At<f32>(At<u8*>(v5, 0x30), 0x34);
                            goto tail7;
                        }
                        tail7:;
                        {
                            return m10;
                        }
                    }
                }
            }
        }
    }
    tail2:;
    {
        u64 v14 = At<u64>(a1, 0xF0);
        u64 v15 = (u64)(s32)At<u32>(a1, 0xE8);
        u64 m20;
        u64 m24;
        if ((u32)v15 == 0) {
            m20 = v14;
            goto tail10;
        }
        {
            u64 l2 = v14;
            u64 l3 = v15 << 2;
            for (;;) {
                if (At<u32>(l2, 0) == 0x986AD9EAu) {
                    m20 = l2;
                    goto tail10;
                } else {
                    u64 t10 = l3 - 4;
                    if (l3 == 4) {
                        break;
                    }
                    l2 = (u64)l2 + 0x4;
                    l3 = t10;
                }
            }
            m24 = (u64)kNoParam;
            goto tail11;
        }
        tail10:;
        {
            u64 t11 = (u64)&((f32*)(v14))[v15];
            u64 m21 = m20 == t11 ? (u64)kNoParam : At<u64>(a1, 0xB0) + (m20 - v14);
            m24 = m21;
        }
        tail11:;
        u32 v18 = At<u32>(m24, 0);
        if ((u32)(v18 + 1) != 0) {
            u8* t15 = (u8*)((u64)((u64)self + (((u64)v18 & 0x1FFFFull) << 4)));
            u8* t16 = (u8*)((u64)(t15) + 0x570160ull);
            u64 v19 = At<u64>(t16, 0);
            if (v19 == 0) {
                goto tail12;
            } else {
                if (At<u32>(v19, 0x18) != v18) {
                    goto tail12;
                } else {
                    if ((At<u8>(v19, 0x1C) & 6) != 2) {
                        goto tail12;
                    } else {
                        u32 r2 = ((u32 (*)(u64))VtableEntry(v19, 0x10))(v19);
                        if (r2 != 0x986AD9EAu) {
                            goto tail12;
                        } else {
                            u32 r3 = ((u32 (*)(u64))VtableEntry(v19, 0x10))(v19);
                            if (r3 != 0x986AD9EAu) {
                                goto tail12;
                            } else {
                                return At<f32>(v19, 0x328);
                            }
                        }
                    }
                }
            }
        } else {
            goto tail12;
        }
        tail12:;
        {
            return ParamSize2A1930(self, a1, 0, JUNK_S(0), JUNK_S(1));
        }
    }
}

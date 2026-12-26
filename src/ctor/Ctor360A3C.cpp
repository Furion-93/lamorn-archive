// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100360B60(void*, void*) __asm__("Fn_7100360B60");
void Fn_7100360BC8(void*, void*) __asm__("Fn_7100360BC8");
u64 FindEntity360C68(u64, void*) __asm__("_Z16FindEntity360C68RK8ParamSetP11EntityWorld");

struct Obj360A3C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

u64 Fn_7100360A3C(Obj360A3C* self, u8* a1) __asm__("Fn_7100360A3C");

// 0x7100360A3C
u64 Fn_7100360A3C(Obj360A3C* self, u8* a1) {
    u8* v0 = (u8*)self->mUnk30;
    u8* t0 = (u8*)((u64)(a1) + 0x6F0270ull);
    u8* t1 = (u8*)((u64)(At<u8*>(At<u8*>(t0, 0), 0x20)) + 0x6F0178ull);
    u8* v3 = At<u8*>(t1, 0);
    u64 v4 = At<u64>(v3, 0x2C8);
    u64 v5 = (u64)(s32)At<u32>(v3, 0x2C0);
    u64 t2 = (u64)&((Stride<16>*)(v4))[v5];
    u64 m5;
    u64 m7;
    u32 m8;
    u64 m9;
    if ((u32)v5 == 0) {
        m5 = v5;
        m7 = 0;
        m8 = 0;
        m9 = v4;
    } else {
        u64 m0;
        u64 m2;
        u32 m3;
        u64 m4;
        u64 l0 = v5 << 4;
        u64 l1 = v4;
        for (;;) {
            u8* v6 = At<u8*>(l1, 0);
            if (v6 == 0) {
                u64 t4 = l0 - 0x10ull;
                if (l0 != 0x10ull) {
                    u64 nl0 = t4;
                    u64 nl1 = (u64)l1 + 0x10;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
                m0 = t4;
                m2 = 0;
                m3 = 0;
                m4 = t2;
                break;
            }
            u64 v7 = At<u64>(v6, 0x10);
            if (v7 != 0) {
                m0 = (u64)v6 + 0x10;
                m2 = v7;
                m3 = 1;
                m4 = l1;
                break;
            }
            u64 t5 = l0 - 0x10ull;
            if (l0 == 0x10ull) {
                m0 = t5;
                m2 = v7;
                m3 = 0;
                m4 = t2;
                break;
            }
            u64 nl0 = t5;
            u64 nl1 = (u64)l1 + 0x10;
            l0 = nl0;
            l1 = nl1;
        }
        m5 = m0;
        m7 = m2;
        m8 = m3;
        m9 = m4;
    }
    u32 v8 = At<u32>(v0, 0x8);
    u64 l2 = m5;
    u64 l3 = m7;
    u64 l4 = (u64)m8;
    u64 l5 = m9;
    for (;;) {  // warm
        if ((u32)l4 == 0) {  // cold
            return (u64)self;  // cold
        }
        u8* t6 = (u8*)((u64)((l3 != 0) ? (u64)((u8*)l3 + 0x40) : l2));  // cold
        u64 v9 = At<u64>(t6, 0);  // cold
        u64 m14;  // cold
        u64 m15;  // cold
        u32 m16;  // cold
        u64 m17;  // cold
        if (v9 == 0) {  // cold
            u64 m10;  // cold
            u64 m11;  // cold
            u32 m12;  // cold
            u64 m13;  // cold
            u64 l6 = l5;  // cold
            for (;;) {  // cold
                if ((u64)((u8*)l6 + 0x10) == t2) {  // cold
                    m10 = l2;  // cold
                    m11 = 0;  // cold
                    m12 = 0;  // cold
                    m13 = t2;  // cold
                    break;  // cold
                }
                u8* v10 = At<u8*>(l6, 0x10);  // cold
                if (v10 == 0) {  // cold
                    l6 = (u64)l6 + 0x10;  // cold
                    continue;  // cold
                }
                u64 v11 = At<u64>(v10, 0x10);  // cold
                if (v11 != 0) {  // cold
                    m10 = (u64)v10 + 0x10;  // cold
                    m11 = v11;  // cold
                    m12 = 1;  // cold
                    m13 = (u64)l6 + 0x10;  // cold
                    break;  // cold
                }
                l6 = (u64)l6 + 0x10;  // cold
            }
            m14 = m10;  // cold
            m15 = m11;  // cold
            m16 = m12;  // cold
            m17 = m13;  // cold
        } else {
            m14 = l2;  // cold
            m15 = v9;  // cold
            m16 = 1;  // cold
            m17 = l5;  // cold
        }
        if (At<u32>(At<u8*>(l3, 0x30), 0x8) != v8) {  // cold
            l2 = m14;  // cold
            l3 = m15;  // cold
            l4 = (u64)m16;  // cold
            l5 = m17;  // cold
            continue;  // cold
        }
        u64 r0 = FindEntity360C68(At<u64>(l3, 0x20), a1);  // cold
        if (r0 == 0) {  // cold
            return r0;  // cold
        }
        Fn_7100360BC8((u8*)r0 + 0x80, (u8*)self + 0x80);  // cold
        return Fn_7100360B60((u8*)r0 + 0x180, (u8*)self + 0xC0);  // cold
    }
}

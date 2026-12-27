// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

struct ObjF5CD10;

u64 Fn_7100F5CD10(ObjF5CD10* self, u64 a1, u8* a2, u8* a3, f32 f0) __asm__("Fn_7100F5CD10");

// 0x7100F5CD10
[[gnu::cold]] u64 Fn_7100F5CD10(ObjF5CD10* self, u64 a1, u8* a2, u8* a3, f32 f0) {  // hot 1000000
    auto* keep = Opaque(self);
    u8* m5;
    void* m6;
    void* m7;
    u64 m17;
    if ((u64)self == (u64)a1) {
        m5 = (u8*)((u64)keep);  // cold
        m6 = a2;  // cold
        m7 = a3;  // cold
        goto tail0;  // cold
    }
    {
        u64 l1 = (u64)self;
        for (;;) {
            f32 t0 = At<f32>(a2, 0) + At<f32>(l1, 0x8);
            At<f32>(l1, 0x8) = t0;
            if (t0 >= At<f32>(At<u8*>(a3, 0x30), 0xC0)) {
                m5 = (u8*)(l1);
                m6 = a2;
                m7 = a3;  // warm 1
                goto tail0;
            } else if ((u8*)l1 + 0xC != (u8*)a1) {
                l1 = (u64)l1 + 0xC;
                continue;
            } else {
                break;
            }
        }
        m17 = a1;
        goto tail1;
    }
    tail0:;
    {
        s64 m13;
        if ((u64)m5 == (u64)a1) {
            m13 = a1;
        } else {
            u8* l3 = m5;
            u8* l4 = (u8*)(m5 + 0xC);
            for (;;) {  // cold
                if (l4 == (u8*)a1) {
                    break;
                } else {
                    f32 t1 = At<f32>(m6, 0) + At<f32>(l4, 0x8);
                    At<f32>(l4, 0x8) = t1;
                    u64 m8;
                    f32 v7 = At<f32>(At<u8*>(m7, 0x30), 0xC0);
                    if (t1 >= v7) {
                        m8 = (u64)l3;
                    } else {
                        m8 = (u64)(0xC + l3);
                        At<Copy4<12>>(l3, 0) = At<Copy4<12>>(l4, 0);
                    }
                    l4 = (u8*)(0xC + l4);
                    l3 = (u8*)(m8);
                    continue;
                }
            }
            m13 = (u64)l3;
        }
        m17 = m13;  // warm 1
    }
    tail1:;
    return m17;
}

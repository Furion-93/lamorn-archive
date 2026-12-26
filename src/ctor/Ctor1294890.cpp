// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj1294890 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

u64 Get1294890(Obj1294890* self, u8* a1);

// 0x7101294890
u64 Get1294890(Obj1294890* self, u8* a1) {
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
        for (;;) {  // warm
            u8* v6 = At<u8*>((void*)l1, 0);  // warm 10
            if (v6 == 0) {  // warm 10
                u64 t4 = l0 - 0x10ull;  // warm 10
                if (l0 != 0x10ull) {  // warm 10
                    u64 nl0 = t4;  // warm 10
                    u64 nl1 = (u64)(u8*)l1 + 0x10;  // warm 10
                    l0 = nl0;  // warm 10
                    l1 = nl1;  // warm 10
                    continue;  // warm 10
                }
                m0 = t4;  // warm 10
                m2 = 0;  // warm 10
                m3 = 0;  // warm 10
                m4 = t2;  // warm 10
                break;  // warm 10
            }
            u64 v7 = At<u64>(v6, 0x10);  // warm 10
            if (v7 != 0) {  // warm 10
                m0 = (u64)v6 + 0x10;  // warm 10
                m2 = v7;  // warm 10
                m3 = 1;  // warm 10
                m4 = l1;  // warm 10
                break;  // warm 10
            }
            u64 t5 = l0 - 0x10ull;  // warm 10
            if (l0 == 0x10ull) {  // warm 10
                m0 = t5;  // warm 10
                m2 = v7;  // warm 10
                m3 = 0;  // warm 10
                m4 = t2;  // warm 10
                break;  // warm 10
            }
            u64 nl0 = t5;  // warm 10
            u64 nl1 = (u64)(u8*)l1 + 0x10;  // warm 10
            l0 = nl0;  // warm 10
            l1 = nl1;  // warm 10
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
    for (;;) {
        if ((u32)l4 == 0) {
            return 0;
        }
        u8* t6 = (u8*)((u64)((l3 != 0) ? (u64)((u8*)l3 + 0x40) : l2));
        u64 v9 = At<u64>(t6, 0);
        u64 m14;
        u64 m15;
        u32 m16;
        u64 m17;
        if (v9 == 0) {
            u64 m10;
            u64 m11;
            u32 m12;
            u64 m13;
            u64 l6 = l5;
            for (;;) {
                if ((u64)((u8*)l6 + 0x10) == t2) {
                    m10 = l2;
                    m11 = 0;
                    m12 = 0;
                    m13 = t2;
                    break;
                }
                u8* v10 = At<u8*>((void*)l6, 0x10);
                if (v10 == 0) {
                    l6 = (u64)(u8*)l6 + 0x10;
                    continue;
                }
                u64 v11 = At<u64>(v10, 0x10);
                if (v11 != 0) {
                    m10 = (u64)v10 + 0x10;
                    m11 = v11;
                    m12 = 1;
                    m13 = (u64)(u8*)l6 + 0x10;
                    break;
                }
                l6 = (u64)(u8*)l6 + 0x10;
            }
            m14 = m10;
            m15 = m11;
            m16 = m12;
            m17 = m13;
        } else {
            m14 = l2;
            m15 = v9;
            m16 = 1;
            m17 = l5;
        }
        if ((At<u32>(At<u8*>((void*)l3, 0x30), 0x8)) != v8) {
            l2 = m14;
            l3 = m15;
            l4 = (u64)m16;
            l5 = m17;
            continue;
        }
        return At<u64>((void*)l3, 0x20);
    }
}

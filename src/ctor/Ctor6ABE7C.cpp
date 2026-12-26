// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj6ABE7C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

u64 Init6ABE7C(Obj6ABE7C* self, u8* a1, u64 a2, f32 f0);

// 0x71006ABE7C
u64 Init6ABE7C(Obj6ABE7C* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x40];
    u8* v0 = (u8*)self->mUnk10;
    u32 v1 = At<u32>(v0, 0x50);
    u64 m22;
    if (v1 != 0) {
        u64 v2 = At<u64>(v0, 0x58);  // warm
        u64 m8;  // warm
        f32 l0 = f0;  // warm
        u64 l1 = (u64)self;  // warm
        u64 l2 = v2;  // warm
        u64 l3 = a2;  // warm
        u64 l4 = (u64)v1;  // warm
        u64 l5 = v2;  // warm
        bool again;
#pragma nounroll
        do {  // warm
            u32 v3 = At<u8>(l2, 0x28);  // warm
            u64 m5;  // warm
            u64 m6;  // warm
            u64 m2;  // warm
            f32 m0;  // warm
            u64 m1;  // warm
            u64 m4;  // warm
            if (((v3 >> 1) & 1) == 0) {  // warm
                At<u64>(frame, 0x18) = l1;  // warm
                u64 r0 = SharedEntry30Vector_Erase(v0 + 0x40, l2, (u8*)l2 + 0x30);  // warm
                u64 v4 = At<u64>(frame, 0x18);  // warm
                u64 v5 = At<u64>(v0, 0x58);  // warm
                m5 = (u64)At<u32>(v0, 0x50);  // warm
                m6 = v5;  // warm
                m2 = r0;  // warm
                m0 = 0.0f;  // warm
                m1 = v4;  // warm
                m4 = 0;  // warm
            } else {
                m5 = l4;  // warm
                m6 = l5;  // warm
                m2 = (u64)((u64)l2 + 0x30);  // warm
                m0 = l0;  // warm
                m1 = l1;  // warm
                m4 = l3;  // warm
            }
            u64 t0 = m6 + (u64)(s64)(s32)(u32)m5 * (u64)(s64)(s32)0x30u;  // warm
            again = m2 != t0;  // warm
            m8 = m1;  // warm
            l0 = m0;  // warm
            l1 = m1;  // warm
            l2 = m2;  // warm
            l3 = m4;  // warm
            l4 = m5;  // warm
            l5 = m6;  // warm
        } while (again);  // warm
        m22 = m8;  // cold
    } else {
        m22 = (u64)self;
    }
    u64 v7 = (u64)(s32)At<u32>(m22, 0xA8);
    u8* vla0 = (u8*)__builtin_alloca(((v7 << 2) + 0xFull) & 0xFFFFFFFFFFFFFFF0ull);
    u64 m84;
    if ((s32)(u32)v7 < (s32)1) {
        m84 = m22;
    } else {
        u64 t4 = v7 & 0xFFFFFFFFull;
        RawMemcpy(vla0, At<u64>(m22, 0xB0), t4 << 2);
        u64 m71;
        u64 l6 = (u64)vla0;
        u64 l7 = t4;
        for (;;) {
            u64 nl6 = (u64)l6 + 0x4;
            u32 v9 = At<u32>(l6, 0);
            u64 m63;
            if ((u32)(v9 + 1) == 0) {
                m63 = 0;
            } else {
                u8* t8 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v9 & 0x1FFFFull)]);
                u64 v10 = At<u64>(t8, 0);
                u64 m55;
                if (v10 == 0) {
                    m55 = v10;
                } else {
                    u32 v11 = At<u32>(v10, 0x18);
                    u64 m47;
                    if (v11 != v9) {
                        m47 = v10;
                    } else {
                        u32 t9 = At<u8>(v10, 0x1C) & 6;
                        u64 m39;
                        if (t9 != 2) {
                            m39 = v10;
                        } else {
                            u64 r2 = ((u64 (*)(u64, void*, u64))VtableEntry(v10, 0x20))(v10, a1, a2);
                            m39 = r2;
                        }
                        m47 = m39;
                    }
                    m55 = m47;
                }
                m63 = m55;
            }
            u64 t10 = l7 - 1;
            if (l7 == 1) {
                m71 = m63;
                break;
            }
            l6 = nl6;
            l7 = t10;
        }
        m84 = m71;
    }
    return m84;
}

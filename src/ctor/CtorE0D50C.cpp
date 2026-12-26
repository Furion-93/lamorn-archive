// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100A04638(u64) __asm__("Fn_7100A04638");

struct ObjE0D50C {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x10];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

u32 InitE0D50C(ObjE0D50C* self, u8* a1, u64 a2, u8* a3);

// 0x7100E0D50C
u32 InitE0D50C(ObjE0D50C* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk18;
    if ((u32)(0x60000000u & (u32)~v0) != 0) {
        if (((((u32)At<u8>(At<u8*>(a1, 0x8), 0xCC)) >> 7) & 1) != 0) {
            return 0;
        }
        u64 v3 = self->mUnk40;
        u64 v4 = self->mUnk48;
        At<u64>(a3, 0) = v3;
        At<u64>(a3, 0x8) = v4;
        return 1;
    }
    u64 v5 = At<u64>(a1, 0x50);
    if (v5 == 0) {
        return 0;
    }
    u32 v6 = self->mUnk20;
    u32 m15;
    u64 m16;
    u64 m14;
    if (v6 != 0) {
        u64 v7 = At<u64>((void*)v5, 0x8);
        At<void*>(frame, 0x8) = a3;
        At<u64>(frame, 0x28) = v5;
        u8* r0 = (u8*)Fn_7100A04638(v7);
        u64 v8 = (u64)(s32)self->mUnk20;
        u32 m6;
        if ((u32)v8 != 0) {
            u8* v9 = (u8*)self->mUnk28;
            u64 t0 = (u64)&((f32*)(v8))[v8];
            u32 m3;
            u64 l0 = t0 << 2;
            u64 l1 = (u64)v9 + 0x10;
            for (;;) {
                if (At<u8*>((void*)l1, -0x10) != At<u8*>(r0, 0)) {
                    u64 t2 = l0 - 0x14ull;
                    if (l0 == 0x14ull) {
                        u32 t3 = (u32)(self->mUnk18 & 0xDFFFFFFFu);
                        m3 = t3;
                        break;
                    }
                    u64 nl0 = t2;
                    u64 nl1 = (u64)(u8*)l1 + 0x14;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
                if (At<u8*>((void*)l1, -8) == At<u8*>(r0, 0x8)) {
                    u32 v15 = self->mUnk18;
                    u32 t4 = (u32)((v15 & ~(u32)0x7FF) | ((At<u32>((void*)l1, 0) >> 0) & 0x7FF));
                    m3 = t4;
                    break;
                }
                u64 t5 = l0 - 0x14ull;
                if (l0 == 0x14ull) {
                    u32 t6 = (u32)(self->mUnk18 & 0xDFFFFFFFu);
                    m3 = t6;
                    break;
                }
                u64 nl0 = t5;
                u64 nl1 = (u64)(u8*)l1 + 0x14;
                l0 = nl0;
                l1 = nl1;
            }
            m6 = m3;
        } else {
            u32 t7 = (u32)(self->mUnk18 & 0xDFFFFFFFu);
            m6 = t7;
        }
        u64 v19 = At<u64>(frame, 0x8);
        u64 v20 = At<u64>(frame, 0x28);
        m15 = m6;
        m16 = v20;
        m14 = v19;
    } else {
        m15 = v0;
        m16 = v5;
        m14 = (u64)a3;
    }
    u32 t8 = (u32)((m15 >> 26) & 7);
    u32 t9 = (u32)(m15 & 0x7FFu);
    u8* t10 = (u8*)((u64)&((u64*)(m16))[(u64)(u32)t8]);
    u8* t11 = (u8*)((u64)(At<u64>(t10, 0x18) + ((u64)(u32)t9 << 2)));
    u64 v22 = At<u64>(t11, 0);
    u64 v23 = At<u64>(t11, 0x8);
    At<u64>((void*)m14, 0) = v22;
    At<u64>((void*)m14, 0x8) = v23;
    return 1;
}

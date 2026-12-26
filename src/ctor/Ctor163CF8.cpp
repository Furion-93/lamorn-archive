// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100163F70(u64, u64, void*) __asm__("Fn_7100163F70");

struct Obj163CF8 {
    u8 mPad00[0x1E8];
    u32 mUnk1E8;  // 0x1E8
    u8 mPad1EC[0x4];
    u64 mUnk1F0;  // 0x1F0
    u8 mPad1F8[0x1C8];
    u32 mUnk3C0;  // 0x3C0
    u32 mUnk3C4;  // 0x3C4
    u32 mUnk3C8;  // 0x3C8
};

void Init163CF8(Obj163CF8* self, u8* a1, u32 a2, u32 a3);

// 0x7100163CF8
void Init163CF8(Obj163CF8* self, u8* a1, u32 a2, u32 a3) {
    alignas(8) u8 loc8[0x18];
    u32 t0 = (u32)(((u32)a2 < (u32)a3) ? (u32)a2 : (u32)a3);
    self->mUnk3C0 = t0;
    u64 v0 = self->mUnk1F0;
    u64 v1 = (u64)(s32)self->mUnk1E8;
    f32 v2 = At<f32>(a1, 0x24);
    f32 v3 = At<f32>(a1, 0x34);
    At<f32>(loc8, 0xC) = v2;
    At<f32>(loc8, 0x10) = v3;
    f32 v4 = At<f32>(a1, 0x44);
    u64 t1 = (u64)&((u64*)(v0))[v1];
    At<void*>(loc8, 0) = (loc8 + 0xC);
    At<f32>(loc8, 0x14) = v4;
    Fn_7100163F70(v0, t1, loc8);
    u32 v5 = self->mUnk3C0;
    u32 t2 = (u32)a3 - v5;
    u32 v6 = self->mUnk1E8;
    u64 v7 = self->mUnk1F0;
    u32 t3 = (t2 < v6) ? t2 : v6;
    u32 t4 = (t3 < 0x20u) ? t3 : 0x20u;
    u64 t5 = (u64)&((u64*)(v7))[(u64)(u32)t4];
    u64 m5;
    u64 m6;
    if (t4 == 0) {
        m5 = v7;
        m6 = v7;
    } else {
        u64 t6 = t5 - 8;
        u64 m2;
        u64 m4;
        if (t6 < v7) {
            m2 = v7;
            m4 = v7;
        } else {
            u64 m0;
            u64 l0 = v7;
            u64 l1 = t6;
            for (;;) {
                if (l0 >= t5) {
                    u64 l2 = l1;
                    for (;;) {
                        if (l2 <= v7) {
                            break;
                        }
                        u32 v9 = At<u32>(At<u8*>(l2, 0), 0x38);
                        if (v9 == 1) {
                            break;
                        }
                        l2 = (u64)l2 - 8;
                    }
                    if (l0 < l2) {
                        u64 v10 = At<u64>(l0, 0);
                        At<u64>(l0, 0) = At<u64>(l2, 0);
                        At<u64>(l2, 0) = v10;
                        if ((u64)((u8*)l0 + 0x8) <= (u64)((u8*)l2 - 8)) {
                            u64 nl0 = (u64)l0 + 0x8;
                            u64 nl1 = (u64)l2 - 8;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        }
                        m0 = (u64)l0 + 0x8;
                        break;
                    }
                    m0 = l0;
                    break;
                }
                u32 v13 = At<u32>(At<u8*>(l0, 0), 0x38);
                if (v13 != 1) {
                    u64 l3 = l1;
                    for (;;) {
                        if (l3 <= v7) {
                            break;
                        }
                        u8* v14 = At<u8*>(l3, 0);
                        if (At<u32>(v14, 0x38) == 1) {
                            break;
                        }
                        l3 = (u64)l3 - 8;
                    }
                    if (l0 < l3) {
                        u64 v16 = At<u64>(l0, 0);
                        u64 v17 = At<u64>(l3, 0);
                        At<u64>(l0, 0) = v17;
                        At<u64>(l3, 0) = v16;
                        if ((u64)((u8*)l0 + 0x8) <= (u64)((u8*)l3 - 8)) {
                            u64 nl0 = (u64)l0 + 0x8;
                            u64 nl1 = (u64)l3 - 8;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        }
                        m0 = (u64)l0 + 0x8;
                        break;
                    }
                    m0 = l0;
                    break;
                }
                l0 = (u64)l0 + 0x8;
            }
            u64 v18 = self->mUnk1F0;
            m2 = m0;
            m4 = v18;
        }
        m5 = m2;
        m6 = m4;
    }
    u64 t9 = (m5 - m6) >> 3;
    u64 t10 = (t5 - m5) >> 3;
    self->mUnk3C4 = (u32)t9;
    self->mUnk3C8 = (u32)t10;
}

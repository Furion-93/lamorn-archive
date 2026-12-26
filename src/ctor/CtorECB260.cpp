// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjECB260 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x14];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
};

struct Arg1_ECB260 {
    u32 mUnk00;  // 0x00
};

struct Arg2_ECB260 {
    u32 mUnk00;  // 0x00
};

void Fn_7100ECB260(ObjECB260* self, Arg1_ECB260* a1, Arg2_ECB260* a2) __asm__("Fn_7100ECB260");

// 0x7100ECB260
void Fn_7100ECB260(ObjECB260* self, Arg1_ECB260* a1, Arg2_ECB260* a2) {
    u32 v0 = self->mUnk20;
    u32 v1 = self->mUnk30;
    u64 m11;
    if ((s32)v1 >= (s32)v0) {
        m11 = 0;  // cold
    } else {
        u64 v2 = self->mUnk28;
        u64 t0 = (u64)(s32)v1;
        u64 t1 = (u64)(v2 + (t0 << 4));
        u64 m9;
        u64 l0 = (u64)v1;
        u64 l1 = t1 + 8;
        u64 l2 = 0;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l1, 0);
            if (v3 == 0) {
                m9 = l2;  // cold
                break;
            }
            u8* v4 = At<u8*>((void*)l1, -8);
            u64 t3 = __atomic_load_n((u64*)(v4 + 0x38), __ATOMIC_ACQUIRE);
            u64 m5;
            if (t3 == 0) {
                u32 v5 = self->mUnk30;
                if ((u32)l0 == v5) {
                    u32 t4 = (u32)(v5 + 1);
                    self->mUnk30 = t4;
                }
                m5 = l2;
            } else {
                u8* t5 = (u8*)__atomic_load_n((u64*)(v4 + 0x38), __ATOMIC_ACQUIRE);
                u32 v6 = (u32)At<u8>(t5, 0xA);
                u64 m3;
                if (v6 == 0) {
                    u32 t6 = (u32)((u32)l2 + 1);  // cold
                    m3 = (u64)t6;  // cold
                } else {
                    u32 v7 = self->mUnk30;
                    if ((u32)l0 == v7) {
                        u32 t7 = (u32)(v7 + 1);
                        self->mUnk30 = t7;
                    }
                    m3 = l2;
                }
                m5 = m3;
            }
            u32 t8 = (u32)((u32)l0 + 1);
            if (v0 == t8) {
                m9 = m5;  // cold
                break;
            }
            l0 = (u64)t8;
            l1 = (u64)((u64)l1 + 0x10);
            l2 = m5;
        }
        m11 = m9;
    }
    a1->mUnk00 = (u32)m11;
    u32 v8 = self->mUnk30;
    u32 v9 = self->mUnk20;
    u32 t9 = (u32)((u32)m11 + v8);
    u32 t10 = (u32)(v9 - t9);
    u32 t11 = (u32)(t10 & ~ (u32)((s32)t10 >> 31));
    a2->mUnk00 = t11;
    u32 v10 = self->mUnk08;
    u32 v11 = a1->mUnk00;
    if ((((s32)t10 <= 0) ? v10 == 2 : 0) ? v11 == 0 : 0) {
        self->mUnk08 = 3;  // cold
    }
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710093FCF0(u64, u64, u64, void*) __asm__("Fn_710093FCF0");
void Fn_710093FF48(void*, void*) __asm__("Fn_710093FF48");

struct Obj93FB6C {
    u8 mPad00[0xAA0];
    u64 mUnkAA0;  // 0xAA0
    u32 mUnkAA8;  // 0xAA8
    u8 mPadAAC[0x4];
    u64 mUnkAB0;  // 0xAB0
    u8 mPadAB8[0x30];
    u32 mUnkAE8;  // 0xAE8
    u8 mPadAEC[0x4];
    u64 mUnkAF0;  // 0xAF0
};

void Fn_710093FB6C(Obj93FB6C* self, u64 a1) __asm__("Fn_710093FB6C");

// 0x710093FB6C
void Fn_710093FB6C(Obj93FB6C* self, u64 a1) {
    alignas(4) u8 loc1C[0x4];
    u64 v0 = (u64)(s32)self->mUnkAE8;
    u64 m14;
    u64 m13;
    if ((u32)v0 == 0) {
        m14 = 0;  // cold
        m13 = 0;  // cold
    } else {
        u64 t1 = v0 & 0xFFFFFFFFull;
        u8* vla0 = (u8*)__builtin_alloca(((v0 << 2) + 0xFull) & 0xFFFFFFFFFFFFFFF0ull);
        if (!((s32)(u32)t1 < (s32)1)) {
            u8* v1 = (u8*)self->mUnkAF0;
            u64 t4 = t1 << 2;
            u8* v2 = (u8*)self->mUnkAB0;
            u64 v3 = self->mUnkAA0;
            u64 l0 = 0;
            for (;;) {
                u8* t5 = (u8*)((u64)(v1) + l0);
                u64 v4 = (u64)(s32)At<u32>(t5, 0);
                u8* t6 = (u8*)((u64)(v2) + (v4 << 2));
                u64 v5 = (u64)(s32)At<u32>(t6, 0);
                u8* t7 = (u8*)((u64)(v3 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x8Cu));
                u32 v6 = At<u32>(t7, 0x7C);
                u8* t8 = (u8*)((u64)(vla0) + l0);
                At<u32>(t8, 0) = v6;
                if (t4 != (u64)((u64)l0 + 0x4)) {
                    l0 = (u64)((u64)l0 + 0x4);
                    continue;
                }
                break;
            }
        }
        m14 = v0;
        m13 = (u64)vla0;
    }
    u64 v7 = self->mUnkAB0;
    u64 v8 = (u64)(s32)self->mUnkAA8;
    u64 r0 = Fn_710093FCF0(v7, v7 + (v8 << 2), a1, self);
    u64 v9 = self->mUnkAB0;
    u64 v10 = (u64)(s32)self->mUnkAA8;
    if ((v9 + (v10 << 2)) != r0) {
        self->mUnkAA8 = (u32)((r0 - v9) >> 2);  // warm 1
    }
    if ((u32)v0 != 0) {
        self->mUnkAE8 = 0;  // warm 2
        if (m14 != 0) {  // warm 2
            u64 t13 = m13 + (m14 << 2);  // warm 2
            u64 l1 = m13;  // warm 2
            for (;;) {  // warm 2
                u32 v11 = self->mUnkAA8;  // warm 2
                if (!((s32)v11 < (s32)1)) {  // warm 2
                    u8* v12 = (u8*)self->mUnkAB0;  // warm 2
                    u64 v13 = self->mUnkAA0;  // warm 2
                    u32 v14 = At<u32>(l1, 0);  // warm 2
                    u64 v15 = (u64)(s32)At<u32>(v12, 0);  // warm 2
                    u8* t14 = (u8*)((u64)(v13 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x8Cu));  // warm 2
                    u32 v16 = At<u32>(t14, 0x7C);  // warm 2
                    u64 m17;  // warm 2
                    if (v14 == v16) {  // warm 2
                        m17 = 0;  // warm 2
                        goto tail0;  // warm 2
                    }
                    {
                        u64 t15 = (u64)v11 - 1;  // warm 3
                        u64 l2 = 0;  // warm 3
                        for (;;) {  // warm 3
                            if (t15 == l2) {  // warm 3
                                break;
                            }
                            u8* t16 = (u8*)((u64)(v12 + 0x4) + (l2 << 2));  // warm 4
                            u64 v17 = (u64)(s32)At<u32>(t16, 0);  // warm 4
                            u8* t17 = (u8*)((u64)(v13 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x8Cu));  // warm 4
                            if (v14 != At<u32>(t17, 0x7C)) {  // warm 4
                                l2 = (u64)((u64)l2 + 0x1);  // warm 4
                                continue;
                            }
                            m17 = (u64)((u64)l2 + 0x1);  // warm 5
                            goto tail0;  // warm 5
                        }
                        goto tail1;  // warm 6
                    }
                    tail0:;
                    {
                        At<u32>(loc1C, 0) = (u32)m17;  // warm 7
                        Fn_710093FF48((u8*)self + 0xAE8, loc1C);  // warm 7
                    }
                    tail1:;
                }
                if ((u64)l1 + 0x4 != t13) {  // warm 8
                    l1 = (u64)((u64)l1 + 0x4);  // warm 8
                    continue;
                }
                break;
            }
        }
    }
}

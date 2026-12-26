// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 FreeGameMemory(u64) __asm__("Fn_71000FBF14");
u64 Fn_710045E728(u64) __asm__("Fn_710045E728");
u64 Fn_710045EB98(void*, u64) __asm__("Fn_710045EB98");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 PtrArrayEFFA50_Reserve(void*, u64) __asm__("_ZN14PtrArrayEFFA507ReserveEm");

struct Obj45E85C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
};

void Fn_710045E85C(Obj45E85C* self) __asm__("Fn_710045E85C");

// 0x710045E85C
void Fn_710045E85C(Obj45E85C* self) {
    u64 v0 = self->mUnk00;
    if (v0 != 0) {
        Fn_710045E728(v0);
        u64 v1 = (u64)(s32)self->mUnk10;
        u64 v2 = (u64)(s32)self->mUnk14;
        u64 v3 = (u64)Got_7101822E08;
        u64 m11;
        u64 m10;
        if ((u64)((u64)v1 + 0x1) > v2) {
            u64 t0 = (u64)((u64)((u64)v1 + 0x1) << 4);
            u64 r1 = AllocGameMemory(t0, 1, 0xF, 0);
            u64 v4 = self->mUnk18;
            u64 v5 = (u64)(s32)self->mUnk10;
            u64 m7;
            if ((u32)v5 != 0) {
                u64 t1 = v4 + (v5 << 4);
                u64 l0 = v4;
                u64 l1 = r1;
                for (;;) {
                    At<u64>(l1, 0) = At<u64>(l0, 0);
                    At<u64>(l1, 0x8) = At<u64>(l0, 0x8);
                    At<u64>(l0, 0) = 0;
                    At<u64>(l0, 0x8) = v3;
                    ADD_REF_COUNT(v3);
                    if ((u64)l0 + 0x10 != t1) {
                        u64 nl1 = (u64)l1 + 0x10;
                        l0 = (u64)l0 + 0x10;
                        l1 = nl1;
                        continue;
                    }
                    break;
                }
                u64 v8 = self->mUnk18;
                u64 v9 = (u64)(s32)self->mUnk10;
                u64 m6;
                if ((u32)v9 == 0) {
                    m6 = v8;
                } else {
                    u64 t6 = v8 + (v9 << 4);
                    u64 l2 = v8;
                    for (;;) {
                        ReleaseRefAtWarm1((u8*)l2 + 0x8);
                        if ((u64)((u64)l2 + 0x10) == t6) {
                            break;
                        }
                        l2 = (u64)((u64)l2 + 0x10);
                    }
                    m6 = self->mUnk18;
                }
                m7 = m6;
            } else {
                m7 = v4;
            }
            FreeGameMemory(m7);
            u32 v15 = self->mUnk10;
            self->mUnk18 = r1;
            self->mUnk14 = (u32)(u64)((u64)v1 + 0x1);
            m11 = (u64)v15;
            m10 = (u64)((u64)v1 + 0x1);
        } else {
            m11 = v1;
            m10 = (u64)(u32)v2;
        }
        u64 m14;
        if ((s32)(u32)m11 >= (s32)(u32)m10) {
            u32 t12 = (u32)(((u32)m10 == 0) ? 4 : ((u32)m10 << 1));
            u64 t13 = (u64)(s32)t12;
            Fn_710045EB98((u8*)self + 0x10, t13);
            m14 = (u64)self->mUnk10;
        } else {
            m14 = m11;
        }
        u64 v17 = self->mUnk18;
        self->mUnk10 = (u32)m14 + 1;
        u8* t15 = (u8*)((u64)(v17 + ((u64)(s32)(u32)m14 << 4)));
        At<u64>(t15, 0) = self->mUnk00;
        u64 v19 = self->mUnk08;
        At<u64>(t15, 0x8) = v19;
        ADD_REF_COUNT(v19);
        u64 v20 = (u64)(s32)self->mUnk20;
        u64 v21 = (u64)(s32)self->mUnk24;
        u64 m24;
        u64 m23;
        if ((u64)((u64)v20 + 0x1) > v21) {
            u64 t20 = (u64)((u64)((u64)v20 + 0x1) << 3);
            u64 r5 = AllocGameMemory(t20, 1, 0xF, 0);
            u64 v22 = self->mUnk28;
            u64 v23 = (u64)(s32)self->mUnk20;
            u64 m19;
            if ((u32)v23 != 0) {
                u64 t21 = v23 << 3;
                u64 l3 = v22;
                u64 l4 = t21;
                u64 l5 = r5;
                for (;;) {
                    u64 t22 = l4 - 8;
                    At<u64>(l5, 0) = At<u64>(l3, 0);
                    if (l4 == 8) {
                        break;
                    }
                    u64 nl3 = (u64)l3 + 0x8;
                    u64 nl5 = (u64)l5 + 0x8;
                    l3 = nl3;
                    l4 = t22;
                    l5 = nl5;
                }
                m19 = self->mUnk28;
            } else {
                m19 = v22;
            }
            FreeGameMemory(m19);
            u32 v26 = self->mUnk20;
            self->mUnk28 = r5;
            self->mUnk24 = (u32)(u64)((u64)v20 + 0x1);
            m24 = (u64)v26;
            m23 = (u64)((u64)v20 + 0x1);
        } else {
            m24 = v20;
            m23 = (u64)(u32)v21;
        }
        u64 m27;
        if ((s32)(u32)m24 >= (s32)(u32)m23) {
            u32 t24 = (u32)(((u32)m23 == 0) ? 4 : ((u32)m23 << 1));
            u64 t25 = (u64)(s32)t24;
            PtrArrayEFFA50_Reserve((u8*)self + 0x20, t25);
            m27 = (u64)self->mUnk20;
        } else {
            m27 = m24;
        }
        u8* v28 = (u8*)self->mUnk28;
        self->mUnk20 = (u32)m27 + 1;
        u8* t27 = (u8*)((u64)(v28) + ((u64)(s32)(u32)m27 << 3));
        At<u64>(t27, 0) = v0;
        if ((s32)DROP_REF_COUNT(self->mUnk08) <= 0) {
            u64 v30 = self->mUnk08;
            ((u64 (*)(u64))VtableEntry(v30, 0x8))(v30);
        }
        self->mUnk00 = 0;
        self->mUnk08 = v3;
        ADD_REF_COUNT(v3);
    }
}

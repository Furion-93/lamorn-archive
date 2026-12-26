// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710093F304(u64, u64) __asm__("Fn_710093F304");
u64 ConfigArray_Reserve(void*, u64) __asm__("_ZN11ConfigArray7ReserveEm");
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj4A5544 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x44];
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

u64 Init4A5544(Obj4A5544* self, u8* a1);

// 0x71004A5544
u64 Init4A5544(Obj4A5544* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnk04;
    u64 m135;
    if (v0 != 0) {
        u32 v1 = self->mUnk50;
        u32 v2 = self->mUnk54;
        u32 m16;
        u64 m8;
        if ((s32)v1 >= (s32)v2) {
            u64 t2 = (u64)(s32)((v2 == 0) ? 4 : (v2 << 1));
            u64 r0 = ConfigArray_Reserve((u8*)self + 0x50, t2);
            m16 = self->mUnk50;
            m8 = r0;
        } else {
            m16 = v1;
            m8 = (u64)self;
        }
        u32 t3 = m16 + 1;
        u8* v4 = (u8*)self->mUnk58;
        self->mUnk50 = t3;
        u32 v5 = At<u32>(a1, 0);
        u8* t4 = (u8*)((u64)(v4) + ((u64)(s32)m16 << 2));
        At<u32>(t4, 0) = v5;
        self->mUnk60 = self->mUnk58;
        m135 = m8;
    } else {
        u8* v7 = (u8*)((u64)(s32)self->mUnk00);
        u64 m115;
        if ((u32)(u64)v7 + 0x1 >= 0x11u) {
            self->mUnk04 = 1;
            u32 v8 = self->mUnk54;
            u64 m32;
            if (v8 < (u32)(u64)v7 + 0x1) {
                u64 t5 = (u64)(v7 + 0x1) << 2;
                At<void*>(frame, 0x28) = v7 + 0x1;
                u64 r1 = AllocArrayTagged(t5, kAllocTag, 0);
                u64 v9 = self->mUnk58;
                u64 v10 = (u64)(s32)self->mUnk50;
                u64 m20;
                if ((u32)v10 == 0) {
                    m20 = v9;
                } else {
                    u64 l0 = v9;
                    u64 l1 = v10 << 2;
                    u64 l2 = r1;
                    for (;;) {
                        u32 v11 = At<u32>(l0, 0);
                        u64 t7 = l1 - 4;
                        At<u32>(l2, 0) = v11;
                        if (l1 == 4) {
                            break;
                        }
                        l0 = (u64)l0 + 0x4;
                        l1 = t7;
                        l2 = (u64)l2 + 0x4;
                    }
                    m20 = self->mUnk58;
                }
                u64 r2 = Free(m20);
                u64 v13 = At<u64>(frame, 0x28);
                self->mUnk58 = r1;
                self->mUnk54 = (u32)v13;
                m32 = r2;
            } else {
                m32 = (u64)self;
            }
            u64 v14 = (u64)(s32)self->mUnk08;
            u64 m58;
            if ((u32)v14 != 0) {
                At<void*>(frame, 0x8) = (u8*)self + 0x50;
                u64 m47;
                u64 l3 = m32;
                u64 l4 = (u64)self + 0xC;
                u64 l5 = v14 << 2;
                for (;;) {
                    u64 v15 = At<u64>(frame, 0x8);
                    At<u64>(frame, 0x28) = l5;
                    u64 r3 = Fn_710093F304(v15, l4);
                    u64 v16 = At<u64>(frame, 0x28);
                    u64 t9 = v16 - 4;
                    if (v16 == 4) {
                        m47 = r3;
                        break;
                    } else {
                        l3 = r3;
                        l4 = (u64)l4 + 0x4;
                        l5 = t9;
                        continue;
                    }
                }
                m58 = m47;
            } else {
                m58 = m32;
            }
            self->mUnk60 = self->mUnk58;
            u32 v18 = self->mUnk04;
            u64 m95;
            if (v18 == 0) {
                u32 v19 = At<u32>(a1, 0);
                u64 v20 = (u64)(s32)self->mUnk08;
                u8* t10 = (u8*)((u64)((u64)((u8*)self + 0x8) + (v20 << 2)));
                At<u32>(t10, 0x4) = v19;
                u32 v21 = self->mUnk08;
                self->mUnk08 = v21 + 1;
                m95 = m58;
            } else {
                u32 v22 = self->mUnk50;
                u32 v23 = self->mUnk54;
                u32 m85;
                u64 m77;
                if ((s32)v22 >= (s32)v23) {
                    u64 t14 = (u64)(s32)((v23 == 0) ? 4 : (v23 << 1));
                    u64 r4 = ConfigArray_Reserve((u8*)self + 0x50, t14);
                    m85 = self->mUnk50;
                    m77 = r4;
                } else {
                    m85 = v22;
                    m77 = m58;
                }
                u32 t15 = m85 + 1;
                u8* v25 = (u8*)self->mUnk58;
                self->mUnk50 = t15;
                u32 v26 = At<u32>(a1, 0);
                u8* t16 = (u8*)((u64)(v25) + ((u64)(s32)m85 << 2));
                At<u32>(t16, 0) = v26;
                self->mUnk60 = self->mUnk58;
                m95 = m77;
            }
            m115 = m95;
        } else {
            u32 v28 = At<u32>(a1, 0);
            u64 v29 = (u64)(s32)self->mUnk08;
            u8* t17 = (u8*)((u64)((u64)((u8*)self + 0x8) + (v29 << 2)));
            At<u32>(t17, 0x4) = v28;
            u32 v30 = self->mUnk08;
            self->mUnk08 = v30 + 1;
            m115 = (u64)self;
        }
        m135 = m115;
    }
    u32 v31 = self->mUnk00;
    self->mUnk00 = v31 + 1;
    return m135;
}

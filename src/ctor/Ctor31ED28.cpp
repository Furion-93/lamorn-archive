// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gRefValueBaseVtbl[] __asm__("g_7101776380");
extern u8 Vtable_71017763A0[] __asm__("g_71017763A0");
extern u64 G_71018238F8 __asm__("g_71018238F8");
u64 Fn_71000F01F0(u64, u64) __asm__("Fn_71000F01F0");
void Fn_710031FA20(void*) __asm__("Fn_710031FA20");
u64 Fn_710031FA9C(void*, void*) __asm__("Fn_710031FA9C");
u64 SlotCallables_InvokeAll(u64, u64) __asm__("_ZN13SlotCallables9InvokeAllEv");

struct Obj31ED28 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x130];
    u32 mUnk170;  // 0x170
    u8 mPad174[0x54];
    u32 mUnk1C8;  // 0x1C8
    u8 mPad1CC[0x4];
    u8 mUnk1D0;  // 0x1D0
    u8 mPad1D1[0x7];
    void* mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
    u64 mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    u32 mUnk1F8;  // 0x1F8
    u8 mPad1FC[0x4];
    u8 mUnk200;  // 0x200
    u8 mPad201[0x7];
    u64 mUnk208;  // 0x208
    u8 mUnk210;  // 0x210
};

u64 Init31ED28(Obj31ED28* self);

// 0x710031ED28
u64 Init31ED28(Obj31ED28* self) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk38;
    if ((At<u32>(At<u8*>(v0, 0xF0), 0x4) - 1) > 1) {
        return (u64)self;
    }
    if (At<u8>(v0, 0x1E0) != 0) {
        u8* v4 = (u8*)G_71018238F8;
        u32 v5 = self->mUnk210;
        u8* v6 = At<u8*>(v4, 0);
        u64 m18;
        u64 m16;
        u64 m15;
        u64 m17;
        if (v5 != 0) {
            At<void*>(frame, 0x18) = (u8*)v0 + 0x180;
            At<u64>(frame, 0x8) = v0;
            At<void*>(frame, 0x10) = (u8*)self + 0x170;
            u64 r0 = Fn_710031FA9C((u8*)self + 0x170, v6 + 0xA30);
            u64 v7 = At<u64>(frame, 0x8);
            u64 v8 = At<u64>(frame, 0x10);
            u64 v9 = At<u64>(frame, 0x18);
            m18 = v8;
            m16 = v9;
            m15 = r0;
            m17 = v7;
        } else {
            self->mUnk1D0 = (u8)At<u8>(v6, 0xA90);
            if (At<u8>(v6, 0xA90) != 0) {
                u64 v12 = (u64)(s32)At<u32>(v6, 0xA30);
                self->mUnk170 = (u32)v12;
                if ((u32)v12 != 0) {
                    u64 l0 = (u64)self + 0x178;
                    u64 l1 = (u64)v6 + 0xA38;
                    u64 l2 = v12;
                    for (;;) {
                        At<void*>(l0, 0) = gRefValueBaseVtbl;
                        At<u64>(l0, 0x8) = At<u64>(l1, 0x8);
                        u64 v14 = At<u64>(l1, 0x10);
                        At<u64>(l0, 0x10) = v14;
                        for (;;) {
                            u32 t1 = __atomic_load_n(&At<u32>(v14, 0x8), __ATOMIC_ACQUIRE);
                            u32 t2 = t1 + 1;
                            u32 t3 = t1;
                            u32 t4 = (u32)!__atomic_compare_exchange_n(&At<u32>(v14, 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t4 == 0) {
                                break;
                            }
                        }
                        u64 v15 = At<u64>(l1, 0x18);
                        At<void*>(l0, 0) = Vtable_71017763A0;
                        u64 t5 = l2 - 1;
                        At<u64>(l0, 0x18) = v15;
                        At<u32>(l0, 0x20) = At<u32>(l1, 0x20);
                        if (l2 == 1) {
                            break;
                        }
                        l0 = (u64)l0 + 0x28;
                        l1 = (u64)l1 + 0x28;
                        l2 = t5;
                    }
                }
                self->mUnk1C8 = At<u32>(v6, 0xA88);
            }
            self->mUnk200 = (u8)At<u8>(v6, 0xAC0);
            if (At<u8>(v6, 0xAC0) != 0) {
                self->mUnk1D8 = gRefValueBaseVtbl;
                self->mUnk1E0 = At<u64>(v6, 0xAA0);
                u64 v21 = At<u64>(v6, 0xAA8);
                self->mUnk1E8 = v21;
                for (;;) {
                    u32 t6 = __atomic_load_n(&At<u32>(v21, 0x8), __ATOMIC_ACQUIRE);
                    u32 t7 = t6 + 1;
                    u32 t8 = t6;
                    u32 t9 = (u32)!__atomic_compare_exchange_n(&At<u32>(v21, 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t9 == 0) {
                        break;
                    }
                }
                self->mUnk1F0 = At<u64>(v6, 0xAB0);
                self->mUnk1D8 = Vtable_71017763A0 + 0x20;
                self->mUnk1F8 = At<u32>(v6, 0xAB8);
            }
            self->mUnk208 = At<u64>(v6, 0xAC8);
            self->mUnk210 = 1;
            m18 = (u64)self + 0x170;
            m16 = (u64)v0 + 0x180;
            m15 = (u64)self;
            m17 = v0;
        }
        if (m18 == m16) {
            return m15;
        }
        if (At<u8>(m17, 0x1E0) == 0) {
            return SlotCallables_InvokeAll(m18, m16);
        }
        return Fn_71000F01F0(m18, m16);
    }
    u32 v26 = self->mUnk210;
    u64 m19;
    if (v26 != 0) {
        At<void*>(frame, 0x18) = self;
        Fn_710031FA20((u8*)self + 0x170);
        m19 = At<u64>(frame, 0x18);
    } else {
        m19 = (u64)self;
    }
    At<u8>(m19, 0x210) = 0;
    return m19;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
Pair2 Fn_7100B5EBB0(u64) __asm__("Fn_7100B5EBB0");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB5E9E8 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u8 mPad90[0x40];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0xC];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x4];
    u64 mUnkE8;  // 0xE8
};

u64 InitB5E9E8(ObjB5E9E8* self, u64 a1, u8* a2);

// 0x7100B5E9E8
u64 InitB5E9E8(ObjB5E9E8* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        case 0x5844454C: {  // 'XDEL'
            u64 v1 = self->mUnk48;
            u64 m0;
            if (v1 == 0) {
                m0 = v1;
            } else {
                u64 r6 = ((u64 (*)(u64, void*))VtableEntry(v1, 0x8))(v1, (u8*)self + 0x40);
                m0 = r6;
            }
            u64 v4 = (u64)(s32)self->mUnkE0;
            self->mUnk48 = 0;
            if ((u32)v4 != 0) {
                u8* v5 = (u8*)self->mUnkE8;
                u64 m2;
                u64 m3;
                u64 l0 = m0;
                u64 l1 = (v4 + (v4 << 2)) << 4;
                u64 l2 = (u64)v5 + 0x8;
                for (;;) {
                    At<u64>(frame, 0x18) = l2;
                    Pair2 p7 = Fn_7100B5EBB0(l2);
                    u64 r7 = p7.x;
                    u64 y7 = p7.y;
                    u8* v6 = At<u8*>(frame, 0x18);
                    u64 t2 = l1 - 0x50ull;
                    if (l1 == 0x50ull) {
                        m2 = r7;
                        m3 = y7;
                        break;
                    }
                    l0 = r7;
                    l1 = t2;
                    l2 = (u64)v6 + 0x50;
                }
                u64 v7 = self->mUnkE8;
                self->mUnkD0 = 0;
                u64 v8 = (u64)(s32)self->mUnkE0;
                if ((u32)v8 != 0) {
                    u64 l3 = m2;
                    u64 l4 = m3;
                    u64 l5 = v7;
                    u64 l6 = (v8 + (v8 << 2)) << 4;
                    for (;;) {
                        u64 v9 = At<u64>(l5, 0);
                        u64 m6;
                        u64 m7;
                        if (v9 != 0) {
                            At<u64>(l5, 0) = 0;
                            Pair2 p8 = ((Pair2 (*)(u64))VtableEntry(v9, 0x8))(v9);
                            m6 = p8.x;
                            m7 = p8.y;
                        } else {
                            m6 = v9;
                            m7 = l4;
                        }
                        u64 t5 = l6 - 0x50ull;
                        if (l6 == 0x50ull) {
                            break;
                        }
                        l3 = m6;
                        l4 = m7;
                        l5 = (u64)l5 + 0x50;
                        l6 = t5;
                    }
                }
            } else {
                self->mUnkD0 = 0;
            }
            u64 v12 = self->mUnk80;
            self->mUnkE0 = 0;
            if (v12 != 0) {
                self->mUnk80 = 0;
                ((void (*)(u64))VtableEntry(v12, 0x8))(v12);
            }
            u64 v15 = self->mUnk88;
            if (v15 != 0) {
                self->mUnk88 = 0;
                u64 v17 = (u64)VtableEntry(v15, 0x8);
                return ((u64 (*)(u64, u64))v17)(v15, v17);
            }
            return v15;
        }
        default:  // cold
            return Fn_710042FD18(self);  // cold
    }
}

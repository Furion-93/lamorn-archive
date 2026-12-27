// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u64 G_7101833110 __asm__("g_7101833110");
u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100613F68(void*, f32, f32) __asm__("Fn_7100613F68");
u64 Fn_7100614028(void*, void*, void*, u64, u64) __asm__("Fn_7100614028");
u64 Fn_71006141D8(void*, u64) __asm__("Fn_71006141D8");
u64 Fn_7100614298(void*, u64, f32, f32) __asm__("Fn_7100614298");
void Fn_71006142E4(void*, f32, f32) __asm__("Fn_71006142E4");
u64 Fn_7100FB86E4(void*, u64, void*, u64, u64) __asm__("Fn_7100FB86E4");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj613C9C {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xD8];
    u8 mUnk110;  // 0x110
    u8 mUnk111;  // 0x111
    u8 mUnk112;  // 0x112
};

u64 Init613C9C(Obj613C9C* self, u64 a1, u8* a2, u64 a3, u64 a4, f32 f0, f32 f1);

// 0x7100613C9C
u64 Init613C9C(Obj613C9C* self, u64 a1, u8* a2, u64 a3, u64 a4, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x6CC14693:
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                u32 v9 = self->mUnk110;
                self->mUnk111 = 0;
                if (v9 == 0) {
                    return (u64)self;
                }
                if (self->mUnk112 != 0) {
                    u64 v11 = G_7101833110;
                    u64 v12 = (u64)(s32)At<u32>(v11, 0x190);
                    if ((u32)v12 != 0) {
                        u32 v13 = self->mUnk18;
                        u64 t4 = (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0xD8u;
                        u64 l0 = t4;
                        for (;;) {
                            u8* t5 = (u8*)(v11 + l0);
                            if (At<u8>(t5, 0x190) != 0) {
                                if (At<u8>(t5, 0xC0) == 0) {
                                    u64 t6 = l0 - 0xD8ull;
                                    if (l0 != 0xD8ull) {
                                        l0 = t6;
                                        continue;
                                    }
                                    break;
                                }
                                if (At<u32>(t5, 0xBC) != v13) {
                                    u64 t7 = l0 - 0xD8ull;
                                    if (l0 != 0xD8ull) {
                                        l0 = t7;
                                        continue;
                                    }
                                    break;
                                }
                                At<u8>(t5, 0xC0) = 0;
                                break;
                            }
                            u64 t8 = l0 - 0xD8ull;
                            if (l0 == 0xD8ull) {
                                break;
                            }
                            l0 = t8;
                        }
                    }
                    self->mUnk112 = 0;
                }
                u8* v17 = (u8*)self->mUnk30;
                u32 v18 = At<u8>(v17, 0x8E);
                u64 m8;
                if (v18 != 0) {
                    f32 v19 = At<f32>(v17, 0x70);
                    At<void*>(frame, 0x8) = self;
                    Fn_71006142E4((u8*)self + 0xEC, v19, f1);
                    m8 = At<u64>(frame, 0x8);
                } else {
                    m8 = (u64)self;
                }
                u64 v21 = At<u64>(m8, 0x48);
                At<u8>(m8, 0x110) = 0;
                At<u32>(m8, 0x10C) = 0;
                if (v21 == 0) {
                    return m8;
                }
                u64 v23 = (u64)VtableEntry(v21, 0x10);
                return ((u64 (*)(u64, void*, u64, u64))v23)(v21, (u8*)m8 + 0x40, 1, v23);
            }
            if (At<u8>((u8*)self->mUnk30, 0x8D) != 0) {
                self->mUnk111 = 0;
            }
            return (u64)self;
        case 0x106F4C2A:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                if (At<u8>((u8*)self->mUnk30, 0x8D) != 0) {  // cold
                    self->mUnk111 = 1;  // cold
                }  // cold
                return (u64)self;  // cold
            }  // cold
            self->mUnk111 = 1;  // cold
            return Fn_7100614028(self, (u8*)self + 0x80, a2, a3, a4);  // cold
        case 0x5844454C:  // 'XDEL'  // cold
            return Fn_7100613F68(self, f0, f1);  // cold
        case 0xF71B90C9:  // cold
            return Fn_71006141D8(self, At<u64>(a2, 0x48));  // cold
        case 0xBB29987E:  // cold
            return Fn_7100614298(self, At<u64>(a2, 0x48), f0, f1);  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        case 0xA5159F79:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            return Fn_7100FB86E4(self, 0, a2, a3, a4);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return HandleICTV(self);  // cold
        case 0xA32F4A03:  // cold
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // cold
                return (u64)self;  // cold
            }  // cold
            return Fn_7100FB86E4(self, 1, a2, a3, a4);  // cold
        default:  // cold
            return Fn_710042FD18();  // cold
    }
}

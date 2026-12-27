// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_710058FD68(void*, void*) __asm__("Fn_710058FD68");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj58FC10 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
};

u64 Init58FC10(Obj58FC10* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x710058FC10
u64 Init58FC10(Obj58FC10* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x41435456:  // 'ACTV'  // cold
            return HandleACTV(self);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return ActivateObject3C29A0(self);  // cold
        case 0x49435456:  // 'ICTV'
            return HandleICTV(self);
        case 0x49434D50:  // 'ICMP'  // cold
            return Node55868C_ClearPending(self);  // cold
        case 0xBE0746D7:  // cold
            return Fn_710058FD68(self, a1);  // cold
        case 0x5844454C: {  // 'XDEL'  // cold
            u8* t0 = (u8*)((u64)(a1) + 0x6F0298ull);  // cold
            u8* v2 = At<u8*>(At<u8*>(t0, 0), 0x8);  // cold
            u64 v3 = At<u64>(v2, 0x18);  // cold
            u64 v4 = (u64)(s32)At<u32>(v2, 0x10);  // cold
            void* m24;  // cold
            if ((u32)v4 == 0) {  // cold
                u64 t1 = v3 + (v4 << 2);  // cold
                if (v3 != t1) {  // cold
                    u64 t3 = (s64)(v3 - v3) >> 2;  // cold
                    u64 m2;  // cold
                    if (t1 == (u64)((u8*)v3 + 0x4)) {  // cold
                        m2 = t3;  // cold
                    } else {  // cold
                        u64 l0 = t3;  // cold
                        u64 l1 = (u64)v3 + 0x4;  // cold
                        for (;;) {  // cold
                            u32 v5 = At<u32>(l1, 0);  // cold
                            u8* t4 = (u8*)((u64)((u8*)v3) + (l0 << 2));  // cold
                            At<u32>(t4, 0) = v5;  // cold
                            u64 v6 = At<u64>(v2, 0x18);  // cold
                            u64 v7 = (u64)(s32)At<u32>(v2, 0x10);  // cold
                            if ((u64)((u8*)l1 + 0x4) != (v6 + (v7 << 2))) {  // cold
                                l0 = (u64)l0 + 0x1;  // cold
                                l1 = (u64)l1 + 0x4;  // cold
                                continue;  // cold
                            }  // cold
                            break;  // cold
                        }  // cold
                        m2 = (u64)l0 + 0x1;  // cold
                    }  // cold
                    At<u32>(v2, 0x10) = (u32)m2;  // cold
                }  // cold
                m24 = self;  // cold
            } else {  // cold
                u32 v8 = self->mUnk18;  // cold
                u64 l2 = v3;  // cold
                u64 l3 = v4 << 2;  // cold
                for (;;) {  // cold
                    if (At<u32>(l2, 0) == v8) {  // cold
                        u64 t7 = v3 + (v4 << 2);  // cold
                        if (l2 == t7) {  // cold
                            break;  // cold
                        }  // cold
                        u64 t9 = (s64)(l2 - v3) >> 2;  // cold
                        u64 m11;  // cold
                        if (t7 == (u64)((u8*)l2 + 0x4)) {  // cold
                            m11 = t9;  // cold
                        } else {  // cold
                            u64 l4 = t9;  // cold
                            u64 l5 = (u64)l2 + 0x4;  // cold
                            for (;;) {  // cold
                                u32 v10 = At<u32>(l5, 0);  // cold
                                u8* t10 = (u8*)((u64)((u8*)v3) + (l4 << 2));  // cold
                                At<u32>(t10, 0) = v10;  // cold
                                u64 v11 = At<u64>(v2, 0x18);  // cold
                                u64 v12 = (u64)(s32)At<u32>(v2, 0x10);  // cold
                                if ((u64)((u8*)l5 + 0x4) != (v11 + (v12 << 2))) {  // cold
                                    l4 = (u64)l4 + 0x1;  // cold
                                    l5 = (u64)l5 + 0x4;  // cold
                                    continue;  // cold
                                }  // cold
                                break;  // cold
                            }  // cold
                            m11 = (u64)l4 + 0x1;  // cold
                        }  // cold
                        At<u32>(v2, 0x10) = (u32)m11;  // cold
                        break;  // cold
                    }  // cold
                    u64 t12 = l3 - 4;  // cold
                    if (l3 == 4) {  // cold
                        break;  // cold
                    }  // cold
                    l2 = (u64)l2 + 0x4;  // cold
                    l3 = t12;  // cold
                }  // cold
                m24 = self;  // cold
            }  // cold
            u64 v17 = At<u64>(At<u8*>(At<u8*>(At<u8*>(At<u8*>(m24, 0x20), 0x90), 0x88), 0x38), 0x230);  // cold
            u64 v19 = (u64)VtableEntry(v17, 0x38);  // cold
            return ((u64 (*)(u64, void*, u64, u64, u64, u64, u64, u64))v19)(v17, m24, v19, a3, a4, a5, a6, a7);  // cold
        }  // cold
        default:  // cold
            return Fn_710042FD18(self);  // cold
    }
}

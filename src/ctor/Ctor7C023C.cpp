// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kSlotOwnerDefaults[] __asm__("g_71013C1A10");
extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
void Fn_71001C8A10(u64, void*) __asm__("Fn_71001C8A10");
u64 Fn_7100664944(u64) __asm__("Fn_7100664944");
u64 Fn_71007C0474(void*, u64, u64) __asm__("Fn_71007C0474");
u64 Fn_71007C0580(u64, u64, void*) __asm__("Fn_71007C0580");
void Fn_710099ECE4(void*) __asm__("Fn_710099ECE4");
u64 HandleById7C0508(void*, u64) __asm__("_Z16HandleById7C0508RK11Table7C0508RKj");
void SlotOwner27BFCC_CloseAll(u64, u64) __asm__("_ZN15SlotOwner27BFCC8CloseAllEPv");
u64 RawMemcpy(u64, void*, u64) __asm__("memcpy");

struct Obj7C023C {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x2EC];
    u64 mUnk2F0;  // 0x2F0
    u8 mPad2F8[0xB0];
    u64 mUnk3A8;  // 0x3A8
    u8 mPad3B0[0x800];
    u64 mUnkBB0;  // 0xBB0
    u8 mPadBB8[0x1BD0];
    u32 mUnk2788;  // 0x2788
    u8 mPad278C[0x17C];
    u64 mUnk2908;  // 0x2908
    u64 mUnk2910;  // 0x2910
};

u64 Fn_71007C023C(Obj7C023C* self, u64 a1, u64 a2) __asm__("Fn_71007C023C");

// 0x71007C023C
u64 Fn_71007C023C(Obj7C023C* self, u64 a1, u64 a2) {
    u8* t0 = (u8*)((u64)((u64)self + 0x2830ull));
    u32 v0 = At<u8>(t0, 0xB0);
    u64 m10;
    if (v0 != 0) {
        u64 t1 = (u64)self + 0x2838ull;
        u64 r0 = HandleById7C0508(self, t1);
        u64 m4;
        if ((u32)r0 != (u32)a2) {
            m4 = r0;
        } else {
            u64 r1 = Fn_7100664944(t1);
            m4 = r1;
        }
        m10 = m4;
    } else {
        m10 = (u64)self;
    }
    u32 v1 = At<u8>(t0, 0);
    u64 m27;
    if (v1 == 0) {
        u64 r2 = Fn_71007C0474(self, self->mUnk2910, (u64)a2 & 0xFFFFFFFFull);
        m27 = r2;
    } else {
        u32 v3 = self->mUnk00;
        u64 m16;
        if ((s32)v3 < (s32)1) {
            m16 = (u64)kNoParam;
        } else {
            u64 v4 = self->mUnk3A8;
            u64 v5 = self->mUnk2F0;
            u32 v6 = self->mUnk2788;
            u64 m15;
            u64 l0 = 0;
            u64 l1 = v5;
            u64 l2 = v4;
            for (;;) {
                if ((u32)(At<u32>(l2, 0) + 1) == 0) {
                    if ((u64)v3 != (u64)((u8*)l0 + 0x1)) {
                        u64 nl0 = (u64)l0 + 0x1;
                        u64 nl1 = (u64)l1 + 0x14;
                        u64 nl2 = (u64)l2 + 0x4;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m15 = (u64)kNoParam;
                        break;
                    }
                } else {
                    if (At<u32>(l1, 0) == v6) {
                        if ((((u32)l0 >> 31) & 1) != 0) {
                            m15 = (u64)kNoParam;
                            break;
                        } else {
                            m15 = l2;
                            break;
                        }
                    } else {
                        if ((u64)v3 != (u64)((u8*)l0 + 0x1)) {
                            u64 nl0 = (u64)l0 + 0x1;
                            u64 nl1 = (u64)l1 + 0x14;
                            u64 nl2 = (u64)l2 + 0x4;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            m15 = (u64)kNoParam;
                            break;
                        }
                    }
                }
            }
            m16 = m15;
        }
        u32 v9 = At<u32>(m16, 0);
        u64 m21;
        if (v9 == (u32)a2) {
            u64 t3 = (u64)self + 0x2788ull;
            SlotOwner27BFCC_CloseAll((u64)self + 0x24C8ull, a1);
            Fn_710099ECE4(self);
            u64 r5 = Fn_7100664944(t3);
            At<u8>(t0, 0xC8) = 0;
            m21 = r5;
        } else {
            m21 = m10;
        }
        m27 = m21;
    }
    u64 v10 = self->mUnk2908;
    u32 v11 = At<u32>(v10, 0);
    u64 m38;
    if (v11 != 0) {
        u64 v12 = At<u64>(v10, 0xC80);
        u64 m33;
        u64 l3 = m27;
        u64 l4 = v12;
        u64 l5 = (u64)v11;
        u64 l6 = v12;
        for (;;) {
            u32 v13 = At<u32>(l4, 0x34);
            u64 m31;
            u64 m32;
            u64 m30;
            u64 m29;
            if (v13 == (u32)a2) {
                Fn_71001C8A10(l4, self);
                u64 r7 = Fn_71007C0580(v10, l4, (u8*)l4 + 0x58);
                u64 v14 = At<u64>(v10, 0xC80);
                m31 = (u64)At<u32>(v10, 0);
                m32 = v14;
                m30 = r7;
                m29 = r7;
            } else {
                m31 = l5;
                m32 = l6;
                m30 = (u64)l4 + 0x58;
                m29 = l3;
            }
            u64 t5 = m32 + (u64)(s64)(s32)(u32)m31 * (u64)(s64)(s32)0x58u;
            if (m30 == t5) {
                m33 = m29;
                break;
            } else {
                l3 = m29;
                l4 = m30;
                l5 = m31;
                l6 = m32;
                continue;
            }
        }
        m38 = m33;
    } else {
        m38 = m27;
    }
    u32 v16 = self->mUnk00;
    u64 m45;
    if ((s32)v16 < (s32)1) {
        m45 = m38;
    } else {
        u64 m43;
        u64 l7 = m38;
        u64 l8 = 0;
        u64 l9 = 0;
        u64 l10 = 0;
        u64 l11 = (u64)v16;
        for (;;) {
            u8* t6 = (u8*)((u64)&((f32*)(self->mUnk3A8))[l10]);
            u32 v18 = At<u32>(t6, 0);
            u64 m42;
            u64 m41;
            if (v18 == (u32)a2) {
                u64 v19 = self->mUnk2F0;
                u64 v20 = At<u64>(kNoRef, 0);
                u64 v21 = At<u64>(kNoRef, 0x8);
                u8* t7 = (u8*)(v19 + l8);
                At<u32>(t7, 0x10) = At<u32>(kNoRef, 0x10);
                At<u64>(t7, 0) = v20;
                At<u64>(t7, 0x8) = v21;
                u8* t8 = (u8*)((u64)((u8*)self->mUnk3A8) + (l10 << 2));
                At<u32>(t8, 0) = 0xFFFFFFFF;
                u64 v24 = self->mUnkBB0;
                u64 t9 = v24 + l9;
                u64 r8 = RawMemcpy(t9, kSlotOwnerDefaults, 0x30);
                At<u32>(t9, 0x30) = 0;
                m42 = (u64)self->mUnk00;
                m41 = r8;
            } else {
                m42 = l11;
                m41 = l7;
            }
            if ((s64)(u64)((u8*)l10 + 0x1) < (s64)(u64)(s32)(u32)m42) {
                l7 = m41;
                l8 = (u64)l8 + 0x14;
                l9 = (u64)l9 + 0x38;
                l10 = (u64)l10 + 0x1;
                l11 = m42;
                continue;
            } else {
                m43 = m41;
                break;
            }
        }
        m45 = m43;
    }
    return m45;
}

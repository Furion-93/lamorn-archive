// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_710182F000[] __asm__("g_710182F000");
extern u64 G_710182FB30 __asm__("g_710182FB30");
u64 Fn_710000E460(u64, u64) __asm__("Fn_710000E460");
u64 Fn_7100015BC8() __asm__("Fn_7100015BC8");
u64 Fn_7100B7F0BC(u64, void*, void*) __asm__("Fn_7100B7F0BC");
void RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj52C54 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x24];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mPad58[0x38];
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u8 mPad98[0x60];
    u16 mUnkF8;  // 0xF8
    u8 mPadFA[0x2];
    u32 mUnkFC;  // 0xFC
    u8 mPad100[0x6C];
    u8 mUnk16C;  // 0x16C
};

u64 Fn_7100052C54(Obj52C54* self, u64 a1, u8* a2, u8* a3, u32 a4) __asm__("Fn_7100052C54");

// 0x7100052C54
u64 Fn_7100052C54(Obj52C54* self, u64 a1, u8* a2, u8* a3, u32 a4) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x28];
    self->mUnk00 = a1;
    self->mUnk08 = 0;
    self->mUnk10 = At<u64>(a3, 0);
    u64 v1 = (u64)(s32)At<u32>(a3, 0x8);
    self->mUnk18 = (u32)v1;
    if ((u32)v1 != 0) {
        u64 l0 = (u64)((u64)a3 + 0x10);
        u64 l1 = v1;
        u64 l2 = (u64)((u64)self + 0x20);
        for (;;) {
            u64 v2 = At<u64>((void*)l0, 0);
            u64 v3 = At<u64>((void*)l0, 0x8);
            u64 t0 = l1 - 1;
            At<u64>((void*)l2, 0) = v2;
            At<u64>((void*)l2, 0x8) = v3;
            if (l1 == 1) {
                break;
            } else {
                l0 = (u64)((u64)l0 + 0x10);
                l1 = t0;
                l2 = (u64)((u64)l2 + 0x10);
                continue;
            }
        }
    }
    self->mUnk40 = At<u32>(a3, 0x30);
    u64 v5 = At<u64>(a3, 0x38);
    u64 v6 = At<u64>(a3, 0x40);
    self->mUnk48 = v5;
    self->mUnk50 = v6;
    self->mUnk16C = (u8)((u32)At<u8>(a3, 0x15C));
    if (((u32)At<u8>(a3, 0x15C)) != 0) {
        RawMemcpy((u64)((u64)self + 0x58), (u64)((u64)a3 + 0x48), 0x38);
        u32 v9 = At<u32>(a3, 0x80);
        At<void*>(loc0, 0) = a3;
        self->mUnk90 = v9;
        u64 v10 = (u64)(s32)At<u32>(a3, 0x84);
        self->mUnk94 = (u32)v10;
        if ((u32)v10 != 0) {
            u64 v11 = At<u64>(loc0, 0);
            u64 l3 = (u64)((u64)self + 0x98);
            u8 (*l4)[0x30] = (u8 (*)[0x30])((u64)((u64)v11 + 0x88));
            u8 (*e4)[0x30] = l4 + (v10);
            for (; l4 != e4; ++l4) {
                RawMemcpy(l3, ((u64)l4), 0x30);
                l3 = (u64)((u64)l3 + 0x30);
            }
        }
        u8* v12 = At<u8*>(loc0, 0);
        self->mUnkF8 = (u16)((u32)At<u16>(v12, 0xE8));
        u64 v14 = (u64)(s32)At<u32>(v12, 0xEC);
        self->mUnkFC = (u32)v14;
        if ((u32)v14 != 0) {
            u64 l6 = (u64)((u64)At<u64>(loc0, 0) + 0xF0);
            u64 l7 = v14;
            u64 l8 = (u64)((u64)self + 0x100);
            for (;;) {
                u64 v16 = At<u64>((void*)l6, 0);
                u64 v17 = At<u64>((void*)l6, 0x8);
                u64 t2 = l7 - 1;
                At<u64>((void*)l8, 0) = v16;
                At<u64>((void*)l8, 0x8) = v17;
                if (l7 == 1) {
                    break;
                } else {
                    l6 = (u64)((u64)l6 + 0x10);
                    l7 = t2;
                    l8 = (u64)((u64)l8 + 0x10);
                    continue;
                }
            }
        }
        RawMemcpy((u64)((u64)self + 0x140), (u64)((u64)At<u64>(loc0, 0) + 0x130), 0x2C);
    }
    u8* r3 = (u8*)Fn_710000E460((u64)At<u32>(a2, 0), 0xFFFFFFFF);
    u64 v20 = At<u64>(r3, 0);
    At<void*>(loc8, 0x20) = a2;
    u64 v22 = (u64)VtableEntry(v20, 0x40);
    u64 r4 = ((u64 (*)(u64, u64, void*, void*))v22)(v20, a1, (loc8 + 0x20), (u8*)self + 0x10);
    u64 m79;
    u64 m77;
    u64 m85;
    if (!((((u32)r4 >> 0) & 1) == 0)) {
        m79 = v20;
        m77 = r4;
        goto tail0;
    }
    {
        u64 m61;
        u64 m69;
        if (G_710182FB30 != 0) {
            u64 v25 = (u64)VtableEntry(v20, 0x30);
            new ((loc8 + 0)) Result(((Result (*)(u64, void*, void*))v25)(v20, (loc8 + 0x20), (u8*)self + 0x10));
            if (((u32)At<u8>(loc8, 0x18)) == 0) {
                m61 = 0;
                goto tail1;
            } else {
                u64 v27 = G_710182FB30;
                u64 r6 = Fn_7100015BC8();
                u64 v29 = (u64)VtableEntry(v27, 0x20);
                u64 r7 = ((u64 (*)(u64, u64, void*, u64))v29)(v27, v20, (loc8 + 0), (u64)(u32)r6);
                if ((((u32)r7 >> 0) & 1) == 0) {
                    m61 = r7;
                    goto tail1;
                } else {
                    u64 v31 = (u64)VtableEntry(v20, 0x40);
                    u64 r8 = ((u64 (*)(u64, u64, void*, void*))v31)(v20, a1, (loc8 + 0x20), (u8*)self + 0x10);
                    if ((((u32)r8 >> 0) & 1) != 0) {
                        m79 = v20;
                        m77 = r8;
                        goto tail0;
                    } else {
                        m61 = r8;
                        goto tail1;
                    }
                }
            }
        } else {
            m61 = r4;
            goto tail1;
        }
        tail1:;
        {
            self->mUnk08 = 0;
            if (!((u32)((u32)a4 + 1) == 0)) {
                At<u32>(self, 0x10) = (u32)a4;
                u64 r9 = Fn_7100B7F0BC(a1, a2, (u8*)self + 0x10);
                m79 = r9;
                m77 = r9;
                goto tail0;
            }
            m69 = m61;
        }
        m85 = m69;
        goto tail5;
    }
    tail0:;
    {
        self->mUnk08 = m79;
        m85 = m77;
    }
    tail5:;
    return m85;
}

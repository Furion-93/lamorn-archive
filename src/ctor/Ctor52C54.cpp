// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182F000[] __asm__("g_710182F000");
extern u64 G_710182FB30 __asm__("g_710182FB30");
u64 Fn_710000E460(u64, u64) __asm__("Fn_710000E460");
u64 Fn_7100015BC8() __asm__("Fn_7100015BC8");
u64 Fn_7100B7F0BC(u64, void*, void*) __asm__("Fn_7100B7F0BC");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj52C54 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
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
    self->mUnk08 = 0x0;
    u64 v0 = At<u64>(a3, 0x0);
    At<u64>(self, 0x10) = v0;
    u64 v1 = (u64)(s32)At<u32>(a3, 0x8);
    self->mUnk18 = (u32)v1;
    if ((u32)v1 != 0) {
        u64 l0 = (u64)((u64)a3 + 0x10);
        u64 l1 = v1;
        u64 l2 = (u64)((u64)self + 0x20);
        for (;;) {
            u64 v2 = At<u64>((void*)l0, 0x0);
            u64 v3 = At<u64>((void*)l0, 0x8);
            u64 t0 = (u64)(l1 - 0x1ull);
            At<u64>((void*)l2, 0x0) = v2;
            At<u64>((void*)l2, 0x8) = v3;
            if (l1 == 0x1ull) {
                break;
            } else {
                u64 nl0 = (u64)((u64)l0 + 0x10);
                u64 nl1 = t0;
                u64 nl2 = (u64)((u64)l2 + 0x10);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
    }
    u32 v4 = At<u32>(a3, 0x30);
    self->mUnk40 = v4;
    u64 v5 = At<u64>(a3, 0x38);
    u64 v6 = At<u64>(a3, 0x40);
    self->mUnk48 = v5;
    self->mUnk50 = v6;
    u32 v7 = (u32)At<u8>(a3, 0x15C);
    self->mUnk16C = (u8)v7;
    u32 v8 = (u32)At<u8>(a3, 0x15C);
    if (v8 != 0) {
        Fn_memcpy((u64)((u64)self + 0x58), (u64)((u64)a3 + 0x48), 0x38);
        u32 v9 = At<u32>(a3, 0x80);
        At<void*>(loc0, 0x0) = a3;
        self->mUnk90 = v9;
        u64 v10 = (u64)(s32)At<u32>(a3, 0x84);
        self->mUnk94 = (u32)v10;
        if (!((u32)v10 == 0)) {
            u64 v11 = At<u64>(loc0, 0x0);
            u64 l3 = (u64)((u64)self + 0x98);
            u64 l4 = (u64)((u64)v11 + 0x88);
            u64 l5 = v10;
            for (;;) {
                Fn_memcpy(l3, l4, 0x30);
                u64 t1 = (u64)(l5 - 0x1ull);
                if (l5 != 0x1ull) {
                    u64 nl3 = (u64)((u64)l3 + 0x30);
                    u64 nl4 = (u64)((u64)l4 + 0x30);
                    u64 nl5 = t1;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v12 = At<u64>(loc0, 0x0);
        u32 v13 = (u32)At<u16>((void*)v12, 0xE8);
        self->mUnkF8 = (u16)v13;
        u64 v14 = (u64)(s32)At<u32>((void*)v12, 0xEC);
        self->mUnkFC = (u32)v14;
        if ((u32)v14 != 0) {
            u64 v15 = At<u64>(loc0, 0x0);
            u64 l6 = (u64)((u64)v15 + 0xF0);
            u64 l7 = v14;
            u64 l8 = (u64)((u64)self + 0x100);
            for (;;) {
                u64 v16 = At<u64>((void*)l6, 0x0);
                u64 v17 = At<u64>((void*)l6, 0x8);
                u64 t2 = (u64)(l7 - 0x1ull);
                At<u64>((void*)l8, 0x0) = v16;
                At<u64>((void*)l8, 0x8) = v17;
                if (l7 == 0x1ull) {
                    break;
                } else {
                    u64 nl6 = (u64)((u64)l6 + 0x10);
                    u64 nl7 = t2;
                    u64 nl8 = (u64)((u64)l8 + 0x10);
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                }
            }
        }
        u64 v18 = At<u64>(loc0, 0x0);
        Fn_memcpy((u64)((u64)self + 0x140), (u64)((u64)v18 + 0x130), 0x2C);
    }
    u32 v19 = At<u32>(a2, 0x0);
    u64 r3 = Fn_710000E460((u64)v19, 0xFFFFFFFF);
    u64 v20 = At<u64>((void*)r3, 0x0);
    At<void*>(loc8, 0x20) = a2;
    u64 v21 = At<u64>((void*)v20, 0x0);
    u64 v22 = At<u64>((void*)v21, 0x40);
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
        u64 v23 = G_710182FB30;
        u64 m61;
        u64 m69;
        if (v23 != 0) {
            u64 v24 = At<u64>((void*)v20, 0x0);
            u64 v25 = At<u64>((void*)v24, 0x30);
            new ((loc8 + 0x0)) Result(((Result (*)(u64, void*, void*))v25)(v20, (loc8 + 0x20), (u8*)self + 0x10));
            u32 v26 = (u32)At<u8>(loc8, 0x18);
            if (v26 == 0) {
                m61 = 0x0;
                goto tail1;
            } else {
                u64 v27 = G_710182FB30;
                u64 r6 = Fn_7100015BC8();
                u64 v28 = At<u64>((void*)v27, 0x0);
                u64 v29 = At<u64>((void*)v28, 0x20);
                u64 r7 = ((u64 (*)(u64, u64, void*, u64))v29)(v27, v20, (loc8 + 0x0), (u64)(u32)r6);
                if ((((u32)r7 >> 0) & 1) == 0) {
                    m61 = r7;
                    goto tail1;
                } else {
                    u64 v30 = At<u64>((void*)v20, 0x0);
                    u64 v31 = At<u64>((void*)v30, 0x40);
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
            self->mUnk08 = 0x0;
            if (!((u32)((u32)a4 + 0x1u) == 0)) {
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

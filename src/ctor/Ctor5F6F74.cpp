// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71001512F8[] __asm__("g_71001512F8");
extern u8 G_7100BEEC9C[] __asm__("g_7100BEEC9C");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_71017C8410[] __asm__("g_71017C8410");
void Fn_71005F71C8(void*, u64, u64, void*) __asm__("Fn_71005F71C8");
void Fn_71005F7230(void*, u64) __asm__("Fn_71005F7230");
void Fn_71005F72A4(void*, u64) __asm__("Fn_71005F72A4");
void Fn_71005F7318(void*, u64) __asm__("Fn_71005F7318");
void Fn_71005F73A4(void*, u64, u64, u64) __asm__("Fn_71005F73A4");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memset(void*, int, u64) __asm__("memset");

struct Obj5F6F74 {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    void* mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0xC0];
    f32 mUnk180;  // 0x180
    u32 mUnk184;  // 0x184
    u32 mUnk188;  // 0x188
    u8 mPad18C[0x3C];
    u64 mUnk1C8;  // 0x1C8
    u8 mPad1D0[0x4];
    u8 mUnk1D4;  // 0x1D4
    u8 mPad1D5[0x3];
    u64 mUnk1D8;  // 0x1D8
    f32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x4];
    u64 mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    u32 mUnk1F8;  // 0x1F8
    u32 mUnk1FC;  // 0x1FC
    u64 mUnk200;  // 0x200
    u8 mPad208[0x10];
    u8 mUnk218;  // 0x218
    u8 mPad219[0x13];
    u8 mUnk22C;  // 0x22C
    u8 mPad22D[0x3];
    u32 mUnk230;  // 0x230
    u8 mPad234[0x24];
    u64 mUnk258;  // 0x258
    u64 mUnk260;  // 0x260
    void* mUnk268;  // 0x268
};

u64 Fn_71005F6F74(Obj5F6F74* self, u8* a1) __asm__("Fn_71005F6F74");

// 0x71005F6F74
u64 Fn_71005F6F74(Obj5F6F74* self, u8* a1) {
    alignas(1) u8 loc1F[0x1];
    self->mUnk00 = G_71017BDA60;
    u32 v0 = (u32)At<u8>(a1, 0x40);
    self->mUnk08 = (u8)v0;
    u64 v1 = At<u64>(a1, 0x48);
    self->mUnk10 = v1;
    At<u8>(a1, 0x40) = 0x0;
    u32 v2 = (u32)self->mUnk1C;
    u32 v3 = At<u32>(a1, 0x18);
    u32 t0 = (u32)(v2 & 0xF8u);
    self->mUnk18 = v3;
    self->mUnk1C = (u8)t0;
    u32 v4 = (u32)At<u8>(a1, 0x3C);
    self->mUnk20 = 0x0;
    u32 t1 = (u32)(0xD0u | (v4 << 3));
    self->mUnk1C = (u8)t1;
    u32 v5 = (u32)At<u8>(a1, 0x50);
    self->mUnk28 = (u8)v5;
    u64 v6 = At<u64>(a1, 0x58);
    self->mUnk30 = v6;
    At<u8>(a1, 0x50) = 0x0;
    self->mUnk00 = G_71017C8410;
    u32 v7 = self->mUnk18;
    self->mUnk70 = G_71001512F8;
    self->mUnk78 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = self;
    self->mUnkB0 = G_7100BEEC9C;
    self->mUnkB8 = 0x0;
    u64 v8 = self->mUnk30;
    u32 v9 = At<u32>((void*)v8, 0x48);
    u32 v10 = (u32)At<u8>((void*)v8, 0x74);
    Fn_71005F73A4((u8*)self + 0xC0, (u64)v7, (u64)v9, (u64)v10);
    u64 v11 = self->mUnk30;
    f32 v12 = At<f32>((void*)v11, 0x6C);
    self->mUnk184 = 0x0;
    f32 t2 = v12 * v12;
    self->mUnk180 = t2;
    u32 v13 = (u32)At<u8>((void*)v11, 0x70);
    void* m0;
    if (v13 != 0) {
        m0 = (u8*)v11 + 0x48;  // cold
    } else {
        m0 = (u8*)v11 + 0x4C;
    }
    u32 v14 = At<u32>((void*)m0, 0x0);
    self->mUnk188 = v14;
    u64 v15 = (u64)(s32)At<u32>((void*)v11, 0x48);
    Fn_71005F7230((u8*)self + 0x190, v15);
    u64 v16 = self->mUnk30;
    u64 v17 = (u64)(s32)At<u32>((void*)v16, 0x48);
    Fn_71005F71C8((u8*)self + 0x1A0, v17, 0xFFFFFFFF, (loc1F + 0x0));
    u64 v18 = self->mUnk30;
    u64 v19 = (u64)(s32)At<u32>((void*)v18, 0x48);
    Fn_71005F7318((u8*)self + 0x1B0, v19);
    u64 v20 = self->mUnk30;
    At<u64>(self, 0x1C0) = 0x0;
    self->mUnk1C8 = 0x0;
    self->mUnk1D4 = 0x0;
    self->mUnk1D8 = 0x0;
    f32 v21 = At<f32>((void*)v20, 0x60);
    self->mUnk1E8 = 0x0;
    self->mUnk1F0 = 0x0;
    self->mUnk1E0 = v21;
    u64 v22 = (u64)(s32)At<u32>((void*)v20, 0x48);
    self->mUnk200 = 0x0;
    self->mUnk1F8 = (u32)v22;
    self->mUnk1FC = (u32)v22;
    u64 m5;
    if ((s32)(u32)v22 < (s32)0x1u) {
        m5 = v20;
    } else {
        u64 t3 = (u64)(v22 & 0xFFFFFFFFull);
        u64 t4 = (u64)(t3 << 1);
        u64 t5 = (u64)(t4 + (u64)(u32)(u32)v22);
        u64 t6 = (u64)(t5 << 2);
        u64 r4 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
        self->mUnk200 = r4;
        u64 l0 = r4;
        u64 l1 = v22;
        for (;;) {
            At<u32>((void*)l0, 0x8) = 0x0;
            u64 t7 = (u64)(l1 - 0x1ull);
            At<u64>((void*)l0, 0x0) = 0x0;
            if (l1 != 0x1ull) {
                u64 nl0 = (u64)((u64)l0 + 0xC);
                u64 nl1 = t7;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
        u64 v23 = self->mUnk30;
        m5 = v23;
    }
    u64 v24 = (u64)(s32)At<u32>((void*)m5, 0x48);
    Fn_71005F72A4((u8*)self + 0x208, v24);
    u64 v25 = self->mUnk30;
    u32 v26 = (u32)At<u8>((void*)v25, 0x71);
    self->mUnk230 = 0x0;
    self->mUnk258 = 0x0;
    self->mUnk260 = 0x0;
    At<u64>(self, 0x21C) = 0x0;
    At<u64>(self, 0x224) = 0x0;
    self->mUnk22C = 0x0;
    self->mUnk268 = (u8*)self + 0x234;
    self->mUnk218 = (u8)v26;
    u64 r6 = Fn_memset((u8*)self + 0x270, 0x0, 0xE0);
    u32 v27 = At<u32>((void*)v25, 0x48);
    u32 v28 = At<u32>(self, 0x1C4);
    u64 m14;
    if (v28 < v27) {
        u64 t8 = (u64)(s32)v27;  // warm 1
        u64 t9 = (u64)(t8 << 1);  // warm 1
        u64 r7 = Fn__ZnamPKcPv(t9, G_71013B3A56, 0x0);  // warm 1
        u64 v29 = self->mUnk1C8;  // warm 1
        u64 v30 = (u64)(s32)At<u32>(self, 0x1C0);  // warm 1
        u64 m8;  // warm 1
        if ((u32)v30 != 0) {  // warm 1
            u64 t10 = (u64)(v30 << 1);  // warm 1
            u8* l2 = (u8*)(v29);  // warm 1
            u64 l4 = r7;  // warm 1
            u8* e3 = (u8*)((u64)(l2 + (t10)));
            for (;;) {  // warm 1
                u32 v31 = (u32)At<u16>(l2, 0x0);  // warm 1
                At<u16>((void*)l4, 0x0) = (u16)v31;  // warm 1
                u8* nl2 = l2 + 0x2;
                if (nl2 != e3) {  // warm 1
                    u64 nl4 = (u64)((u64)l4 + 0x2);  // warm 1
                    l2 = nl2;  // warm 1
                    l4 = nl4;  // warm 1
                    continue;
                } else {
                    break;
                }
            }
            u64 v32 = self->mUnk1C8;  // warm 2
            m8 = v32;  // warm 2
        } else {
            m8 = v29;  // warm 3
        }
        u64 r8 = Fn_Free(m8);  // warm 4
        self->mUnk1C8 = r7;  // warm 4
        At<u32>(self, 0x1C4) = v27;  // warm 4
        m14 = r8;  // warm 4
    } else {
        m14 = r6;
    }
    return m14;
}

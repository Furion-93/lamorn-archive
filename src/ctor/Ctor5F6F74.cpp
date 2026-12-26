// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71001512F8[] __asm__("g_71001512F8");
extern u8 G_7100BEEC9C[] __asm__("g_7100BEEC9C");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
extern u8 Vtable_71017C8410[] __asm__("g_71017C8410");
void Fn_71005F71C8(void*, u64, u64, void*) __asm__("Fn_71005F71C8");
void Fn_71005F7230(void*, u64) __asm__("Fn_71005F7230");
void InitZeroed(void*, u64) __asm__("Fn_71005F72A4");
void Fn_71005F7318(void*, u64) __asm__("Fn_71005F7318");
void Fn_71005F73A4(void*, u64, u64, u64) __asm__("Fn_71005F73A4");
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 RawMemset(void*, int, u64) __asm__("memset");

struct Obj5F6F74 {
    void* mVtable;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad09[0x7];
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
    u8 mPad18C[0x34];
    u64 mUnk1C0;  // 0x1C0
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

struct Arg1_5F6F74 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x20];
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x7];
    u64 mUnk48;  // 0x48
    u8 mUnk50;  // 0x50
    u8 mPad51[0x7];
    u64 mUnk58;  // 0x58
};

u64 Fn_71005F6F74(Obj5F6F74* self, Arg1_5F6F74* a1) __asm__("Fn_71005F6F74");

// 0x71005F6F74
u64 Fn_71005F6F74(Obj5F6F74* self, Arg1_5F6F74* a1) {
    alignas(1) u8 loc1F[0x1];
    self->mVtable = Vtable_71017BDA60;
    self->mUnk08 = (u8)((u32)a1->mUnk40);
    self->mUnk10 = a1->mUnk48;
    a1->mUnk40 = 0;
    u32 v3 = a1->mUnk18;
    u32 t0 = (u32)(((u32)self->mUnk1C) & 0xF8u);
    self->mUnk18 = v3;
    self->mUnk1C = (u8)t0;
    u32 v4 = (u32)a1->mUnk3C;
    self->mUnk20 = 0;
    u32 t1 = (u32)(0xD0u | (v4 << 3));
    self->mUnk1C = (u8)t1;
    self->mUnk28 = (u8)((u32)a1->mUnk50);
    self->mUnk30 = a1->mUnk58;
    a1->mUnk50 = 0;
    self->mVtable = Vtable_71017C8410;
    u32 v7 = self->mUnk18;
    self->mUnk70 = G_71001512F8;
    self->mUnk78 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk80 = 0;
    self->mUnk88 = 0;
    self->mUnk90 = 0;
    self->mUnk98 = 0;
    self->mUnkA0 = 0;
    self->mUnkA8 = self;
    self->mUnkB0 = G_7100BEEC9C;
    self->mUnkB8 = 0;
    u8* v8 = (u8*)self->mUnk30;
    Fn_71005F73A4((u8*)self + 0xC0, (u64)v7, (u64)At<u32>(v8, 0x48), (u64)((u32)At<u8>(v8, 0x74)));
    u8* v11 = (u8*)self->mUnk30;
    f32 v12 = At<f32>(v11, 0x6C);
    self->mUnk184 = 0;
    self->mUnk180 = v12 * v12;
    u32 v13 = (u32)At<u8>(v11, 0x70);
    void* m0;
    if (v13 != 0) {
        m0 = v11 + 0x48;  // cold
    } else {
        m0 = v11 + 0x4C;
    }
    self->mUnk188 = At<u32>((void*)m0, 0);
    u64 v15 = (u64)(s32)At<u32>(v11, 0x48);
    Fn_71005F7230((u8*)self + 0x190, v15);
    u64 v17 = (u64)(s32)At<u32>((u8*)self->mUnk30, 0x48);
    Fn_71005F71C8((u8*)self + 0x1A0, v17, 0xFFFFFFFF, (loc1F + 0));
    u64 v19 = (u64)(s32)At<u32>((u8*)self->mUnk30, 0x48);
    Fn_71005F7318((u8*)self + 0x1B0, v19);
    u64 v20 = self->mUnk30;
    self->mUnk1C0 = 0;
    self->mUnk1C8 = 0;
    self->mUnk1D4 = 0;
    self->mUnk1D8 = 0;
    f32 v21 = At<f32>((void*)v20, 0x60);
    self->mUnk1E8 = 0;
    self->mUnk1F0 = 0;
    self->mUnk1E0 = v21;
    u64 v22 = (u64)(s32)At<u32>((void*)v20, 0x48);
    self->mUnk200 = 0;
    self->mUnk1F8 = (u32)v22;
    self->mUnk1FC = (u32)v22;
    u64 m5;
    if ((s32)(u32)v22 < (s32)1) {
        m5 = v20;
    } else {
        u64 t5 = (u64)(((v22 & 0xFFFFFFFFull) << 1) + (u64)(u32)v22);
        u64 r4 = AllocArrayTagged(t5 << 2, kAllocTag, 0);
        self->mUnk200 = r4;
        u64 l0 = r4;
        u64 l1 = v22;
        for (;;) {
            At<u32>((void*)l0, 0x8) = 0;
            u64 t7 = l1 - 1;
            At<u64>((void*)l0, 0) = 0;
            if (l1 == 1) {
                break;
            }
            l0 = (u64)((u64)l0 + 0xC);
            l1 = t7;
        }
        m5 = self->mUnk30;
    }
    u64 v24 = (u64)(s32)At<u32>((void*)m5, 0x48);
    InitZeroed((u8*)self + 0x208, v24);
    u8* v25 = (u8*)self->mUnk30;
    u32 v26 = (u32)At<u8>(v25, 0x71);
    self->mUnk230 = 0;
    self->mUnk258 = 0;
    self->mUnk260 = 0;
    At<u64>(self, 0x21C) = 0;
    At<u64>(self, 0x224) = 0;
    self->mUnk22C = 0;
    self->mUnk268 = (u8*)self + 0x234;
    self->mUnk218 = (u8)v26;
    u64 r6 = RawMemset((u8*)self + 0x270, 0, 0xE0);
    u32 v27 = At<u32>(v25, 0x48);
    u32 v28 = At<u32>(self, 0x1C4);
    u64 m14;
    if (v28 < v27) {
        u64 t8 = (u64)(s32)v27;  // warm 1
        u64 r7 = AllocArrayTagged(t8 << 1, kAllocTag, 0);  // warm 1
        u64 v29 = self->mUnk1C8;  // warm 1
        u64 v30 = (u64)(s32)At<u32>(self, 0x1C0);  // warm 1
        u64 m8;  // warm 1
        if ((u32)v30 != 0) {  // warm 1
            u8* l2 = (u8*)(v29);  // warm 1
            u64 l4 = r7;  // warm 1
            u8* e3 = (u8*)((u64)(l2 + (v30 << 1)));
            for (;;) {  // warm 1
                At<u16>((void*)l4, 0) = (u16)((u32)At<u16>(l2, 0));  // warm 1
                u8* nl2 = l2 + 0x2;
                if (nl2 == e3) {  // warm 1
                    break;
                }
                l2 = nl2;  // warm 1
                l4 = (u64)((u64)l4 + 0x2);  // warm 1
            }
            m8 = self->mUnk1C8;  // warm 2
        } else {
            m8 = v29;  // warm 3
        }
        u64 r8 = Free(m8);  // warm 4
        self->mUnk1C8 = r7;  // warm 4
        At<u32>(self, 0x1C4) = v27;  // warm 4
        m14 = r8;  // warm 4
    } else {
        m14 = r6;
    }
    return m14;
}

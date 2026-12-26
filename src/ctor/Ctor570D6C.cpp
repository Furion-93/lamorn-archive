// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100F2BF48[] __asm__("g_7100F2BF48");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
extern u8 Vtable_71017C3BB8[] __asm__("g_71017C3BB8");
void Fn_7100019F00(u64) __asm__("Fn_7100019F00");
u64 Fn_7100570F00(void*, u64) __asm__("Fn_7100570F00");
void ConstructAssetRef(u64, u64) __asm__("_ZN8AssetRefC1EOS_");
void Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj570D6C {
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
    u8 mPad78[0x8];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u8 mUnkC0;  // 0xC0
    u8 mPadC1[0x7];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u8 mUnkD8;  // 0xD8
};

struct Arg1_570D6C {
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

u64 Fn_7100570D6C(Obj570D6C* self, Arg1_570D6C* a1) __asm__("Fn_7100570D6C");

// 0x7100570D6C
u64 Fn_7100570D6C(Obj570D6C* self, Arg1_570D6C* a1) {
    alignas(16) u8 frame[0x40];
    self->mVtable = Vtable_71017BDA60;
    self->mUnk08 = (u8)((u32)a1->mUnk40);
    self->mUnk10 = a1->mUnk48;
    a1->mUnk40 = 0;
    self->mUnk18 = a1->mUnk18;
    self->mUnk1C = (u8)(self->mUnk1C & 0xF8u);
    u32 v4 = (u32)a1->mUnk3C;
    self->mUnk20 = 0;
    self->mUnk1C = (u8)(0xD0u | (v4 << 3));
    self->mUnk28 = (u8)((u32)a1->mUnk50);
    self->mUnk30 = a1->mUnk58;
    a1->mUnk50 = 0;
    self->mVtable = Vtable_71017C3BB8;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk70 = G_7100F2BF48;
    RawMemset((u8*)self + 0x78, 0, 0x48);
    self->mUnkC0 = 1;
    self->mUnkC8 = 0;
    self->mUnkD0 = 0;
    u8* v7 = (u8*)self->mUnk30;
    self->mUnkD8 = 0;
    u32 v8 = At<u32>(v7, 0x60);
    u64 m29;
    if (v8 != 0) {
        u64 t2 = (u64)(s32)v8;  // cold
        u64 r1 = AllocArrayTagged((t2 + (t2 << 1)) << 3, kAllocTag, 0);  // cold
        u64 v9 = self->mUnk88;  // cold
        u64 v10 = (u64)(s32)self->mUnk80;  // cold
        u64 m22;  // cold
        if ((u32)v10 != 0) {  // cold
            u8* t5 = (u8*)((u64)(v9 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x18u));  // cold
            u64 l0 = v9;  // cold
            u64 l1 = r1;  // cold
            for (;;) {  // cold
                At<u64>(frame, 0) = l1;  // cold
                At<u64>(frame, 0x8) = l0;  // cold
                ConstructAssetRef(l1, At<u64>(frame, 0x8));  // cold
                u8* v12 = At<u8*>(frame, 0);  // cold
                u8* v13 = At<u8*>(frame, 0x8);  // cold
                u64 v14 = At<u64>(v13, 0x10);  // cold
                At<u64>(v13, 0x10) = 0;  // cold
                At<u64>(v12, 0x10) = v14;  // cold
                if ((u8*)((u64)v13 + 0x18) != t5) {  // cold
                    l0 = (u64)v13 + 0x18;  // cold
                    l1 = (u64)v12 + 0x18;  // cold
                    continue;
                }
                break;
            }
            u64 v15 = self->mUnk88;  // warm 1
            u64 v16 = (u64)(s32)self->mUnk80;  // warm 1
            u64 m19;  // warm 1
            if ((u32)v16 == 0) {  // warm 1
                m19 = v15;  // warm 1
            } else {
                u64 l2 = v15;  // warm 2
                u64 l3 = (v16 + (v16 << 1)) << 3;  // warm 2
                for (;;) {  // warm 2
                    At<u64>(frame, 0x8) = l2;  // warm 2
                    Fn_7100019F00(l2);  // warm 2
                    u64 v17 = At<u64>(frame, 0x8);  // warm 2
                    u64 t8 = l3 - 0x18ull;  // warm 2
                    if (l3 == 0x18ull) {  // warm 2
                        break;
                    }
                    l2 = (u64)v17 + 0x18;  // warm 2
                    l3 = t8;  // warm 2
                }
                m19 = self->mUnk88;  // warm 3
            }
            m22 = m19;  // warm 4
        } else {
            m22 = v9;  // warm 5
        }
        Free(m22);  // warm 6
        u8* v19 = (u8*)self->mUnk30;  // warm 6
        self->mUnk88 = r1;  // warm 6
        self->mUnk84 = v8;  // warm 6
        u64 v20 = (u64)(s32)At<u32>(v19, 0x60);  // warm 6
        m29 = v20;  // warm 6
    } else {
        m29 = 0;
    }
    return Fn_7100570F00((u8*)self + 0x90, m29);
}

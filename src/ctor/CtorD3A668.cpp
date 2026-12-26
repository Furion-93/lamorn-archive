// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern ENGINE_API u8 gNullOwner[] __asm__("g_7101822E08");
u64 Fn_7100856C28(void*, u64) __asm__("Fn_7100856C28");
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjD3A668 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mUnk50;  // 0x50
    u8 mPad51[0x7];
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    void* mUnkA8;  // 0xA8
    u8 mPadB0[0xE0];
    u8 mUnk190;  // 0x190
    u8 mPad191[0x7];
    u64 mUnk198;  // 0x198
};

u64 InitD3A668(ObjD3A668* self, u8* a1, u32 a2, u32 a3, u8* a4);

// 0x7100D3A668
u64 InitD3A668(ObjD3A668* self, u8* a1, u32 a2, u32 a3, u8* a4) {
    self->mUnk00 = 0;
    u64 v0 = At<u64>(gNullOwner, 0);
    self->mUnk08 = 0;
    self->mUnk10 = v0;
    ADD_REF_COUNT(v0);
    self->mUnk18 = 0;
    self->mUnk20 = v0;
    ADD_REF_COUNT(v0);
    self->mUnk28 = 0;
    self->mUnk30 = v0;
    ADD_REF_COUNT(v0);
    self->mUnk50 = (u8)At<u8>(a4, 0x18);
    if (At<u8>(a4, 0x18) != 0) {
        self->mUnk38 = At<u64>(a4, 0);  // cold
        u64 v4 = At<u64>(a4, 0x8);  // cold
        self->mUnk40 = v4;  // cold
        self->mUnk48 = At<u64>(a4, 0x10);  // cold
        if (v4 != 0) {  // cold
            ADD_REF_COUNT(v4);  // cold
        }
    }
    u32 v6 = At<u32>(a1, 0);
    self->mUnk58 = v6;
    u64 v7 = (u64)(s32)At<u32>(a1, 0x4);
    self->mUnk60 = 0;
    self->mUnk5C = (u32)v7;
    if ((At<u32>(a1, 0) | At<u32>(a1, 0x4)) != 0) {
        u64 m14;
        u32 m16;
        if ((u32)v7 == 0) {
            m14 = 0;  // cold
            m16 = v6;  // cold
        } else {
            u64 r0 = AllocTagged((v7 + (v7 << 1)) << 3, 2, 1, 8, kAllocTag, G_710139F555);
            u32 v10 = self->mUnk58;
            m14 = r0;
            m16 = v10;
        }
        self->mUnk60 = m14;
        if (m16 != 0) {
            u64 v11 = At<u64>(a1, 0x8);
            u64 t19 = (u64)(s32)m16;
            u64 l0 = m14;
            u64 l1 = v11;
            u64 l2 = t19;
            for (;;) {
                At<u64>(l0, 0) = At<u64>(l1, 0);
                u64 v13 = At<u64>(l1, 0x8);
                At<u64>(l0, 0x8) = v13;
                At<u64>(l0, 0x10) = At<u64>(l1, 0x10);
                if (v13 != 0) {
                    ADD_REF_COUNT(v13);
                }
                u64 t24 = l2 - 1;
                if (l2 == 1) {
                    break;
                }
                l0 = (u64)l0 + 0x18;
                l1 = (u64)l1 + 0x18;
                l2 = t24;
            }
        }
    }
    self->mUnk68 = 0;
    self->mUnk80 = 0;
    self->mUnk90 = 0;
    self->mUnk98 = 0;
    self->mUnk70 = 0;
    self->mUnk88 = 0;
    self->mUnk78 = 0;
    self->mUnkA0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkA8 = G_71013BF994;
    RawMemset((u8*)self + 0xB0, 0, 0xE0);
    self->mUnk198 = 0;
    self->mUnk190 = 0xFF;
    Fn_7100856C28((u8*)self + 0x68, (u64)(u32)a2);
    Fn_7100856C28((u8*)self + 0x78, (u64)(u32)a2);
    return Fn_7100856C28((u8*)self + 0x88, (u64)(u32)a3);
}

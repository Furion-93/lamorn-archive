// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101833110[] __asm__("g_7101833110") __attribute__((aligned(8)));
u64 Bits256_Invert(void*) __asm__("_ZN7Bits2566InvertEv");

struct Obj6829F0 {
    u8 mPad00[0x20];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x278];
    u32 mUnk2A8;  // 0x2A8
    u8 mPad2AC[0x12];
    u8 mUnk2BE;  // 0x2BE
};

u64 Init6829F0(Obj6829F0* self, u8* a1, u8* a2);

// 0x71006829F0
u64 Init6829F0(Obj6829F0* self, u8* a1, u8* a2) {
    u64 v0 = (u64)(s32)self->mUnk20;
    void* m23;
    if ((u32)v0 == 0) {
        m23 = a1;
    } else {
        u64 v1 = self->mUnk28;
        u8* v2 = At<u8*>(G_7101833110, 0);
        void* m19;
        u64 l0 = v1;
        u64 l1 = v0;
        for (;;) {
            u64 nl0 = (u64)l0 + 0x1;
            u32 v3 = At<u8>(l0, 0);
            void* m16;
            if (v3 == 0) {
                m16 = a1;
            } else {
                u64 t0 = (u64)v3 >> 3;
                u32 t1 = 1 << (v3 & 31);
                u64 t2 = t0 & 0x1Cull;
                u8* t3 = (u8*)((u64)(a1) + t2);
                u32 t4 = At<u32>(t3, 0) | t1;
                u8* t5 = (u8*)((u64)(a1) + t2);
                At<u32>(t5, 0) = t4;
                u8* t6 = (u8*)((u64)(a2) + t2);
                u32 t7 = At<u32>(t6, 0) | t1;
                u8* t8 = (u8*)((u64)(a2) + t2);
                At<u32>(t8, 0) = t7;
                if (self->mUnk2A8 == 0) {
                    if (At<u32>(v2, 0) != 0) {
                        u8* t9 = (u8*)((u64)(v2 + 0x10) + (u64)v3);
                        u32 v8 = At<u8>(t9, 0);
                        if ((u64)v8 != 0xFFull) {
                            u64 v9 = At<u64>(v2, 0x8);
                            if (v9 != 0) {
                                u8* t10 = (u8*)((u64)(v9 + (u64)(u32)v8 * (u64)(u32)0xA4u));
                                u32 v10 = At<u32>(a1, 0);
                                u32 v11 = At<u32>(a1, 0x4);
                                At<u32>(a1, 0) = v10 | At<u32>(t10, 0x4);
                                At<u32>(a1, 0x4) = v11 | At<u32>(t10, 0x8);
                                u32 v14 = At<u32>(a1, 0x8);
                                u32 v15 = At<u32>(a1, 0xC);
                                At<u32>(a1, 0x8) = v14 | At<u32>(t10, 0xC);
                                u32 t14 = v15 | At<u32>(t10, 0x10);
                                u32 v18 = At<u32>(a1, 0x10);
                                u32 v19 = At<u32>(a1, 0x14);
                                At<u32>(a1, 0xC) = t14;
                                At<u32>(a1, 0x10) = v18 | At<u32>(t10, 0x14);
                                u32 t16 = v19 | At<u32>(t10, 0x18);
                                u32 v22 = At<u32>(a1, 0x18);
                                u32 v23 = At<u32>(a1, 0x1C);
                                At<u32>(a1, 0x14) = t16;
                                At<u32>(a1, 0x18) = v22 | At<u32>(t10, 0x1C);
                                At<u32>(a1, 0x1C) = v23 | At<u32>(t10, 0x20);
                            }
                        }
                    }
                }
                m16 = a1;
            }
            u64 t19 = l1 - 1;
            if (l1 == 1) {
                m19 = m16;
                break;
            }
            l0 = nl0;
            l1 = t19;
        }
        m23 = m19;
    }
    if (self->mUnk2BE != 0) {
        return Bits256_Invert(m23);  // cold
    }
    return (u64)self;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71017BC170[] __asm__("g_71017BC170");
void Fn_7100803760(u64, void*) __asm__("Fn_7100803760");
void Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 Fn_CInputStream_ReadLong(void*, u64, u64) __asm__("_ZN12CInputStream8ReadLongEv");
u32 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_ReadIdGuid16D604(void*, void*, u64) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Obj8035A0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

u64 Init8035A0(Obj8035A0* self, u64 a1);

// 0x71008035A0
u64 Init8035A0(Obj8035A0* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    At<u64>(frame, 0x18) = 0x0;
    Fn_7100803760(a1, (frame + 0x18));
    u64 v0 = At<u64>(frame, 0x18);
    At<u32>((void*)v0, 0x8) = 0x8DAC8AE3;
    At<void*>((void*)v0, 0x0) = G_71017BC170;
    At<u64>((void*)v0, 0x10) = 0x0;
    u32 v1 = At<u32>(G_71013CB294, 0x10);
    u64 v2 = At<u64>(G_71013CB294, 0);
    u64 v3 = At<u64>(G_71013CB294, 0x8);
    At<u64>((void*)v0, 0xC) = v2;
    At<u64>((void*)v0, 0x18) = 0x0;
    At<u64>((void*)v0, 0x14) = v3;
    At<u32>((void*)v0, 0x1C) = v1;
    At<u32>((void*)v0, 0x20) = 0x0;
    u32 r1 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)(r1 & 0xFFFFu);
    if (!((u32)(r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 v4 = (u32)self->mUnk29;
            At<u32>(frame, 0x4) = 0x0;
            u32 m0;
            if (v4 == 0) {
                Fn_CInputStream_Read(self, (frame + 0x4), 0x4, 0x0);  // cold
                u32 v5 = At<u32>(frame, 0x4);  // cold
                m0 = v5;  // cold
            } else {
                u64 v6 = self->mUnk20;
                u64 v7 = At<u64>(self, 0x8);
                u64 t1 = (u64)((u8*)v6) + v7;
                u32 v8 = At<u32>((void*)t1, 0x0);
                At<void*>(self, 0x8) = (u8*)v7 + 0x4;
                u64 v9 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v9 + 0x4;
                m0 = v8;
            }
            u32 v10 = self->mUnk38;
            u32 m1;
            if (v10 == 0) {
                u32 t2 = (u32)((u32)(m0) >> 24 | ((u32)(m0) >> 8 & 0xFF00) | ((u32)(m0) << 8 & 0xFF0000) | (u32)(m0) << 24);  // cold
                m1 = t2;  // cold
            } else {
                m1 = m0;
            }
            u32 v11 = (u32)self->mUnk29;
            At<u16>(frame, 0x4) = 0x0;
            u32 m2;
            u32 m4;
            u32 m3;
            if (v11 == 0) {
                At<u32>(frame, 0x0) = m1;  // cold
                Fn_CInputStream_Read(self, (frame + 0x4), 0x2, 0x0);  // cold
                u32 v12 = At<u32>(frame, 0x0);  // cold
                u32 v13 = (u32)At<u16>(frame, 0x4);  // cold
                u32 v14 = self->mUnk38;  // cold
                m2 = v13;  // cold
                m4 = v14;  // cold
                m3 = v12;  // cold
            } else {
                u64 v15 = self->mUnk20;
                u64 v16 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v15) + v16;
                u32 v17 = (u32)At<u16>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v16 + 0x2;
                u64 v18 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v18 + 0x2;
                m2 = v17;
                m4 = v10;
                m3 = m1;
            }
            u32 t4 = (u32)(u32)(((m2 >> 8) & 0x00FF00FF) | ((m2 & 0x00FF00FF) << 8));
            u32 t5 = (u32)((m4 != 0x0u) ? m2 : t4);
            if (m3 == 0x3593290Fu) {
                u32 r4 = Fn_CInputStream_ReadLong(self, 0x0, (u64)t5);
                At<u32>((void*)v0, 0x20) = r4;
            } else {
                if (m3 != 0xF5CBBFCu) {
                    Fn_CInputStream_ReadBuffered(self, 0x0, (u64)t5);  // cold
                } else {
                    Fn_ReadIdGuid16D604((frame + 0x4), self, (u64)t5);
                    u32 v19 = At<u32>(frame, 0x14);
                    At<u32>((void*)v0, 0x1C) = v19;
                    u64 v20 = At<u64>(frame, 0xC);
                    u64 v21 = At<u64>(frame, 0x4);
                    At<u64>((void*)v0, 0xC) = v21;
                    At<u64>((void*)v0, 0x14) = v20;
                }
            }
            u32 t6 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t6;
                continue;
            } else {
                break;
            }
        }
    }
    return v0;
}

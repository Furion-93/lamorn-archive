// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BC4F0[] __asm__("g_71017BC4F0");
f32 Fn_7100595648(void*) __asm__("Fn_7100595648");
void Fn_7100810C28(u64, void*) __asm__("Fn_7100810C28");
void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct Obj810A30 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

u64 Init810A30(Obj810A30* self, u64 a1);

// 0x7100810A30
u64 Init810A30(Obj810A30* self, u64 a1) {
    alignas(4) u8 loc4[0xC];
    alignas(8) u8 loc28[0x48];
    At<u64>(loc4, 0x4) = 0x0;
    Fn_7100810C28(a1, (loc4 + 0x4));
    u64 v0 = At<u64>(loc4, 0x4);
    At<u32>((void*)v0, 0x8) = 0x71A6CB3;
    At<void*>((void*)v0, 0x0) = G_71017BC4F0;
    At<u64>((void*)v0, 0xC) = 0x0;
    At<u64>((void*)v0, 0x11) = 0x0;
    u64 r1 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 v1 = (u32)self->mUnk29;
            At<u32>(loc28, 0x0) = 0x0;
            u32 m6;
            if (v1 == 0) {
                Fn_CInputStream_Read(self, (loc28 + 0x0), 0x4, 0x0);
                u32 v2 = At<u32>(loc28, 0x0);
                m6 = v2;
            } else {
                u64 v3 = self->mUnk20;
                u64 v4 = At<u64>(self, 0x8);
                u64 t1 = (u64)((u8*)v3) + v4;
                u32 v5 = At<u32>((void*)t1, 0x0);
                At<void*>(self, 0x8) = (u8*)v4 + 0x4;
                u64 v6 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v6 + 0x4;
                m6 = v5;
            }
            u32 v7 = self->mUnk38;
            u32 m8;
            if (v7 == 0) {
                u32 t2 = (u32)__builtin_bswap32(m6);
                m8 = t2;
            } else {
                m8 = m6;
            }
            u32 v8 = (u32)self->mUnk29;
            At<u16>(loc28, 0x4) = 0x0;
            u32 m15;
            u32 m18;
            u32 m17;
            if (v8 == 0) {
                At<u32>(loc4, 0x0) = m8;
                Fn_CInputStream_Read(self, (loc28 + 0x4), 0x2, 0x0);
                u32 v9 = At<u32>(loc4, 0x0);
                u32 v10 = (u32)At<u16>(loc28, 0x4);
                u32 v11 = self->mUnk38;
                m15 = v11;
                m18 = v10;
                m17 = v9;
            } else {
                u64 v12 = self->mUnk20;
                u64 v13 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v12) + v13;
                u32 v14 = (u32)At<u16>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v13 + 0x2;
                u64 v15 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v15 + 0x2;
                m15 = v7;
                m18 = v14;
                m17 = m8;
            }
            u32 m19;
            if (m15 == 0) {
                u32 t4 = (u32)(u32)(((m18 >> 8) & 0x00FF00FF) | ((m18 & 0x00FF00FF) << 8));
                m19 = t4;
            } else {
                m19 = m18;
            }
            if ((s32)m17 > (s32)0x44A3471Bu) {
                if (m17 == 0x44A3471Cu) {
                    f32 r4 = Fn_7100595648(self);
                    At<f32>((void*)v0, 0x10) = r4;
                } else {
                    if (m17 != 0x72FBFD79u) {
                        Fn_CInputStream_ReadBuffered(self, 0x0, (u64)m19);
                    } else {
                        f32 r6 = Fn_7100595648(self);
                        At<f32>((void*)v0, 0x14) = r6;
                    }
                }
            } else {
                if (m17 == 0xC3F955Bu) {
                    u64 r7 = Fn_CInputStream_ReadBool(self);
                    u32 t5 = (u32)((u32)r7 & 0x1u);
                    At<u8>((void*)v0, 0x18) = (u8)t5;
                } else {
                    if (m17 != 0x3593290Fu) {
                        Fn_CInputStream_ReadBuffered(self, 0x0, (u64)m19);
                    } else {
                        u64 r9 = Fn_CInputStream_ReadLong(self);
                        At<u32>((void*)v0, 0xC) = (u32)r9;
                    }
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

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct ObjC50FC4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
};

u64 InitC50FC4(ObjC50FC4* self, u8* a1);

// 0x7100C50FC4
u64 InitC50FC4(ObjC50FC4* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0xC) = 0x0;
    u32 m5;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0xC), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0xC);  // cold
        m5 = v1;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m5 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m5 >> 8) & 0x00FF00FF) | ((m5 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m5 : t1);
    u64 m20;
    if (t2 == 0) {
        m20 = (u64)(u64)self;
    } else {
        u64 m17;
        u64 l0 = (u64)(u64)self;
        u64 l1 = (u64)t2;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0xC) = 0x0;
            u32 m7;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0xC), 0x4, 0x0);  // warm 1
                u32 v8 = At<u32>(frame, 0xC);  // warm 1
                m7 = v8;  // warm 1
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m7 = v11;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m8;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m7) >> 24 | ((u32)(m7) >> 8 & 0xFF00) | ((u32)(m7) << 8 & 0xFF0000) | (u32)(m7) << 24);  // cold
                m8 = t4;  // cold
            } else {
                m8 = m7;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0xC) = 0x0;
            u32 m10;
            u32 m12;
            u32 m11;
            if (v14 == 0) {
                At<u32>(frame, 0x8) = m8;  // warm 3
                Fn_CInputStream_Read(a1, (frame + 0xC), 0x2, 0x0);  // warm 3
                u32 v15 = At<u32>(frame, 0x8);  // warm 3
                u32 v16 = (u32)At<u16>(frame, 0xC);  // warm 3
                u32 v17 = At<u32>(a1, 0x38);  // warm 3
                m10 = v16;  // warm 3
                m12 = v17;  // warm 3
                m11 = v15;  // warm 3
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m10 = v20;
                m12 = v13;
                m11 = m8;
            }
            u32 t6 = (u32)(u32)(((m10 >> 8) & 0x00FF00FF) | ((m10 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m12 != 0x0u) ? m10 : t6);
            u64 m15;
            if (m11 != 0x9836A8F6u) {
                u64 m13;
                if (m11 != 0x298AAE5Bu) {
                    u64 r3 = Fn_CInputStream_Skip(a1, (u64)t7);  // warm 4
                    m13 = r3;  // warm 4
                } else {
                    u64 r4 = Fn_ReadIdGuid16D604((frame + 0xC), a1);
                    u64 v22 = At<u64>(frame, 0xC);
                    u64 v23 = At<u64>(frame, 0x14);
                    self->mUnk08 = v22;
                    self->mUnk10 = v23;
                    u32 v24 = At<u32>(frame, 0x1C);
                    self->mUnk18 = v24;
                    m13 = r4;
                }
                m15 = m13;
            } else {
                u64 r5 = Fn_ReadIdGuid16D604((frame + 0xC), a1);
                u64 v25 = At<u64>(frame, 0xC);
                u64 v26 = At<u64>(frame, 0x14);
                At<u64>(self, 0x1C) = v25;
                At<u64>(self, 0x24) = v26;
                u32 v27 = At<u32>(frame, 0x1C);
                self->mUnk2C = v27;
                m15 = r5;
            }
            u32 t8 = (u32)((u32)l1 - 0x1u);
            if ((u32)l1 != 0x1u) {
                u64 nl0 = m15;
                u64 nl1 = (u64)t8;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m17 = m15;
                break;
            }
        }
        m20 = m17;
    }
    return m20;
}

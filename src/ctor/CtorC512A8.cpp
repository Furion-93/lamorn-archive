// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct ObjC512A8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

u64 InitC512A8(ObjC512A8* self, u8* a1);

// 0x7100C512A8
u64 InitC512A8(ObjC512A8* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0xC) = 0x0;
    u32 m2;
    u64 m0;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0xC), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0xC);
        m2 = v1;
        m0 = r0;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m2 = v4;
        m0 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m2 >> 8) & 0x00FF00FF) | ((m2 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m2 : t1);
    u64 m22;
    if (t2 == 0) {
        m22 = m0;
    } else {
        u64 m19;
        u64 l0 = m0;
        u64 l1 = (u64)t2;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0xC) = 0x0;
            u32 m4;
            u64 m3;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (frame + 0xC), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0xC);
                m4 = v8;
                m3 = r1;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m4 = v11;
                m3 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m5;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m4) >> 24 | ((u32)(m4) >> 8 & 0xFF00) | ((u32)(m4) << 8 & 0xFF0000) | (u32)(m4) << 24);  // cold
                m5 = t4;  // cold
            } else {
                m5 = m4;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0xC) = 0x0;
            u32 m7;
            u32 m8;
            u32 m9;
            u64 m6;
            if (v14 == 0) {
                At<u32>(frame, 0x8) = m5;
                u64 r2 = Fn_CInputStream_Read(a1, (frame + 0xC), 0x2, 0x0);
                u32 v15 = At<u32>(frame, 0x8);
                u32 v16 = (u32)At<u16>(frame, 0xC);
                u32 v17 = At<u32>(a1, 0x38);
                m7 = v16;
                m8 = v17;
                m9 = v15;
                m6 = r2;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m7 = v20;
                m8 = v13;
                m9 = m5;
                m6 = m3;
            }
            u32 t6 = (u32)(u32)(((m7 >> 8) & 0x00FF00FF) | ((m7 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m8 != 0x0u) ? m7 : t6);
            u64 m17;
            if (m9 != 0x5C994903u) {
                u64 m15;
                if (m9 != 0x88BCF50Bu) {
                    u64 r3 = Fn_CInputStream_Skip(a1, (u64)t7);
                    m15 = r3;
                } else {
                    u32 v22 = (u32)At<u8>(a1, 0x29);
                    At<u32>(frame, 0xC) = 0x0;
                    u32 m12;
                    u32 m13;
                    u64 m10;
                    if (v22 == 0) {
                        u64 r4 = Fn_CInputStream_Read(a1, (frame + 0xC), 0x4, 0x0);
                        u32 v23 = At<u32>(frame, 0xC);
                        u32 v24 = At<u32>(a1, 0x38);
                        m12 = v24;
                        m13 = v23;
                        m10 = r4;
                    } else {
                        u64 v25 = At<u64>(a1, 0x20);
                        u64 v26 = At<u64>(a1, 0x8);
                        u64 t8 = (u64)((u8*)v25) + v26;
                        u32 v27 = At<u32>((void*)t8, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                        u64 v28 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                        m12 = m8;
                        m13 = v27;
                        m10 = m6;
                    }
                    u32 m14;
                    if (m12 == 0) {
                        u32 t9 = (u32)((u32)(m13) >> 24 | ((u32)(m13) >> 8 & 0xFF00) | ((u32)(m13) << 8 & 0xFF0000) | (u32)(m13) << 24);  // cold
                        m14 = t9;  // cold
                    } else {
                        m14 = m13;
                    }
                    self->mUnk1C = m14;
                    m15 = m10;
                }
                m17 = m15;
            } else {
                u64 r5 = Fn_ReadIdGuid16D604((frame + 0xC), a1);
                u64 v29 = At<u64>(frame, 0xC);
                u64 v30 = At<u64>(frame, 0x14);
                self->mUnk08 = v29;
                self->mUnk10 = v30;
                u32 v31 = At<u32>(frame, 0x1C);
                self->mUnk18 = v31;
                m17 = r5;
            }
            u32 t10 = (u32)((u32)l1 - 0x1u);
            if ((u32)l1 != 0x1u) {
                u64 nl0 = m17;
                u64 nl1 = (u64)t10;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m19 = m17;
                break;
            }
        }
        m22 = m19;
    }
    return m22;
}

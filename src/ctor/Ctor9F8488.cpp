// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_CInputStream_ReadLong(u64) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(u64) __asm__("_ZN12CInputStream9ReadShortEv");
u64 Fn_CInputStream_Skip(u64, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadIdGuid16D604(void*, u64) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u64 Fn_ReadProperty(void*, u64, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
u64 Fn_ReadProps9F8648(u64, u64, u64) __asm__("_Z15ReadProps9F8648P11Props9F8648R12CInputStreamRK14LooseDataScope");

struct Obj9F8488 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x10];
    u32 mUnk54;  // 0x54
};

u64 Fn_71009F8488(Obj9F8488* self, u64 a1, u64 a2) __asm__("Fn_71009F8488");

// 0x71009F8488
u64 Fn_71009F8488(Obj9F8488* self, u64 a1, u64 a2) {
    alignas(4) u8 frame[0x94];
    At<u64>(frame, 0x10) = a2;
    u64 r0 = Fn_CInputStream_ReadShort(a1);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    u64 m18;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m18 = r0;
    } else {
        At<void*>(frame, 0x8) = (u8*)self + 0x58;
        u64 m14;
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r1 = Fn_CInputStream_ReadLong(a1);
            u64 r2 = Fn_CInputStream_ReadShort(a1);
            u64 m12;
            if ((s32)r1 <= (s32)0x4529CE63u) {
                u64 m4;
                if (r1 == 0x8473A2EAu) {
                    u64 r3 = Fn_ReadIdGuid16D604((frame + 0x1C), a1);
                    u64 v0 = At<u64>(frame, 0x1C);
                    u64 v1 = At<u64>(frame, 0x24);
                    At<u64>(self, 0x44) = v0;
                    At<u64>(self, 0x4C) = v1;
                    u32 v2 = At<u32>(frame, 0x2C);
                    self->mUnk54 = v2;
                    m4 = r3;
                } else {
                    u64 m2;
                    if (r1 != 0x8EFA6397u) {
                        u64 m0;  // cold
                        if (r1 != 0x480C7C3u) {  // cold
                            u64 t1 = (u64)(r2 & 0xFFFFull);  // cold
                            u64 r4 = Fn_CInputStream_Skip(a1, t1);  // cold
                            m0 = r4;  // cold
                        } else {
                            u64 v3 = At<u64>(frame, 0x10);  // cold
                            u64 r5 = Fn_ReadProperty((u8*)self + 0x110, a1, v3);  // cold
                            m0 = r5;  // cold
                        }
                        m2 = m0;  // cold
                    } else {
                        u64 r6 = Fn_ReadIdGuid16D604((frame + 0x1C), a1);
                        u64 v4 = At<u64>(frame, 0x1C);
                        u64 v5 = At<u64>(frame, 0x24);
                        self->mUnk30 = v4;
                        self->mUnk38 = v5;
                        u32 v6 = At<u32>(frame, 0x2C);
                        self->mUnk40 = v6;
                        m2 = r6;
                    }
                    m4 = m2;
                }
                m12 = m4;
            } else {
                u64 m10;
                if (r1 == 0x6936F1A3u) {
                    u64 r7 = Fn_ReadIdGuid16D604((frame + 0x1C), a1);
                    u64 v7 = At<u64>(frame, 0x1C);
                    u64 v8 = At<u64>(frame, 0x24);
                    At<u64>(self, 0x1C) = v7;
                    At<u64>(self, 0x24) = v8;
                    u32 v9 = At<u32>(frame, 0x2C);
                    self->mUnk2C = v9;
                    m10 = r7;
                } else {
                    u64 m8;
                    if (r1 == 0x5DE3B14Fu) {
                        u64 v10 = At<u64>(frame, 0x8);
                        u64 v11 = At<u64>(frame, 0x10);
                        u64 r8 = Fn_ReadProps9F8648(v10, a1, v11);
                        m8 = r8;
                    } else {
                        u64 m6;
                        if (r1 != 0x4529CE64u) {
                            u64 t2 = (u64)(r2 & 0xFFFFull);  // cold
                            u64 r9 = Fn_CInputStream_Skip(a1, t2);  // cold
                            m6 = r9;  // cold
                        } else {
                            u64 r10 = Fn_ReadIdGuid16D604((frame + 0x1C), a1);
                            u64 v12 = At<u64>(frame, 0x1C);
                            u64 v13 = At<u64>(frame, 0x24);
                            self->mUnk08 = v12;
                            self->mUnk10 = v13;
                            u32 v14 = At<u32>(frame, 0x2C);
                            self->mUnk18 = v14;
                            m6 = r10;
                        }
                        m8 = m6;
                    }
                    m10 = m8;
                }
                m12 = m10;
            }
            u32 t3 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t3;
                continue;
            } else {
                m14 = m12;
                break;
            }
        }
        m18 = m14;
    }
    return m18;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 CInputStream_ReadLong(u64) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(u64) __asm__("_ZN12CInputStream9ReadShortEv");
u64 CInputStream_Skip(u64, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 ReadIdGuid16D604(void*, u64) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u64 ReadPropsA739B4(u64, u64, u64) __asm__("_Z15ReadPropsA739B4P11PropsA739B4R12CInputStreamRK14LooseDataScope");

struct ObjA73798 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x10];
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x10];
    u32 mUnk5C;  // 0x5C
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u8 mPad74[0x10];
    u32 mUnk84;  // 0x84
};

u64 Fn_7100A73798(ObjA73798* self, u64 a1, u64 a2) __asm__("Fn_7100A73798");

// 0x7100A73798
u64 Fn_7100A73798(ObjA73798* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    At<u64>(frame, 0x10) = a2;
    u64 r0 = CInputStream_ReadShort(a1);
    u32 t0 = (u32)r0 & 0xFFFFu;
    u64 m66;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m66 = r0;
    } else {
        At<void*>(frame, 0x8) = (u8*)self + 0x8;
        u64 m58;
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r1 = CInputStream_ReadLong(a1);
            u64 r2 = CInputStream_ReadShort(a1);
            u64 m52;
            if ((s32)r1 <= (s32)0x4878EC54u) {
                u64 m16;
                if (r1 == 0xE00E2CA9u) {
                    u64 r3 = ReadIdGuid16D604(frame + 0x1C, a1);
                    u64 v0 = At<u64>(frame, 0x1C);
                    u64 v1 = At<u64>(frame, 0x24);
                    self->mUnk38 = v0;
                    self->mUnk40 = v1;
                    self->mUnk48 = At<u32>(frame, 0x2C);
                    m16 = r3;
                } else {
                    u64 m10;
                    if (r1 == 0x25016A3Bu) {
                        u64 r4 = ReadIdGuid16D604(frame + 0x1C, a1);
                        u64 v3 = At<u64>(frame, 0x1C);
                        u64 v4 = At<u64>(frame, 0x24);
                        self->mUnk60 = v3;
                        self->mUnk68 = v4;
                        self->mUnk70 = At<u32>(frame, 0x2C);
                        m10 = r4;
                    } else {
                        u64 m4;
                        if (r1 != 0x329639EFu) {
                            u64 r5 = CInputStream_Skip(a1, r2 & 0xFFFFull);
                            m4 = r5;
                        } else {
                            u64 r6 = ReadPropsA739B4(At<u64>(frame, 0x8), a1, At<u64>(frame, 0x10));
                            m4 = r6;
                        }
                        m10 = m4;
                    }
                    m16 = m10;
                }
                m52 = m16;
            } else {
                u64 m46;
                if ((s32)r1 > (s32)0x57631344u) {
                    u64 m28;
                    if (r1 == 0x57631345u) {
                        u64 r7 = ReadIdGuid16D604(frame + 0x1C, a1);
                        u64 v8 = At<u64>(frame, 0x1C);
                        u64 v9 = At<u64>(frame, 0x24);
                        At<u64>(self, 0x74) = v8;
                        At<u64>(self, 0x7C) = v9;
                        self->mUnk84 = At<u32>(frame, 0x2C);
                        m28 = r7;
                    } else {
                        u64 m22;
                        if (r1 != 0x7802722Cu) {
                            u64 r8 = CInputStream_Skip(a1, r2 & 0xFFFFull);
                            m22 = r8;
                        } else {
                            u64 r9 = ReadIdGuid16D604(frame + 0x1C, a1);
                            u64 v11 = At<u64>(frame, 0x1C);
                            u64 v12 = At<u64>(frame, 0x24);
                            At<u64>(self, 0x4C) = v11;
                            At<u64>(self, 0x54) = v12;
                            self->mUnk5C = At<u32>(frame, 0x2C);
                            m22 = r9;
                        }
                        m28 = m22;
                    }
                    m46 = m28;
                } else {
                    u64 m40;
                    if (r1 == 0x4878EC55u) {
                        u64 r10 = ReadIdGuid16D604(frame + 0x1C, a1);
                        u64 v14 = At<u64>(frame, 0x1C);
                        u64 v15 = At<u64>(frame, 0x24);
                        At<u64>(self, 0x24) = v14;
                        At<u64>(self, 0x2C) = v15;
                        self->mUnk34 = At<u32>(frame, 0x2C);
                        m40 = r10;
                    } else {
                        u64 m34;
                        if (r1 != 0x4E3DC4DEu) {
                            u64 r11 = CInputStream_Skip(a1, r2 & 0xFFFFull);
                            m34 = r11;
                        } else {
                            u64 r12 = ReadIdGuid16D604(frame + 0x1C, a1);
                            u64 v17 = At<u64>(frame, 0x1C);
                            u64 v18 = At<u64>(frame, 0x24);
                            self->mUnk10 = v17;
                            self->mUnk18 = v18;
                            self->mUnk20 = At<u32>(frame, 0x2C);
                            m34 = r12;
                        }
                        m40 = m34;
                    }
                    m46 = m40;
                }
                m52 = m46;
            }
            u32 t4 = (u32)l0 - 1;
            if ((u32)l0 != 1) {
                l0 = (u64)t4;
                continue;
            } else {
                m58 = m52;
                break;
            }
        }
        m66 = m58;
    }
    return m66;
}

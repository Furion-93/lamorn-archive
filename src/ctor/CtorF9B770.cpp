// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 ReadAssetId(void*, u64) __asm__("Fn_710018F598");
u64 Fn_71003628D0(u64, u64, u64) __asm__("Fn_71003628D0");
u64 Fn_71005EB58C(u64, u64, u64) __asm__("Fn_71005EB58C");
u64 Fn_710077E700(u64, void*) __asm__("Fn_710077E700");
u64 Fn_7100F9B9A0(u64, u64, u64) __asm__("Fn_7100F9B9A0");
u64 CInputStream_ReadLong(u64) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(u64) __asm__("_ZN12CInputStream9ReadShortEv");
u64 CInputStream_Skip(u64, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 ReadBool(u64, u64, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 ReadProperties46F5C0(u64, u64,
                         u64) __asm__("_Z20ReadProperties46F5C0P16Properties46F5C0R12CInputStreamRK14LooseDataScope");
u64 ReadProperty(u64, u64, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
u64 ReadProps11CBDD4(u64, u64, u64) __asm__("_Z16ReadProps11CBDD4P12Props11CBDD4R12CInputStreamRK14LooseDataScope");

struct ObjF9B770 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mUnk18;  // 0x18
};

u64 Fn_7100F9B770(ObjF9B770* self, u64 a1, u64 a2) __asm__("Fn_7100F9B770");

// 0x7100F9B770
u64 Fn_7100F9B770(ObjF9B770* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x50];
    u64 r0 = CInputStream_ReadShort(a1);
    u32 t0 = (u32)r0 & 0xFFFFu;
    u64 m84;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m84 = r0;
    } else {
        At<void*>(frame, 0x30) = (u8*)self + 0x8C;
        At<void*>(frame, 0x38) = (u8*)self + 0x90;
        At<void*>(frame, 0x20) = (u8*)self + 0x78;
        At<void*>(frame, 0x28) = (u8*)self + 0x88;
        At<void*>(frame, 0x10) = (u8*)self + 0x24;
        At<void*>(frame, 0x18) = (u8*)self + 0x58;
        At<void*>(frame, 0x8) = (u8*)self + 0x1C;
        u64 m76;
        u64 l0 = (u64)t0;
        for (;;) {
            u64 r1 = CInputStream_ReadLong(a1);
            u64 r2 = CInputStream_ReadShort(a1);
            u64 m70;
            if ((s32)(u32)r1 <= (s32)0xAEC87C15u) {
                u64 m28;
                if ((s32)(u32)r1 > (s32)0x9A0D122Cu) {
                    u64 m10;
                    if ((u32)r1 == 0x9A0D122Du) {
                        u64 r3 = ReadProperty(At<u64>(frame, 0x28), a1, a2);
                        m10 = r3;
                    } else {
                        u64 m4;
                        if ((u32)r1 != 0x9E7B4205u) {
                            u64 r4 = CInputStream_Skip(a1, r2 & 0xFFFFull);
                            m4 = r4;
                        } else {
                            u64 r5 = ReadBool(At<u64>(frame, 0x38), a1, a2);
                            m4 = r5;
                        }
                        m10 = m4;
                    }
                    m28 = m10;
                } else {
                    u64 m22;
                    if ((u32)r1 == 0x83A24D83u) {
                        u64 r6 = ReadProperties46F5C0(At<u64>(frame, 0x10), a1, a2);
                        m22 = r6;
                    } else {
                        u64 m16;
                        if ((u32)r1 != 0x91DB36E5u) {
                            u64 r7 = CInputStream_Skip(a1, r2 & 0xFFFFull);
                            m16 = r7;
                        } else {
                            u64 r8 = Fn_71003628D0(At<u64>(frame, 0x30), a1, a2);
                            m16 = r8;
                        }
                        m22 = m16;
                    }
                    m28 = m22;
                }
                m70 = m28;
            } else {
                u64 m64;
                if ((s32)(u32)r1 <= (s32)0x315B5DADu) {
                    u64 m40;
                    if ((u32)r1 == 0xAEC87C16u) {
                        u64 r9 = Fn_710077E700(a1, frame + 0x40);
                        self->mUnk18 = (u8)(u32)r9;
                        m40 = r9;
                    } else {
                        u64 m34;
                        if ((u32)r1 != 0xBE99480Fu) {
                            u64 r10 = CInputStream_Skip(a1, r2 & 0xFFFFull);
                            m34 = r10;
                        } else {
                            u64 r11 = Fn_71005EB58C(At<u64>(frame, 0x18), a1, a2);
                            m34 = r11;
                        }
                        m40 = m34;
                    }
                    m64 = m40;
                } else {
                    u64 m58;
                    if ((u32)r1 == 0x315B5DAEu) {
                        u64 r12 = ReadProps11CBDD4(At<u64>(frame, 0x8), a1, a2);
                        m58 = r12;
                    } else {
                        u64 m52;
                        if ((u32)r1 == 0x65F35AF6u) {
                            u64 r13 = Fn_7100F9B9A0(At<u64>(frame, 0x20), a1, a2);
                            m52 = r13;
                        } else {
                            u64 m46;
                            if ((u32)r1 != 0x42C048CEu) {
                                u64 r14 = CInputStream_Skip(a1, r2 & 0xFFFFull);
                                m46 = r14;
                            } else {
                                u64 r15 = ReadAssetId(frame + 0x40, a1);
                                u64 v7 = At<u64>(frame, 0x40);
                                u64 v8 = At<u64>(frame, 0x48);
                                self->mUnk08 = v7;
                                self->mUnk10 = v8;
                                m46 = r15;
                            }
                            m52 = m46;
                        }
                        m58 = m52;
                    }
                    m64 = m58;
                }
                m70 = m64;
            }
            u32 t5 = (u32)l0 - 1;
            if ((u32)l0 != 1) {
                l0 = (u64)t5;
                continue;
            } else {
                m76 = m70;
                break;
            }
        }
        m84 = m76;
    }
    return m84;
}

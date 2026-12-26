// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj40A3C8 {
    u8 mPad00[0x34];
    u8 mUnk34;  // 0x34
    u8 mPad35[0x3];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x28];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x30];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x10];
    u64 mUnkC8;  // 0xC8
};

u32 Fn_710040A3C8(Obj40A3C8* self, u64 a1, u64 a2) __asm__("Fn_710040A3C8");

// 0x710040A3C8
u32 Fn_710040A3C8(Obj40A3C8* self, u64 a1, u64 a2) {
    alignas(4) u8 loc1C[0x44];
    u64 v0 = self->mUnkA8;
    u32 m106;
    if (v0 == 0) {
        m106 = 0;
    } else {
        u32 r0 = ((u32 (*)(u64))(At<u64>(At<u8*>((void*)v0, 0), 0x20)))(v0);
        if (!(r0 == 0)) {
            u64 l0 = 0;
            for (;;) {
                u64 v3 = self->mUnkA8;
                u32 r1 = ((u32 (*)(u64, u64))(At<u64>(At<u8*>((void*)v3, 0), 0x30)))(v3, (u64)(u32)l0);
                u32 t0 = (u32)(r1 - 2);
                if (t0 >= 3) {
                    if (r1 < 2) {
                        u64 v6 = self->mUnkB0;
                        if (!(v6 == 0)) {
                            u64 v7 = self->mUnkA8;
                            bool r2 = ((bool (*)(u64))(At<u64>(At<u8*>((void*)v7, 0), 0x90)))(v7);
                            if (!r2) {
                                u64 r3 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v6, 0), 0x30)))(v6);
                                if (!(r3 == 0)) {
                                    At<u8>((void*)r3, 0x68) = (u8)((u32)self->mUnk34);
                                    At<u64>((void*)r3, 0x70) = self->mUnk38;
                                    At<u64>((void*)r3, 0x78) = self->mUnk40;
                                    u64 v15 = self->mUnkA8;
                                    u64 v17 = (u64)VtableEntry(v15, 0x70);
                                    bool r4 = ((bool (*)(u64, u64, u64))v17)(v15, (u64)(u32)l0, r3);
                                    if (!(r4)) {
                                        ((void (*)(u64, u64))(At<u64>(At<u8*>((void*)v6, 0), 0x38)))(v6, r3);
                                    }
                                }
                            } else {
                                u64 v20 = self->mUnkA8;
                                u64 v22 = (u64)VtableEntry(v20, 0x78);
                                u64 r6 = ((u64 (*)(u64, u64))v22)(v20, (u64)(u32)l0);
                                if (!(r6 == 0)) {
                                    ((void (*)(u64, u64))(At<u64>(At<u8*>((void*)v6, 0), 0x38)))(v6, r6);
                                }
                                bool r8 = ((bool (*)(u64))(At<u64>(At<u8*>((void*)v6, 0), 0x70)))(v6);
                                if (!(r8)) {
                                    ((void (*)(u64))(At<u64>(At<u8*>((void*)v6, 0), 0x48)))(v6);
                                }
                            }
                        }
                    }
                } else {
                    u64 v29 = self->mUnkC8;
                    if (!(v29 == 0)) {
                        u64 v30 = self->mUnkA8;
                        bool r10 = ((bool (*)(u64))(At<u64>(At<u8*>((void*)v30, 0), 0x90)))(v30);
                        if (!r10) {
                            u64 r11 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v29, 0), 0x30)))(v29);
                            if (!(r11 == 0)) {
                                At<u8>((void*)r11, 0x68) = (u8)((u32)self->mUnk34);
                                At<u64>((void*)r11, 0x70) = self->mUnk38;
                                At<u64>((void*)r11, 0x78) = self->mUnk40;
                                u64 v38 = self->mUnkA8;
                                u64 v40 = (u64)VtableEntry(v38, 0x70);
                                bool r12 = ((bool (*)(u64, u64, u64))v40)(v38, (u64)(u32)l0, r11);
                                if (!(r12)) {
                                    ((void (*)(u64, u64))(At<u64>(At<u8*>((void*)v29, 0), 0x38)))(v29, r11);
                                }
                            }
                        } else {
                            u64 v43 = self->mUnkA8;
                            u64 v45 = (u64)VtableEntry(v43, 0x78);
                            u64 r14 = ((u64 (*)(u64, u64))v45)(v43, (u64)(u32)l0);
                            if (!(r14 == 0)) {
                                ((void (*)(u64, u64))(At<u64>(At<u8*>((void*)v29, 0), 0x38)))(v29, r14);
                            }
                            bool r16 = ((bool (*)(u64))(At<u64>(At<u8*>((void*)v29, 0), 0x70)))(v29);
                            if (!(r16)) {
                                ((void (*)(u64))(At<u64>(At<u8*>((void*)v29, 0), 0x48)))(v29);
                            }
                        }
                    }
                }
                u32 t1 = (u32)((u32)l0 + 1);
                if (r0 == t1) {
                    break;
                }
                l0 = (u64)t1;
            }
        }
        u64 v52 = self->mUnkA8;
        u64 t2 = (u64)((u64)a2 + (u64)a1);
        At<u32>(loc1C, 0) = 0xFFFFFFFF;
        u64 r18 = ((u64 (*)(u64, void*, u64))(At<u64>(At<u8*>((void*)v52, 0), 0x80)))(v52, (loc1C + 0), t2);
        u32 t3 = (u32)((r18 != 0) ? 1 : 0);
        if (!(r18 == 0)) {
            self->mUnk70 = At<u64>((void*)r18, 0x80);
            u64 v56 = self->mUnkA8;
            u32 r19 = ((u32 (*)(u64, u32))(At<u64>(At<u8*>((void*)v56, 0), 0x30)))(v56, (u64)At<u32>(loc1C, 0));
            u8* t4 = (u8*)((u64)((r19 < 2) ? (u64)((u64)self + 0xB0) : (u64)((u64)self + 0xC8)));
            u64 v60 = At<u64>(t4, 0);
            ((void (*)(u64, u64))(At<u64>(At<u8*>((void*)v60, 0), 0x40)))(v60, r18);
        }
        m106 = t3;
    }
    return m106;
}

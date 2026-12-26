// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_710086D440(void*, u64) __asm__("Fn_710086D440");
u64 CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Free(u64) __asm__("_Z4FreePv");
u64 ReadKeyList1E2D58(void*, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");

struct Obj86D1A0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u32 mUnk38;  // 0x38
};

u64 Init86D1A0(Obj86D1A0* self, u8* a1);

// 0x710086D1A0
u64 Init86D1A0(Obj86D1A0* self, u8* a1) {
    alignas(16) u8 frame[0x90];
    u32 v0 = At<u8>(a1, 0x29);
    At<u16>(frame, 0) = 0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = CInputStream_Read(a1, frame, 2, 0);  // cold
        u32 v1 = At<u16>(frame, 0);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
    } else {
        u8* v2 = At<u8*>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u16>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u8* v5 = At<u8*>(a1, 0x30);
        At<void*>(a1, 0x30) = v5 + 0x2;
        m6 = v4;
        m4 = (u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = m6;
    if (!((v6 != 0)))  // cold
        t2 = (u32)((u32)((u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    u64 m51;
    if (t2 == 0) {
        m51 = m4;
    } else {
        u64 m48;
        u64 l0 = m4;
        u64 l1 = (u64)t2;
        for (;;) {
            u32 v7 = At<u8>(a1, 0x29);
            At<u32>(frame, 0) = 0;
            u32 m8;
            if (v7 == 0) {
                CInputStream_Read(a1, frame, 4, 0);  // cold
                u32 v8 = At<u32>(frame, 0);  // cold
                m8 = v8;  // cold
            } else {
                u8* v9 = At<u8*>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u8* t3 = (u8*)((u64)(v9) + v10);
                u32 v11 = At<u32>(t3, 0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u8* v12 = At<u8*>(a1, 0x30);
                At<void*>(a1, 0x30) = v12 + 0x4;
                m8 = v11;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m8) >> 24 | ((u32)(m8) >> 8 & 0xFF00) | ((u32)(m8) << 8 & 0xFF0000) | (u32)(m8) << 24);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v14 = At<u8>(a1, 0x29);
            At<u16>(frame, 0) = 0;
            u32 m11;
            u32 m13;
            u32 m12;
            if (v14 == 0) {
                At<u32>(frame, 0x4C) = m9;  // cold
                CInputStream_Read(a1, frame, 2, 0);  // cold
                u32 v15 = At<u32>(frame, 0x4C);  // cold
                u32 v16 = At<u16>(frame, 0);  // cold
                u32 v17 = At<u32>(a1, 0x38);  // cold
                m11 = v16;  // cold
                m13 = v17;  // cold
                m12 = v15;  // cold
            } else {
                u8* v18 = At<u8*>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u8* t5 = (u8*)((u64)(v18) + v19);
                u32 v20 = At<u16>(t5, 0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u8* v21 = At<u8*>(a1, 0x30);
                At<void*>(a1, 0x30) = v21 + 0x2;
                m11 = v20;
                m13 = v13;
                m12 = m9;
            }
            u32 t6 = (u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
            u32 t7 = (m13 != 0) ? m11 : t6;
            u64 m46;
            if (m12 != 0x2DFFE596u) {
                u64 m14;
                if (m12 != 0x5D3BD021u) {
                    u64 r3 = CInputStream_Skip(a1, (u64)t7);  // cold
                    m14 = r3;  // cold
                } else {
                    u64 r4 = Fn_710086D440(a1, (u64)t7);
                    self->mUnk38 = (u32)r4;
                    m14 = r4;
                }
                m46 = m14;
            } else {
                u64 r5 = ReadKeyList1E2D58(frame, a1, 0);
                u64 m44;
                if ((u64)(frame) == (u64)((u64)self + 0x8)) {
                    u64 v22 = At<u64>(frame, 0x20);  // cold
                    self->mUnk28 = v22;  // cold
                    u64 v23 = At<u64>(frame, 0x18);  // cold
                    u64 v24 = At<u64>(frame, 0x8);  // cold
                    u32 v25 = At<u32>(frame, 0x27);  // cold
                    At<u32>(self, 0x2F) = v25;  // cold
                    u64 m32;  // cold
                    if (v24 == v23) {  // cold
                        m32 = r5;  // cold
                    } else {
                        u64 m26;  // cold
                        if (v23 == 0) {  // cold
                            m26 = r5;  // cold
                        } else {
                            u8* v26 = At<u8*>(G_710182C348, 0x10);  // cold
                            u64 v27 = At<u64>(G_710182C348, 0);  // cold
                            u8* t11 = (u8*)((u64)(v26) + (((v23 - v27) >> 17) & 0x7FFFFFFFFFF8ull));  // cold
                            u64 v28 = At<u64>(t11, 0);  // cold
                            u64 v29 = At<u64>(G_710182C368, 0);  // cold
                            u64 t12 = (v28 == 0) ? v29 : v28;  // cold
                            u64 m20;  // cold
                            if (t12 == 0) {  // cold
                                m20 = t12;  // cold
                            } else {
                                u8* v30 = At<u8*>(t12, 0);  // cold
                                u64 r6 = ((u64 (*)(u64, u64))At<u64>(v30, 0x30))(t12, v23);  // cold
                                m20 = r6;  // cold
                            }
                            m26 = m20;  // cold
                        }
                        m32 = m26;  // cold
                    }
                    m44 = m32;  // cold
                } else {
                    u64 v32 = self->mUnk20;
                    self->mUnk18 = 0;
                    u64 v33 = self->mUnk10;
                    u64 m38;
                    if (v33 == v32) {
                        m38 = v32;
                    } else {
                        u64 r7 = Free(v32);
                        m38 = r7;
                    }
                    u64 v34 = At<u64>(frame, 0);
                    u64 v35 = At<u64>(frame, 0x8);
                    self->mUnk08 = v34;
                    self->mUnk10 = 0;
                    if (v35 != 0) {
                        if (v35 == (u64)(frame)) {  // cold
                            At<void*>(self, 0x10) = (u8*)self + 0x8;  // cold
                        } else {
                            At<void*>(frame, 0x8) = frame;  // cold
                            self->mUnk10 = v35;  // cold
                        }
                    } else {
                        At<void*>(frame, 0x8) = frame;
                    }
                    u32 v36 = At<u32>(frame, 0x10);
                    u32 v37 = At<u32>(frame, 0x14);
                    self->mUnk18 = v36;
                    self->mUnk1C = v37;
                    u64 v38 = At<u64>(frame, 0x18);
                    u64 v39 = At<u64>(frame, 0x20);
                    u32 v40 = At<u32>(frame, 0x27);
                    self->mUnk20 = v38;
                    self->mUnk28 = v39;
                    At<u32>(self, 0x2F) = v40;
                    m44 = m38;
                }
                m46 = m44;
            }
            u32 t13 = (u32)l1 - 1;
            if ((u32)l1 != 1) {
                l0 = m46;
                l1 = (u64)t13;
                continue;
            } else {
                m48 = m46;
                break;
            }
        }
        m51 = m48;
    }
    return m51;
}

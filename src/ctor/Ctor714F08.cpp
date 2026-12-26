// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kCrcTable[] __asm__("g_71013C416C");
extern u8 kNoNode[] __asm__("g_7101875218");
u64 Fn_7100715894() __asm__("Fn_7100715894");
u64 Init7150C4(void*, u32) __asm__("_Z10Init7150C4P9Obj7150C4j");

struct Obj714F08 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0xC8];
    u64 mUnkF8;  // 0xF8
};

u32 Fn_7100714F08(Obj714F08* self, u32 a1, f32 f0) __asm__("Fn_7100714F08");

// 0x7100714F08
u32 Fn_7100714F08(Obj714F08* self, u32 a1, f32 f0) {
    u8* v0 = (u8*)self->mUnkF8;
    if (v0 == 0) {
        return 0;  // cold
    } else {
        u8* v1 = At<u8*>(v0, 0x8);
        u32 v2 = At<u8>(v1, 0x39);
        u32 m30;
        if (v2 == 0) {
            m30 = 0;
        } else {
            u64 v3 = At<u64>(v1, 0x68);
            u32 m26;
            f32 l0 = f0;
            u64 l1 = (u64)self;
            u64 l2 = 0;
            for (;;) {  // warm 10
                u8* t0 = (u8*)((u64)&((u64*)(v3 + 0x4))[l2]);  // warm 10
                u8* v5 = At<u8*>(At<u8*>(t0, 0), 0);  // warm 10
                u64 m0;  // warm 10
                if (v5 == 0) {  // warm 10
                    u64 r0 = Fn_7100715894();  // cold
                    m0 = r0;  // cold
                } else {
                    m0 = At<u64>(v5, 0);  // warm 10
                }
                u32 v7 = At<u8>(m0, 0);  // warm 10
                u32 m4;  // warm 10
                if (v7 == 0) {  // warm 10
                    m4 = 0xFFFFFFFF;  // warm 10
                } else {
                    u32 m1;  // warm
                    u64 l3 = 0xFFFFFFFF;  // warm
                    u64 l4 = (u64)m0 + 0x1;  // warm
                    u64 l5 = (u64)v7;  // warm
                    for (;;) {  // warm
                        u32 t2 = (u32)l5 ^ ((u32)l3 & 0xFFu);  // warm 10
                        u8* t3 = (u8*)((u64)&((f32*)(kCrcTable))[(u64)(u32)t2]);  // warm 10
                        u32 t4 = (u32)(At<u32>(t3, 0) ^ ((u32)l3 >> 8));  // warm 10
                        u32 v9 = At<u8>(l4, 0);  // warm 10
                        if (v9 == 0) {  // warm 10
                            m1 = t4;  // warm 10
                            break;  // warm 10
                        }
                        l3 = (u64)t4;  // warm 10
                        l4 = (u64)l4 + 0x1;  // warm 10
                        l5 = (u64)v9;  // warm 10
                    }
                    m4 = m1;  // warm 10
                }
                if (m4 == (u32)a1) {  // warm 10
                    if ((((u32)l2 >> 31) & 1) != 0) {  // warm 10
                        m26 = 0;  // warm 10
                        break;  // warm 10
                    } else {
                        u64 r1 = Init7150C4(self, (u64)(u32)l2);  // warm 10
                        if ((((u32)r1 >> 0) & 1) == 0) {  // warm 10
                            m26 = 0;  // warm 10
                            break;  // warm 10
                        } else {
                            u64 v10 = self->mUnkF8;  // warm 10
                            u32 v11 = At<u16>(v10, 0x1A);  // warm 10
                            u64 m8;  // warm 10
                            if ((u64)v11 == 0) {  // warm 10
                                m8 = (u64)kNoNode;  // warm 10
                            } else {
                                u64 t5 = v10 + (u64)v11;  // warm 10
                                u32 v12 = (u32)(s8)At<u8>(t5, 0x1);  // warm 10
                                u64 m6;  // warm 10
                                if (((v12 >> 31) & 1) != 0) {  // warm 10
                                    m6 = (u64)kNoNode;  // warm 10
                                } else {
                                    u64 t7 = t5 + (u64)At<u16>(t5, 0x4);  // warm 10
                                    u64 t8 = (u64)&((Stride<16>*)(t7))[((u64)v12 & 0xFFull)];  // warm 10
                                    m6 = t8;  // warm 10
                                }
                                m8 = m6;  // warm 10
                            }
                            u64 v14 = At<u64>(m8, 0);  // warm 10
                            u64 v15 = At<u64>(m8, 0x8);  // warm 10
                            ADD_REF_COUNT(v15);  // warm 10
                            if (self->mUnk20 != v14) {  // warm 10
                                if ((s32)DROP_REF_COUNT(self->mUnk28) <= 0) {  // warm 10
                                    u64 v18 = self->mUnk28;  // cold
                                    ((void (*)(u64))VtableEntry(v18, 0x8))(v18);  // cold
                                }
                                self->mUnk20 = v14;  // warm 10
                                self->mUnk28 = v15;  // warm 10
                                ADD_REF_COUNT(v15);  // warm 10
                            }
                            if ((s32)DROP_REF_COUNT(v15) <= 0) {  // warm 10
                                ((void (*)(u64))VtableEntry(v15, 0x8))(v15);  // warm 10
                            }
                            m26 = 1;  // warm 10
                            break;  // warm 10
                        }
                    }
                } else {
                    if ((u64)((u64)l2 + 0x1) < (u64)At<u8>(v1, 0x39)) {  // warm 10
                        l1 = m0;  // warm 10
                        l2 = (u64)l2 + 0x1;  // warm 10
                        continue;  // warm 10
                    } else {
                        m26 = 0;  // warm 10
                        break;  // warm 10
                    }
                }
            }
            m30 = m26;
        }
        return m30;
    }
}

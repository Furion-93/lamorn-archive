// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7101A399F0[] __asm__("g_7101A399F0") __attribute__((aligned(8)));
extern u8 G_7101A399F4[] __asm__("g_7101A399F4") __attribute__((aligned(4)));
u64 FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u64 MatrixOwner2857D8_SetMatrix(u64, void*) __asm__("_ZN17MatrixOwner2857D89SetMatrixEPK8Matrix34");
Result Translated80FA14(u64, void*) __asm__("_Z16Translated80FA14PK8Matrix34PK11Vec3_80FA14");

struct Obj80F8D0 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

u64 Init80F8D0(Obj80F8D0* self, u8* a1, u64 a2, u8* a3);

// 0x710080F8D0
u64 Init80F8D0(Obj80F8D0* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x30];
    u64 r0 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)At<u32>(G_7101A399F0, 0));
    u64 m34;
    if ((u32)((u32)r0 + 1) == 0) {
        m34 = r0;
    } else {
        u8* world = (u8*)a1 + 0x570160;
        asm("" : "+r"(world));
        u32 slot0 = (u32)r0 & 0x1FFFFu;
        asm("" : "+r"(slot0));
        u8* v1 = At<u8*>(((u8*)(((u64)((u8*)((u64)(world)) + (u64)(((u64)(((u64)slot0 & 0xFFFFFFFF) << 4))))))), 0);
        u64 m29;
        if (v1 == 0) {
            m29 = r0;
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u64 m24;
            if (v2 != (u32)r0) {
                m24 = r0;
            } else {
                u32 t3 = At<u8>(v1, 0x1C) & 6;
                u64 m19;
                if (t3 != 2) {
                    m19 = r0;
                } else {
                    u64 v4 = At<u64>(v1, 0x20);
                    u64 m15;
                    if (v4 == 0) {
                        m15 = r0;
                    } else {
                        new (frame) Result(Translated80FA14(a2, ((u8*)self->mUnk30) + 0x1E4));
                        MatrixOwner2857D8_SetMatrix(v4, frame);
                        u64 r3 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)At<u32>(G_7101A399F4, 0));
                        u64 m12;
                        if ((u32)((u32)r3 + 1) == 0) {
                            m12 = r3;
                        } else {
                            u32 slot3 = (u32)r3 & 0x1FFFFu;
                            asm("" : "+r"(slot3));
                            u8* v7 = At<u8*>(((u8*)((world) + ((u64)(((u64)slot3 & 0xFFFFFFFF) << 4)))), 0);
                            u64 m9;
                            if (v7 == 0) {
                                m9 = r3;
                            } else {
                                u32 v8 = At<u32>(v7, 0x18);
                                u64 m6;
                                if (v8 != (u32)r3) {
                                    m6 = r3;
                                } else {
                                    u32 t7 = At<u8>(v7, 0x1C) & 6;
                                    u64 m3;
                                    if (t7 != 2) {
                                        m3 = r3;
                                    } else {
                                        u64 v10 = At<u64>(v7, 0x20);
                                        u64 m0;
                                        if (v10 == 0) {
                                            m0 = v10;
                                        } else {
                                            f32 v11 = At<f32>(a3, 0);
                                            f32 v12 = At<f32>(a3, 0x4);
                                            f32 v13 = At<f32>(a3, 0x8);
                                            At<u32>(frame, 0x8) = 0;
                                            At<u32>(frame, 0x18) = 0;
                                            At<u64>(frame, 0) = FloatBits(1.0f);
                                            At<u64>(frame, 0x10) = FloatPair(0.0f, 1.0f);
                                            At<u64>(frame, 0x20) = 0;
                                            At<u32>(frame, 0x28) = FloatBits(1.0f);
                                            At<f32>(frame, 0x1C) = v12;
                                            At<f32>(frame, 0xC) = v11;
                                            At<f32>(frame, 0x2C) = v13;
                                            u64 r4 = MatrixOwner2857D8_SetMatrix(v10, frame);
                                            m0 = r4;
                                        }
                                        m3 = m0;
                                    }
                                    m6 = m3;
                                }
                                m9 = m6;
                            }
                            m12 = m9;
                        }
                        m15 = m12;
                    }
                    m19 = m15;
                }
                m24 = m19;
            }
            m29 = m24;
        }
        m34 = m29;
    }
    return m34;
}

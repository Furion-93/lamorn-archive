// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71000AD010(u64, u64) __asm__("Fn_71000AD010");
u64 Fn_71000AD090(void*, u64) __asm__("Fn_71000AD090");
u64 Fn_71000AD100(void*, u64, void*, void*) __asm__("Fn_71000AD100");
u64 Fn_7100102DE0(void*, u64, void*) __asm__("Fn_7100102DE0");

struct ObjACEEC {
    u8 mPad00[0xC];
    u32 mUnk0C;  // 0x0C
    u8 mPad10[0x4];
    u32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x18];
    u8 mUnk34;  // 0x34
    u8 mPad35[0xA3];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x64];
    u32 mUnk144;  // 0x144
    u8 mUnk148;  // 0x148
    u8 mPad149[0x7];
    u32 mUnk150;  // 0x150
};

u64 InitACEEC(ObjACEEC* self, u8* a1, u64 a2, u8* a3);

// 0x71000ACEEC
u64 InitACEEC(ObjACEEC* self, u8* a1, u64 a2, u8* a3) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = At<u64>(a1, 0x630);
    if ((u32)a2 != 1) {
        if ((u32)a2 != 0) {  // cold
            return 0;  // cold
        }
        u32 v1 = self->mUnk34;  // warm 1
        if (((v1 >> 0) & 1) != 0) {  // warm 1
            return Fn_71000AD100(self, v0, At<u8*>(a1, 0x978) + 0x28, a3);  // cold
        }
        return 0;  // warm 1
    }
    u32 v3 = self->mUnk34;
    u32 m29;
    if (((v3 >> 1) & 1) == 0) {
        m29 = 0;  // warm 1
    } else {
        u64 r1 = Fn_71000AD010((u64)self->mUnk0C, (u64)self->mUnk14);
        u8* v6 = (u8*)self->mUnkD8;
        u32 m26;
        if (v6 == 0) {
            u64 r2 = Fn_71000AD090(self, v0);  // warm 1
            u32 m13;  // warm 1
            if ((((u32)r2 >> 0) & 1) == 0) {  // warm 1
                m13 = 0;  // warm 1
            } else {
                u8* v7 = (u8*)self->mUnkD8;  // warm 1
                u32 m10;  // warm 1
                if (v7 == 0) {  // warm 1
                    m10 = 0;  // warm 1
                } else {
                    u32 v8 = At<u8>(v7, 0x58);  // warm 1
                    u32 m7;  // warm 1
                    if (v8 == 0) {  // warm 1
                        m7 = 0;  // warm 1
                    } else {
                        u32 v9 = self->mUnk148;  // warm 1
                        u32 m4;  // warm 1
                        if (((v9 >> 1) & 1) == 0) {  // warm 1
                            m4 = 0;  // warm 1
                        } else {
                            u64 v10 = At<u64>(v7, 0x50);  // warm 1
                            At<u64>(loc8, 0) = 0;  // warm 1
                            At<u64>(loc8, 0x8) = 0;  // warm 1
                            At<u32>(loc8, 0x10) = (u32)v10;  // warm 1
                            u64 r3 = Fn_7100102DE0((u8*)self + 0xD8, v0, loc8);  // warm 1
                            u32 m2;  // warm 1
                            if ((((u32)r3 >> 0) & 1) == 0) {  // warm 1
                                m2 = 0;  // warm 1
                            } else {
                                u64 v12 = At<u64>((u8*)self->mUnkD8, 0x48);  // warm 1
                                u32 m0;  // warm 1
                                if (v12 == 0) {  // warm 1
                                    m0 = 0;  // warm 1
                                } else {
                                    u32 v13 = self->mUnk18;  // warm 1
                                    self->mUnk144 = 1;  // warm 1
                                    At<u64>(a3, 0) = v12;  // warm 1
                                    At<u32>(a3, 0x8) = (u32)r1;  // warm 1
                                    At<u32>(a3, 0xC) = v13 * (u32)r1;  // warm 1
                                    self->mUnk150 = 1;  // warm 1
                                    m0 = 1;  // warm 1
                                }
                                m2 = m0;  // warm 1
                            }
                            m4 = m2;  // warm 1
                        }
                        m7 = m4;  // warm 1
                    }
                    m10 = m7;  // warm 1
                }
                m13 = m10;  // warm 1
            }
            m26 = m13;  // warm 1
        } else {
            u32 v14 = At<u8>(v6, 0x58);
            u32 m23;
            if (v14 == 0) {
                m23 = 0;  // warm 1
            } else {
                u32 v15 = self->mUnk148;
                u32 m20;
                if (((v15 >> 1) & 1) == 0) {
                    m20 = 0;  // warm 1
                } else {
                    u64 v16 = At<u64>(v6, 0x50);
                    At<u64>(loc8, 0) = 0;
                    At<u64>(loc8, 0x8) = 0;
                    At<u32>(loc8, 0x10) = (u32)v16;
                    u64 r4 = Fn_7100102DE0((u8*)self + 0xD8, v0, loc8);
                    u32 m18;
                    if ((((u32)r4 >> 0) & 1) == 0) {
                        m18 = 0;  // warm 1
                    } else {
                        u64 v18 = At<u64>((u8*)self->mUnkD8, 0x48);
                        u32 m16;
                        if (v18 == 0) {
                            m16 = 0;  // warm 1
                        } else {
                            u32 v19 = self->mUnk18;
                            self->mUnk144 = 1;
                            At<u64>(a3, 0) = v18;
                            At<u32>(a3, 0x8) = (u32)r1;
                            At<u32>(a3, 0xC) = v19 * (u32)r1;
                            self->mUnk150 = 1;
                            m16 = 1;
                        }
                        m18 = m16;
                    }
                    m20 = m18;
                }
                m23 = m20;
            }
            m26 = m23;
        }
        m29 = m26;
    }
    return (u64)m29;
}

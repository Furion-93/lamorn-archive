// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000AD010(u64, u64) __asm__("Fn_71000AD010");
u64 Fn_71000AD090(void*, u64) __asm__("Fn_71000AD090");
u64 Fn_71000AD100(void*, u64, void*, void*) __asm__("Fn_71000AD100");
u64 Fn_7100102DE0(void*, u64, void*) __asm__("Fn_7100102DE0");

struct ObjACEEC {
    u8 mPad0[0xC];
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
    if ((u32)a2 != 0x1u) {
        if ((u32)a2 != 0) {  // cold
            return 0x0;  // cold
        } else {
            u32 v1 = (u32)self->mUnk34;  // warm 1
            if (((v1 >> 0) & 1) != 0) {  // warm 1
                u64 v2 = At<u64>(a1, 0x978);  // cold
                return Fn_71000AD100(self, v0, (u8*)v2 + 0x28, a3);  // cold
            } else {
                return 0x0;  // warm 1
            }
        }
    } else {
        u32 v3 = (u32)self->mUnk34;
        u32 m29;
        if (((v3 >> 1) & 1) == 0) {
            m29 = 0x0;  // warm 1
        } else {
            u32 v4 = self->mUnk0C;
            u32 v5 = self->mUnk14;
            u64 r1 = Fn_71000AD010((u64)v4, (u64)v5);
            u64 v6 = self->mUnkD8;
            u32 m26;
            if (v6 == 0) {
                u64 r2 = Fn_71000AD090(self, v0);  // warm 1
                u32 m13;  // warm 1
                if ((((u32)r2 >> 0) & 1) == 0) {  // warm 1
                    m13 = 0x0;  // warm 1
                } else {
                    u64 v7 = self->mUnkD8;  // warm 1
                    u32 m10;  // warm 1
                    if (v7 == 0) {  // warm 1
                        m10 = 0x0;  // warm 1
                    } else {
                        u32 v8 = (u32)At<u8>((void*)v7, 0x58);  // warm 1
                        u32 m7;  // warm 1
                        if (v8 == 0) {  // warm 1
                            m7 = 0x0;  // warm 1
                        } else {
                            u32 v9 = (u32)self->mUnk148;  // warm 1
                            u32 m4;  // warm 1
                            if (((v9 >> 1) & 1) == 0) {  // warm 1
                                m4 = 0x0;  // warm 1
                            } else {
                                u64 v10 = At<u64>((void*)v7, 0x50);  // warm 1
                                At<u64>(loc8, 0x0) = 0x0;  // warm 1
                                At<u64>(loc8, 0x8) = 0x0;  // warm 1
                                At<u32>(loc8, 0x10) = (u32)v10;  // warm 1
                                u64 r3 = Fn_7100102DE0((u8*)self + 0xD8, v0, (loc8 + 0x0));  // warm 1
                                u32 m2;  // warm 1
                                if ((((u32)r3 >> 0) & 1) == 0) {  // warm 1
                                    m2 = 0x0;  // warm 1
                                } else {
                                    u64 v11 = self->mUnkD8;  // warm 1
                                    u64 v12 = At<u64>((void*)v11, 0x48);  // warm 1
                                    u32 m0;  // warm 1
                                    if (v12 == 0) {  // warm 1
                                        m0 = 0x0;  // warm 1
                                    } else {
                                        u32 v13 = self->mUnk18;  // warm 1
                                        self->mUnk144 = 0x1;  // warm 1
                                        At<u64>(a3, 0x0) = v12;  // warm 1
                                        u32 t0 = (u32)(v13 * (u32)r1);  // warm 1
                                        At<u32>(a3, 0x8) = (u32)r1;  // warm 1
                                        At<u32>(a3, 0xC) = t0;  // warm 1
                                        self->mUnk150 = 0x1;  // warm 1
                                        m0 = 0x1;  // warm 1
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
                u32 v14 = (u32)At<u8>((void*)v6, 0x58);
                u32 m23;
                if (v14 == 0) {
                    m23 = 0x0;  // warm 1
                } else {
                    u32 v15 = (u32)self->mUnk148;
                    u32 m20;
                    if (((v15 >> 1) & 1) == 0) {
                        m20 = 0x0;  // warm 1
                    } else {
                        u64 v16 = At<u64>((void*)v6, 0x50);
                        At<u64>(loc8, 0x0) = 0x0;
                        At<u64>(loc8, 0x8) = 0x0;
                        At<u32>(loc8, 0x10) = (u32)v16;
                        u64 r4 = Fn_7100102DE0((u8*)self + 0xD8, v0, (loc8 + 0x0));
                        u32 m18;
                        if ((((u32)r4 >> 0) & 1) == 0) {
                            m18 = 0x0;  // warm 1
                        } else {
                            u64 v17 = self->mUnkD8;
                            u64 v18 = At<u64>((void*)v17, 0x48);
                            u32 m16;
                            if (v18 == 0) {
                                m16 = 0x0;  // warm 1
                            } else {
                                u32 v19 = self->mUnk18;
                                self->mUnk144 = 0x1;
                                At<u64>(a3, 0x0) = v18;
                                u32 t1 = (u32)(v19 * (u32)r1);
                                At<u32>(a3, 0x8) = (u32)r1;
                                At<u32>(a3, 0xC) = t1;
                                self->mUnk150 = 0x1;
                                m16 = 0x1;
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
}

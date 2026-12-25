// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100019D0C(void*, u64, u64, void*, void*) __asm__("Fn_7100019D0C");
void Fn_71001EF40C(void*, u64, u64, void*, void*, f32, f32, f32, f32) __asm__("Fn_71001EF40C");
void Fn_71001F0488(void*, u64, u64, void*, void*) __asm__("Fn_71001F0488");

struct Obj19A44 {
    u8 mData[1];
};

u32 Fn_7100019A44(Obj19A44* self, u64 a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_7100019A44");

// 0x7100019A44
u32 Fn_7100019A44(Obj19A44* self, u64 a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3) {
    u64 v0 = At<u64>(a3, 0x0);
    u64 m38;
    if (v0 == 0) {
        m38 = v0;
    } else {
        u32 v1 = At<u32>((void*)v0, 0x8);
        u32 m35;
        if (v1 != 0x9C363C0Au) {
            u32 m32;
            if ((s32)v1 > (s32)0x3614739Bu) {
                u32 m14;
                if ((s32)v1 <= (s32)0x5D5B466Cu) {
                    u32 m5;
                    if (v1 == 0x3614739Cu) {
                        Fn_71001F0488(self, a1, a2, self, a3);
                        m5 = 0x1;
                    } else {
                        u32 m2;
                        if (v1 != 0x46E092D0u) {
                            m2 = 0x0;
                        } else {
                            Fn_7100019D0C(self, a1, a2, self, a3);
                            m2 = 0x1;
                        }
                        m5 = m2;
                    }
                    m14 = m5;
                } else {
                    u32 m11;
                    if (v1 == 0x7E12966Eu) {
                        Fn_71001EF40C(self, a1, a2, self, a3, f0, f1, f2, f3);
                        m11 = 0x1;
                    } else {
                        u32 m8;
                        if (v1 != 0x5D5B466Du) {
                            m8 = 0x0;
                        } else {
                            Fn_71001F0488(self, a1, a2, self, a3);
                            m8 = 0x1;
                        }
                        m11 = m8;
                    }
                    m14 = m11;
                }
                m32 = m14;
            } else {
                u32 m29;
                if ((s32)v1 <= (s32)0xC1528FF4u) {
                    u32 m20;
                    if (v1 == 0x86EFCDC6u) {
                        Fn_71001EF40C(self, a1, a2, self, a3, f0, f1, f2, f3);
                        m20 = 0x1;
                    } else {
                        u32 m17;
                        if (v1 != 0x8F2DEC03u) {
                            m17 = 0x0;
                        } else {
                            Fn_71001EF40C(self, a1, a2, self, a3, f0, f1, f2, f3);
                            m17 = 0x1;
                        }
                        m20 = m17;
                    }
                    m29 = m20;
                } else {
                    u32 m26;
                    if (v1 == 0xC1528FF5u) {
                        Fn_71001F0488(self, a1, a2, self, a3);
                        m26 = 0x1;
                    } else {
                        u32 m23;
                        if (v1 != 0x2494E519u) {
                            m23 = 0x0;
                        } else {
                            Fn_71001F0488(self, a1, a2, self, a3);
                            m23 = 0x1;
                        }
                        m26 = m23;
                    }
                    m29 = m26;
                }
                m32 = m29;
            }
            m35 = m32;
        } else {
            Fn_71001EF40C(self, a1, a2, self, a3, f0, f1, f2, f3);
            m35 = 0x1;
        }
        m38 = (u64)m35;
    }
    return (u32)m38;
}

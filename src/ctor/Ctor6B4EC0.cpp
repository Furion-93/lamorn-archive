// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj6B4EC0 {
    u8 mPad0[0x64];
    u32 mUnk64;  // 0x64
    u8 mPad68[0x1C];
    u32 mUnk84;  // 0x84
    u8 mPad88[0xB4];
    u32 mUnk13C;  // 0x13C
    u8 mUnk140;  // 0x140
};

u64 Fn_71006B4EC0(Obj6B4EC0* self, u64 a1, u8* a2) __asm__("Fn_71006B4EC0");

// 0x71006B4EC0
u64 Fn_71006B4EC0(Obj6B4EC0* self, u64 a1, u8* a2) {
    void* m3;
    if ((u64)((u64)self + 0x134) == (u64)a2) {
        m3 = a2;
    } else {
        u32 v0 = (u32)At<u8>(a2, 0xC);
        if (v0 != 0) {
            u64 v1 = At<u64>(a2, 0x0);  // cold
            u32 v2 = At<u32>(a2, 0x8);  // cold
            At<u64>(self, 0x134) = v1;  // cold
            u32 v3 = (u32)self->mUnk140;  // cold
            self->mUnk13C = v2;  // cold
            if (!(v3 != 0)) {  // cold
                self->mUnk140 = 0x1;  // cold
            }
        } else {
            self->mUnk140 = (u8)v0;
        }
        m3 = a2;
    }
    u32 v4 = self->mUnk64;
    u64 m35;
    u64 m33;
    if ((u32)(v4 + 0x1u) == 0) {
        m35 = 0x0;  // warm 1
        m33 = (u64)(u64)self;  // warm 1
    } else {
        u64 t0 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v5 = At<u64>((void*)t2, 0x0);
        u64 m27;
        u64 m25;
        if (v5 == 0) {
            m27 = 0x0;  // warm 1
            m25 = (u64)(u64)self;  // warm 1
        } else {
            u32 v6 = At<u32>((void*)v5, 0x18);
            u64 m19;
            u64 m17;
            if (v6 != v4) {
                m19 = 0x0;  // warm 1
                m17 = (u64)(u64)self;  // warm 1
            } else {
                u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                u32 t3 = (u32)(v7 & 0x6u);
                u64 m11;
                u64 m9;
                if (t3 != 0x2u) {
                    m11 = 0x0;  // warm 1
                    m9 = (u64)(u64)self;  // warm 1
                } else {
                    u64 v8 = At<u64>((void*)v5, 0x0);
                    u64 v9 = At<u64>((void*)v8, 0x10);
                    u64 r0 = ((u64 (*)(u64))v9)(v5);
                    u64 m4;
                    if ((u32)r0 != 0x228A335Du) {
                        m4 = 0x0;  // warm 1
                    } else {
                        m4 = v5;
                    }
                    m11 = m4;
                    m9 = r0;
                }
                m19 = m11;
                m17 = m9;
            }
            m27 = m19;
            m25 = m17;
        }
        m35 = m27;
        m33 = m25;
    }
    if (!((u64)((u64)m35 + 0x250) == (u64)((u64)self + 0x134))) {
        u32 v10 = (u32)self->mUnk140;
        if (v10 != 0) {
            u64 v11 = At<u64>(self, 0x134);  // warm 1
            u32 v12 = self->mUnk13C;  // warm 1
            At<u64>((void*)m35, 0x250) = v11;  // warm 1
            u32 v13 = (u32)At<u8>((void*)m35, 0x25C);  // warm 1
            At<u32>((void*)m35, 0x258) = v12;  // warm 1
            if (!(v13 != 0)) {  // warm 1
                At<u8>((void*)m35, 0x25C) = 0x1;  // warm 1
            }
        } else {
            At<u8>((void*)m35, 0x25C) = 0x0;
        }
    }
    u32 v14 = (u32)At<u8>((void*)m3, 0xC);
    u64 m79;
    if (v14 == 0) {
        m79 = m33;
    } else {
        u32 v15 = self->mUnk84;
        u64 m72;
        u64 m70;
        if ((u32)(v15 + 0x1u) == 0) {
            m72 = 0x0;  // warm 1
            m70 = m33;  // warm 1
        } else {
            u64 t4 = (u64)((u64)v15 & 0x1FFFFull);
            u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
            u64 t6 = (u64)((u8*)t5) + 0x570160ull;
            u64 v16 = At<u64>((void*)t6, 0x0);
            u64 m64;
            u64 m62;
            if (v16 == 0) {
                m64 = 0x0;  // warm 1
                m62 = m33;  // warm 1
            } else {
                u32 v17 = At<u32>((void*)v16, 0x18);
                u64 m56;
                u64 m54;
                if (v17 != v15) {
                    m56 = 0x0;  // warm 1
                    m54 = m33;  // warm 1
                } else {
                    u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
                    u32 t7 = (u32)(v18 & 0x6u);
                    u64 m48;
                    u64 m46;
                    if (t7 != 0x2u) {
                        m48 = 0x0;  // warm 1
                        m46 = m33;  // warm 1
                    } else {
                        u64 v19 = At<u64>((void*)v16, 0x0);
                        u64 v20 = At<u64>((void*)v19, 0x10);
                        u64 r1 = ((u64 (*)(u64))v20)(v16);
                        u64 m41;
                        if ((u32)r1 != 0x8BB84EB1u) {
                            m41 = 0x0;  // warm 1
                        } else {
                            m41 = v16;
                        }
                        m48 = m41;
                        m46 = r1;
                    }
                    m56 = m48;
                    m54 = m46;
                }
                m64 = m56;
                m62 = m54;
            }
            m72 = m64;
            m70 = m62;
        }
        u64 v21 = At<u64>(self, 0x134);
        u32 v22 = self->mUnk13C;
        At<u64>((void*)m72, 0x4E0) = v21;
        u32 v23 = (u32)At<u8>((void*)m72, 0x4EC);
        At<u32>((void*)m72, 0x4E8) = v22;
        if (!(v23 != 0)) {
            At<u8>((void*)m72, 0x4EC) = 0x1;
        }
        m79 = m70;
    }
    return m79;
}

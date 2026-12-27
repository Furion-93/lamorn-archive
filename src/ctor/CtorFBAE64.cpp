// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

Floats3f Fn_710006A15C(void*, f32) __asm__("Fn_710006A15C");
Floats3f Fn_7100E68054(void*) __asm__("Fn_7100E68054");
Floats3f Fn_7100FBAA64(void*) __asm__("Fn_7100FBAA64");
Floats3f Fn_7100FBAAC0(void*) __asm__("Fn_7100FBAAC0");
Floats3f Fn_7100FBB3D4(void*, void*) __asm__("Fn_7100FBB3D4");
Floats3f Fn_7100FBB650(void*, u64) __asm__("Fn_7100FBB650");
Floats3f Fn_7100FBB70C(void*, f32) __asm__("Fn_7100FBB70C");
Floats3f Fn_7100FBB7D0(void*, f32) __asm__("Fn_7100FBB7D0");
bool HasActiveEntryFBA830(void*) __asm__("_Z20HasActiveEntryFBA830PK12ObjectFBA830");

struct ObjFBAE64 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x50];
    f32 mUnkA0;  // 0xA0
    f32 mUnkA4;  // 0xA4
    f32 mUnkA8;  // 0xA8
    u8 mPadAC[0x8];
    u8 mUnkB4;  // 0xB4
    u8 mPadB5[0x10B];
    u32 mUnk1C0;  // 0x1C0
};

Floats3f Fn_7100FBAE64(ObjFBAE64* self, u32 a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100FBAE64");

// 0x7100FBAE64
Floats3f Fn_7100FBAE64(ObjFBAE64* self, u32 a1, f32 f0, f32 f1, f32 f2) {
    u32 t0 = self->mUnk1C & 0xF8u;
    f32 m6;
    f32 m7;
    f32 m9;
    u64 m17;
    if (t0 != 0xD8u) {
        m6 = f0;
        m7 = f1;
        m9 = f2;
        m17 = (u64)self;
        goto tail0;
    } else {
        f32 v1 = self->mUnkA0;
        f32 v2 = self->mUnkA4;
        f32 v3 = self->mUnkA8;
        u32 v4 = self->mUnkB4;
        Floats3f r0 = Fn_7100E68054((u8*)self + 0xA0);
        u64 xj0_0 = JUNK_X(0);
        if ((s32)(u32)a1 > (s32)0x77u) {
            f32 m0;
            f32 m1;
            f32 m2;
            if (((u32)a1 - 0x7Eu) < 2) {
                goto tail2;
            } else {
                if ((u32)a1 == 0x78u) {
                    Floats3f r1 = Fn_7100FBAAC0(self);
                    m0 = r1.f0;
                    m1 = r1.f1;
                    m2 = r1.f2;
                    goto tail3;
                } else {
                    if ((u32)a1 != 0x7Bu) {
                        m6 = r0.f0;
                        m7 = r0.f1;
                        m9 = r0.f2;
                        m17 = xj0_0;
                        goto tail0;
                    } else {
                        goto tail2;
                    }
                }
            }
            tail2:;
            {
                Floats3f r2 = Fn_7100FBAA64(self);
                m0 = r2.f0;
                m1 = r2.f1;
                m2 = r2.f2;
                goto tail3;
            }
            tail3:;
            {
                bool r3 = HasActiveEntryFBA830(self);
                u64 v5 = self->mUnk48;
                if (v5 == 0) {
                    m6 = m0;
                    m7 = m1;
                    m9 = m2;
                    m17 = v5;
                    goto tail0;
                } else {
                    u64 v7 = (u64)VtableEntry(v5, 0x10);
                    return ((Floats3f (*)(u64, void*, u64, u64))v7)(v5, (u8*)self + 0x40, (u64)r3, v7);
                }
            }
        } else {
            if ((s32)(u32)a1 <= (s32)9) {
                if ((u32)a1 == 3) {
                    u32 t4 = self->mUnkB4 & 2;
                    if (((v4 >> 1) & 1) != (t4 >> 1)) {
                        return Fn_7100FBB650(self, (u64)(t4 != 0));
                    }
                    m6 = r0.f0;
                    m7 = r0.f1;
                    m9 = r0.f2;
                    m17 = xj0_0;
                    goto tail0;
                } else {
                    if ((u32)a1 != 7) {
                        m6 = r0.f0;
                        m7 = r0.f1;
                        m9 = r0.f2;
                        m17 = xj0_0;
                        goto tail0;
                    } else {
                        f32 v9 = self->mUnkA0;
                        if (v1 == v9) {
                            m6 = v9;
                            m7 = r0.f1;
                            m9 = r0.f2;
                            m17 = xj0_0;
                            goto tail0;
                        } else {
                            return Fn_710006A15C(self, v9);
                        }
                    }
                }
            } else {
                switch (a1) {
                    case 0x40: {  // cold
                        u32 v12 = self->mUnkB4;  // cold
                        if (((v12 >> 0) & 1) != 0) {  // cold
                            m6 = r0.f0;  // cold
                            m7 = r0.f1;  // cold
                            m9 = r0.f2;  // cold
                            m17 = xj0_0;  // cold
                            goto tail0;  // cold
                        } else {  // cold
                            if (self->mUnk1C0 == 0) {  // cold
                                m6 = r0.f0;  // cold
                                m7 = r0.f1;  // cold
                                m9 = r0.f2;  // cold
                                m17 = xj0_0;  // cold
                                goto tail0;  // cold
                            } else {  // cold
                                return Fn_7100FBB3D4(self, (u8*)self + 0x1C0);  // cold
                            }  // cold
                        }  // cold
                    }  // cold
                    case 0xA: {  // cold
                        f32 v10 = self->mUnkA4;  // cold
                        if (v2 == v10) {  // cold
                            m6 = v10;  // cold
                            m7 = r0.f1;  // cold
                            m9 = r0.f2;  // cold
                            m17 = xj0_0;  // cold
                            goto tail0;  // cold
                        } else {  // cold
                            return Fn_7100FBB70C(self, v10);  // cold
                        }  // cold
                    }  // cold
                    case 0x13: {  // cold
                        f32 v11 = self->mUnkA8;  // cold
                        if (v3 == v11) {  // cold
                            m6 = v11;  // cold
                            m7 = r0.f1;  // cold
                            m9 = r0.f2;  // cold
                            m17 = xj0_0;  // cold
                            goto tail0;  // cold
                        } else {  // cold
                            return Fn_7100FBB7D0(self, v11);  // cold
                        }  // cold
                    }  // cold
                    default: {
                        m6 = r0.f0;
                        m7 = r0.f1;
                        m9 = r0.f2;
                        m17 = xj0_0;
                        goto tail0;
                    }
                }
            }
        }
    }
    tail0:;
    {
        return Floats3f{m6, m7, m9};
    }
}

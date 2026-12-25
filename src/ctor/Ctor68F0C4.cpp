// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710128AC80[] __asm__("g_710128AC80");
Floats3f Fn_710009BEF8(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710009BEF8");
u64 Fn_710068EFB4(void*, void*, u64) __asm__("Fn_710068EFB4");
Result Fn_710068F330(u64, void*) __asm__("Fn_710068F330") NOCAPTURE;
void Fn_710068F338(u64, void*) __asm__("Fn_710068F338");
void Fn_710068F348(u64, void*) __asm__("Fn_710068F348");
u64 Fn_CastEntity68F358(u64) __asm__("_Z16CastEntity68F358P10EntityBase");

struct Obj68F0C4 {
    u8 mPad0[0x78];
    u64 mUnk78;  // 0x78
    u8 mPad80[0x3C];
    u32 mUnkBC;  // 0xBC
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    f32 mUnkC8;  // 0xC8
    f32 mUnkCC;  // 0xCC
};

u64 Fn_710068F0C4(Obj68F0C4* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_710068F0C4");

// 0x710068F0C4
u64 Fn_710068F0C4(Obj68F0C4* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 loc0[0x28];
    alignas(8) u8 loc28[0x38];
    u64 m4;
    if ((u32)((u32)a2 + 0x1u) != 0) {
        u64 r0 = Fn_710068EFB4(self, a1, 0xFFFFFFFF);
        m4 = r0;
    } else {
        m4 = (u64)(u64)self;
    }
    u32 v0 = self->mUnkBC;
    u64 m39;
    u64 m38;
    if (v0 != (u32)a2) {
        u64 m12;
        if ((u32)(v0 + 0x1u) == 0) {
            m12 = 0x0;
        } else {
            u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v1 = At<u64>((void*)t2, 0x0);
            u64 m9;
            if (v1 == 0) {
                m9 = 0x0;
            } else {
                u32 v2 = At<u32>((void*)v1, 0x18);
                u64 m7;
                if (v2 != v0) {
                    m7 = 0x0;
                } else {
                    u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                    u32 t3 = (u32)(v3 & 0x6u);
                    u64 m6;
                    if (t3 != 0x2u) {
                        m6 = 0x0;
                    } else {
                        m6 = v1;
                    }
                    m7 = m6;
                }
                m9 = m7;
            }
            m12 = m9;
        }
        u64 r1 = Fn_CastEntity68F358(m12);
        if (!(r1 == 0)) {
            Fn_710068F338(r1, a1);
            u64 v4 = self->mUnk78;
            if (v4 != 0) {
                self->mUnk78 = 0x0;
                u64 v5 = At<u64>((void*)v4, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x8);
                ((void (*)(u64))v6)(v4);
            }
        }
        self->mUnkBC = (u32)a2;
        u64 m27;
        if ((u32)((u32)a2 + 0x1u) == 0) {
            m27 = 0x0;
        } else {
            u64 t4 = (u64)((u64)a2 & 0x1FFFFull);
            u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
            u64 t6 = (u64)((u8*)t5) + 0x570160ull;
            u64 v7 = At<u64>((void*)t6, 0x0);
            u64 m25;
            if (v7 == 0) {
                m25 = 0x0;
            } else {
                u32 v8 = At<u32>((void*)v7, 0x18);
                u64 m23;
                if (v8 != (u32)a2) {
                    m23 = 0x0;
                } else {
                    u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                    u32 t7 = (u32)(v9 & 0x6u);
                    u64 m22;
                    if (t7 != 0x2u) {
                        m22 = 0x0;
                    } else {
                        m22 = v7;
                    }
                    m23 = m22;
                }
                m25 = m23;
            }
            m27 = m25;
        }
        u64 r4 = Fn_CastEntity68F358(m27);
        u64 m36;
        if (r4 == 0) {
            m36 = r4;
        } else {
            Fn_710068F348(r4, a1);
            At<void*>(loc0, 0x0) = self;
            At<void*>(loc0, 0x8) = G_710128AC80;
            At<u64>(loc0, 0x10) = 0x0;
            At<u64>(loc0, 0x18) = 0x0;
            new ((loc28 + 0x0)) Result(Fn_710068F330(r4, (loc0 + 0x0)));
            u64 v10 = At<u64>(loc28, 0x0);
            At<u64>(loc28, 0x0) = 0x0;
            u64 v11 = self->mUnk78;
            u64 m35;
            if ((u8*)v11 != (u8*)v10) {
                self->mUnk78 = v10;
                u64 m34;
                if (v11 == 0) {
                    m34 = v11;
                } else {
                    u64 v12 = At<u64>((void*)v11, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x8);
                    ((void (*)(u64))v13)(v11);
                    u64 v14 = At<u64>(loc28, 0x0);
                    u64 m32;
                    if (v14 == 0) {
                        m32 = v14;
                    } else {
                        At<u64>(loc28, 0x0) = 0x0;
                        u64 v15 = At<u64>((void*)v14, 0x0);
                        u64 v16 = At<u64>((void*)v15, 0x8);
                        u64 r8 = ((u64 (*)(u64))v16)(v14);
                        m32 = r8;
                    }
                    m34 = m32;
                }
                m35 = m34;
            } else {
                m35 = v11;
            }
            m36 = m35;
        }
        u32 v17 = self->mUnkBC;
        m39 = (u64)v17;
        m38 = m36;
    } else {
        m39 = a2;
        m38 = m4;
    }
    self->mUnkC0 = f0;
    u64 m60;
    if ((u32)((u32)m39 + 0x1u) == 0) {
        m60 = m38;
    } else {
        u32 t8 = (u32)((u32)m39 & 0x1FFFFu);
        u64 t9 = (u64)(((u64)t8 & 0xFFFFFFFF) << 4);
        u64 t10 = (u64)((u8*)a1 + 0x570160) + t9;
        u64 v18 = At<u64>((void*)t10, 0x0);
        u64 m58;
        if (v18 == 0) {
            m58 = m38;
        } else {
            u32 v19 = At<u32>((void*)v18, 0x18);
            u64 m56;
            if (v19 != (u32)m39) {
                m56 = m38;
            } else {
                u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                u32 t11 = (u32)(v20 & 0x6u);
                u64 m54;
                if (t11 != 0x2u) {
                    m54 = m38;
                } else {
                    u64 v21 = At<u64>((void*)v18, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x10);
                    u64 r9 = ((u64 (*)(u64))v22)(v18);
                    u64 m51;
                    if ((u32)r9 != 0x3F341A94u) {
                        m51 = r9;
                    } else {
                        u32 v23 = At<u32>((void*)v18, 0x90);
                        u64 m48;
                        if ((u32)(v23 + 0x1u) == 0) {
                            m48 = r9;
                        } else {
                            u64 t12 = (u64)((u64)v23 & 0x1FFFFull);
                            u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
                            u64 v24 = At<u64>((void*)t14, 0x0);
                            u64 m46;
                            if (v24 == 0) {
                                m46 = r9;
                            } else {
                                u32 v25 = At<u32>((void*)v24, 0x18);
                                u64 m44;
                                if (v25 != v23) {
                                    m44 = r9;
                                } else {
                                    u32 v26 = (u32)At<u8>((void*)v24, 0x1C);
                                    u32 t15 = (u32)(v26 & 0x6u);
                                    u64 m42;
                                    if (t15 != 0x2u) {
                                        m42 = r9;
                                    } else {
                                        u64 v27 = At<u64>((void*)v24, 0x0);
                                        u64 v28 = At<u64>((void*)v27, 0x10);
                                        u64 r10 = ((u64 (*)(u64))v28)(v24);
                                        u64 m40;
                                        if ((u32)r10 != 0xF0240D23u) {
                                            m40 = r10;
                                        } else {
                                            f32 v29 = self->mUnkC0;
                                            Floats3f r11 = Fn_710009BEF8((u8*)v24 + 0xC0, v29, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                            u64 xj11_0 = JUNK_X(0);
                                            self->mUnkC4 = r11.f0;
                                            self->mUnkC8 = r11.f1;
                                            self->mUnkCC = r11.f2;
                                            m40 = xj11_0;
                                        }
                                        m42 = m40;
                                    }
                                    m44 = m42;
                                }
                                m46 = m44;
                            }
                            m48 = m46;
                        }
                        m51 = m48;
                    }
                    m54 = m51;
                }
                m56 = m54;
            }
            m58 = m56;
        }
        m60 = m58;
    }
    return m60;
}

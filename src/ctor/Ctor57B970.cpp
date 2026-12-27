// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001C9DE4(u64) __asm__("Fn_71001C9DE4");
u64 Fn_71004DB120(void*) __asm__("Fn_71004DB120");
u64 Fn_710057BB1C(u64, u64) __asm__("Fn_710057BB1C");
u64 Fn_71005E4D14(u64) __asm__("Fn_71005E4D14");
u64 Fn_71006878C0(void*, u64, u64, u64) __asm__("Fn_71006878C0");
Floats4f Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj57B970 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u8 mUnk80;  // 0x80
};

u64 Fn_710057B970(Obj57B970* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710057B970");

// 0x710057B970
u64 Fn_710057B970(Obj57B970* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0x8);
    switch (v1) {
        case 1: {
            u32 v2 = (u32)self->mUnk80;
            if (v2 != 0) {
                Floats4f r0 = Fn_CEntityComponent_SendState(self, 0xFED33525, a1);
                u32 v3 = self->mUnk18;
                return Fn_71006878C0((u8*)a1 + 0x38, (u64)v3, 0x0, 0x0);
            } else {
                Floats4f r2 = Fn_CEntityComponent_SendState(self, 0x343BFB8B, a1);
                u64 xj2_0 = JUNK_X(0);
                self->mUnk80 = 0x1;
                u64 v4 = self->mUnk30;
                u32 v5 = At<u32>((void*)v4, 0x8);
                if (v5 == 0x3u) {
                    u32 v6 = At<u32>(a1, 0x6F0934);
                    f32 m37;
                    f32 m38;
                    f32 m39;
                    f32 m40;
                    if (v6 != 0xBu) {
                        u64 r3 = Fn_71004DB120(a1);
                        u64 v7 = At<u64>(a1, 0x6F0260);
                        u64 r4 = Fn_71005E4D14(v7);
                        u64 v8 = At<u64>((void*)r3, 0x7F558);
                        u64 v9 = At<u64>((void*)r4, 0x0);
                        f32 m29;
                        f32 m30;
                        f32 m31;
                        f32 m32;
                        if (v8 != v9) {
                            m29 = r2.f0;
                            m30 = r2.f1;
                            m31 = r2.f2;
                            m32 = r2.f3;
                        } else {
                            u64 v10 = At<u64>((void*)r3, 0x7F560);
                            u64 v11 = At<u64>((void*)r4, 0x8);
                            f32 m21;
                            f32 m22;
                            f32 m23;
                            f32 m24;
                            if (v10 != v11) {
                                m21 = r2.f0;
                                m22 = r2.f1;
                                m23 = r2.f2;
                                m24 = r2.f3;
                            } else {
                                u64 r5 = Fn_71004DB120(a1);
                                u64 v12 = self->mUnk20;
                                u64 r6 = Fn_71001C9DE4(v12);
                                u64 v13 = At<u64>((void*)r5, 0x7F558);
                                u64 v14 = At<u64>((void*)r6, 0x0);
                                f32 m14;
                                f32 m15;
                                f32 m16;
                                f32 m17;
                                if (v13 != v14) {
                                    m14 = r2.f0;
                                    m15 = r2.f1;
                                    m16 = r2.f2;
                                    m17 = r2.f3;
                                } else {
                                    u64 v15 = At<u64>((void*)r5, 0x7F560);
                                    u64 v16 = At<u64>((void*)r6, 0x8);
                                    f32 m7;
                                    f32 m8;
                                    f32 m9;
                                    f32 m10;
                                    if (v15 == v16) {
                                        u32 v17 = (u32)self->mUnk80;
                                        f32 m0;
                                        f32 m1;
                                        f32 m2;
                                        f32 m3;
                                        if (v17 != 0) {
                                            m0 = r2.f0;
                                            m1 = r2.f1;
                                            m2 = r2.f2;
                                            m3 = r2.f3;
                                        } else {
                                            Floats4f r7 = Fn_CEntityComponent_SendState(self, 0x343BFB8B, a1);
                                            self->mUnk80 = 0x1;
                                            m0 = r7.f0;
                                            m1 = r7.f1;
                                            m2 = r7.f2;
                                            m3 = r7.f3;
                                        }
                                        m7 = m0;
                                        m8 = m1;
                                        m9 = m2;
                                        m10 = m3;
                                    } else {
                                        m7 = r2.f0;
                                        m8 = r2.f1;
                                        m9 = r2.f2;
                                        m10 = r2.f3;
                                    }
                                    m14 = m7;
                                    m15 = m8;
                                    m16 = m9;
                                    m17 = m10;
                                }
                                m21 = m14;
                                m22 = m15;
                                m23 = m16;
                                m24 = m17;
                            }
                            m29 = m21;
                            m30 = m22;
                            m31 = m23;
                            m32 = m24;
                        }
                        m37 = m29;
                        m38 = m30;
                        m39 = m31;
                        m40 = m32;
                    } else {
                        m37 = r2.f0;
                        m38 = r2.f1;
                        m39 = r2.f2;
                        m40 = r2.f3;
                    }
                    Floats4f r8 = Fn_CEntityComponent_SendState(self, 0xFED33525, a1);
                    u32 v18 = self->mUnk18;
                    return Fn_71006878C0((u8*)a1 + 0x38, (u64)v18, 0x0, 0x0);
                } else {
                    if (v5 == 0x5u) {
                        u64 v19 = self->mUnk20;
                        u64 v20 = At<u64>(a1, 0x6F0260);
                        u64 r10 = Fn_71001C9DE4(v19);
                        u64 r11 = Fn_710057BB1C(v20, r10);
                        if (!((((u32)r11 >> 0) & 1) != 0)) {
                            u32 v21 = (u32)self->mUnk80;
                            if (!(v21 != 0)) {
                                Fn_CEntityComponent_SendState(self, 0x343BFB8B, a1);
                                self->mUnk80 = 0x1;
                            }
                        }
                        Floats4f r13 = Fn_CEntityComponent_SendState(self, 0xFED33525, a1);
                        u32 v22 = self->mUnk18;
                        return Fn_71006878C0((u8*)a1 + 0x38, (u64)v22, 0x0, 0x0);
                    } else {
                        if (v5 == 0x4u) {
                            u64 v23 = self->mUnk20;
                            u64 v24 = At<u64>(a1, 0x6F0260);
                            u64 r15 = Fn_71001C9DE4(v23);
                            u64 r16 = Fn_710057BB1C(v24, r15);
                            if ((((u32)r16 >> 0) & 1) != 0) {
                                u32 v25 = (u32)self->mUnk80;
                                if (!(v25 != 0)) {
                                    Fn_CEntityComponent_SendState(self, 0x343BFB8B, a1);
                                    self->mUnk80 = 0x1;
                                }
                            }
                            Floats4f r18 = Fn_CEntityComponent_SendState(self, 0xFED33525, a1);
                            u32 v26 = self->mUnk18;
                            return Fn_71006878C0((u8*)a1 + 0x38, (u64)v26, 0x0, 0x0);
                        } else {
                            if (v1 == 0x1u) {
                                Floats4f r20 = Fn_CEntityComponent_SendState(self, 0xFED33525, a1);
                                u32 v27 = self->mUnk18;
                                return Fn_71006878C0((u8*)a1 + 0x38, (u64)v27, 0x0, 0x0);
                            } else {
                                return xj2_0;
                            }
                        }
                    }
                }
            }
        }
        case 3: {  // cold
            u32 v28 = At<u32>(a1, 0x6F0934);  // cold
            f32 m92;  // cold
            f32 m93;  // cold
            f32 m94;  // cold
            f32 m95;  // cold
            if (v28 != 0xBu) {  // cold
                u64 r22 = Fn_71004DB120(a1);  // cold
                u64 v29 = At<u64>(a1, 0x6F0260);  // cold
                u64 r23 = Fn_71005E4D14(v29);  // cold
                u64 v30 = At<u64>((void*)r22, 0x7F558);  // cold
                u64 v31 = At<u64>((void*)r23, 0x0);  // cold
                f32 m84;  // cold
                f32 m85;  // cold
                f32 m86;  // cold
                f32 m87;  // cold
                if (v30 != v31) {  // cold
                    m84 = f0;  // cold
                    m85 = f1;  // cold
                    m86 = f2;  // cold
                    m87 = f3;  // cold
                } else {  // cold
                    u64 v32 = At<u64>((void*)r22, 0x7F560);  // cold
                    u64 v33 = At<u64>((void*)r23, 0x8);  // cold
                    f32 m76;  // cold
                    f32 m77;  // cold
                    f32 m78;  // cold
                    f32 m79;  // cold
                    if (v32 != v33) {  // cold
                        m76 = f0;  // cold
                        m77 = f1;  // cold
                        m78 = f2;  // cold
                        m79 = f3;  // cold
                    } else {  // cold
                        u64 r24 = Fn_71004DB120(a1);  // cold
                        u64 v34 = self->mUnk20;  // cold
                        u64 r25 = Fn_71001C9DE4(v34);  // cold
                        u64 v35 = At<u64>((void*)r24, 0x7F558);  // cold
                        u64 v36 = At<u64>((void*)r25, 0x0);  // cold
                        f32 m69;  // cold
                        f32 m70;  // cold
                        f32 m71;  // cold
                        f32 m72;  // cold
                        if (v35 != v36) {  // cold
                            m69 = f0;  // cold
                            m70 = f1;  // cold
                            m71 = f2;  // cold
                            m72 = f3;  // cold
                        } else {  // cold
                            u64 v37 = At<u64>((void*)r24, 0x7F560);  // cold
                            u64 v38 = At<u64>((void*)r25, 0x8);  // cold
                            f32 m62;  // cold
                            f32 m63;  // cold
                            f32 m64;  // cold
                            f32 m65;  // cold
                            if (v37 == v38) {  // cold
                                u32 v39 = (u32)self->mUnk80;  // cold
                                f32 m55;  // cold
                                f32 m56;  // cold
                                f32 m57;  // cold
                                f32 m58;  // cold
                                if (v39 != 0) {  // cold
                                    m55 = f0;  // cold
                                    m56 = f1;  // cold
                                    m57 = f2;  // cold
                                    m58 = f3;  // cold
                                } else {  // cold
                                    Floats4f r26 = Fn_CEntityComponent_SendState(self, 0x343BFB8B, a1);  // cold
                                    self->mUnk80 = 0x1;  // cold
                                    m55 = r26.f0;  // cold
                                    m56 = r26.f1;  // cold
                                    m57 = r26.f2;  // cold
                                    m58 = r26.f3;  // cold
                                }  // cold
                                m62 = m55;  // cold
                                m63 = m56;  // cold
                                m64 = m57;  // cold
                                m65 = m58;  // cold
                            } else {  // cold
                                m62 = f0;  // cold
                                m63 = f1;  // cold
                                m64 = f2;  // cold
                                m65 = f3;  // cold
                            }  // cold
                            m69 = m62;  // cold
                            m70 = m63;  // cold
                            m71 = m64;  // cold
                            m72 = m65;  // cold
                        }  // cold
                        m76 = m69;  // cold
                        m77 = m70;  // cold
                        m78 = m71;  // cold
                        m79 = m72;  // cold
                    }  // cold
                    m84 = m76;  // cold
                    m85 = m77;  // cold
                    m86 = m78;  // cold
                    m87 = m79;  // cold
                }  // cold
                m92 = m84;  // cold
                m93 = m85;  // cold
                m94 = m86;  // cold
                m95 = m87;  // cold
            } else {  // cold
                m92 = f0;  // cold
                m93 = f1;  // cold
                m94 = f2;  // cold
                m95 = f3;  // cold
            }  // cold
            Floats4f r27 = Fn_CEntityComponent_SendState(self, 0xFED33525, a1);  // cold
            u32 v40 = self->mUnk18;  // cold
            return Fn_71006878C0((u8*)a1 + 0x38, (u64)v40, 0x0, 0x0);  // cold
        }  // cold
        case 4: {
            u64 v45 = self->mUnk20;
            u64 v46 = At<u64>(a1, 0x6F0260);
            u64 r34 = Fn_71001C9DE4(v45);
            u64 r35 = Fn_710057BB1C(v46, r34);
            if ((((u32)r35 >> 0) & 1) != 0) {
                u32 v47 = (u32)self->mUnk80;
                if (!(v47 != 0)) {
                    Fn_CEntityComponent_SendState(self, 0x343BFB8B, a1);
                    self->mUnk80 = 0x1;
                }
            }
            Floats4f r37 = Fn_CEntityComponent_SendState(self, 0xFED33525, a1);
            u32 v48 = self->mUnk18;
            return Fn_71006878C0((u8*)a1 + 0x38, (u64)v48, 0x0, 0x0);
        }
        case 5: {
            u64 v41 = self->mUnk20;
            u64 v42 = At<u64>(a1, 0x6F0260);
            u64 r29 = Fn_71001C9DE4(v41);
            u64 r30 = Fn_710057BB1C(v42, r29);
            if (!((((u32)r30 >> 0) & 1) != 0)) {
                u32 v43 = (u32)self->mUnk80;
                if (!(v43 != 0)) {
                    Fn_CEntityComponent_SendState(self, 0x343BFB8B, a1);
                    self->mUnk80 = 0x1;
                }
            }
            Floats4f r32 = Fn_CEntityComponent_SendState(self, 0xFED33525, a1);
            u32 v44 = self->mUnk18;
            return Fn_71006878C0((u8*)a1 + 0x38, (u64)v44, 0x0, 0x0);
        }
        default:
            return (u64)(u64)self;
    }
}

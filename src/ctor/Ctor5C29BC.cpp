// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001EC6C0(void*, void*, u32) __asm__("Fn_71001EC6C0");
u64 Fn_7100EC74A8(void*) __asm__("Fn_7100EC74A8");
u64 Fn_fn_71005C2AE0(void*, void*) __asm__("fn_71005C2AE0");

struct Obj5C29BC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
};

f32 Init5C29BC(Obj5C29BC* self, u8* a1, u8* a2);

// 0x71005C29BC
f32 Init5C29BC(Obj5C29BC* self, u8* a1, u8* a2) {
    // frame: entry sp - 0x40
    alignas(8) u8 loc8[0x38];
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x18);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    f32 m43;
    u64 m44;
    if (r0 == 0) {
        m43 = 0.0f;
        m44 = r0;
    } else {
        u32 v2 = (u32)At<u8>((void*)r0, 0x68);
        f32 m38;
        u64 m39;
        if (v2 == 0) {
            m38 = 0.0f;
            m39 = r0;
        } else {
            f32 v3 = At<f32>((void*)r0, 0x44);
            f32 v4 = self->mUnk18;
            f32 v5 = self->mUnk1C;
            f32 t0 = v3 + v4;
            f32 v6 = self->mUnk20;
            f32 v7 = self->mUnk24;
            f32 v8 = At<f32>((void*)r0, 0x54);
            f32 t1 = v3 + v7;
            f32 t2 = v8 + v5;
            f32 v9 = self->mUnk28;
            f32 v10 = self->mUnk2C;
            u64 v11 = self->mUnk08;
            f32 t3 = v8 + v9;
            f32 v12 = At<f32>((void*)r0, 0x64);
            u32 v13 = (u32)At<u8>((void*)v11, 0x20);
            At<f32>(loc8, 0x0) = t0;
            At<f32>(loc8, 0x4) = t2;
            f32 t4 = v12 + v6;
            f32 t5 = v12 + v10;
            At<f32>(loc8, 0x8) = t4;
            At<f32>(loc8, 0xC) = t1;
            At<f32>(loc8, 0x10) = t3;
            At<f32>(loc8, 0x14) = t5;
            f32 m33;
            u64 m34;
            if (v13 == 0) {
                u64 r1 = Fn_71001EC6C0(a1, (loc8 + 0x0), 0x0);  // warm 1
                f32 m0;  // warm 1
                if ((((u32)r1 >> 0) & 1) != 0) {  // warm 1
                    m0 = 1.0f;  // cold
                } else {  // warm 1
                    m0 = 0.0f;  // cold
                }
                m33 = m0;  // warm 1
                m34 = r1;  // warm 1
            } else {
                u64 v14 = At<u64>(a1, 0x6F0298);
                u64 v15 = At<u64>(a1, 0x6F02A0);
                u32 v16 = (u32)At<u8>((void*)v15, 0xF8);
                f32 m30;
                u64 m31;
                if ((u32)(0xAu & (u32)~v16) == 0) {
                    u32 v17 = At<u32>((void*)v15, 0xC4);  // cold
                    f32 m17;  // cold
                    u64 m18;  // cold
                    if (v17 != 0) {  // cold
                        u64 v18 = At<u64>((void*)v15, 0x20);  // cold
                        f32 m8;  // cold
                        u64 m9;  // cold
                        if (v18 != 0) {  // cold
                            u64 r2 = Fn_7100EC74A8((u8*)v18 + 0x68);  // cold
                            u32 v19 = (u32)At<u8>((void*)r2, 0x8);  // cold
                            f32 m4;  // cold
                            u64 m5;  // cold
                            if (v19 == 0) {  // cold
                                u64 r3 = Fn_fn_71005C2AE0((u8*)v14 + 0x18, (loc8 + 0x0));  // cold
                                f32 m1;  // cold
                                if ((u32)r3 != 0x1u) {  // cold
                                    m1 = 0.0f;  // cold
                                } else {
                                    m1 = 1.0f;  // cold
                                }
                                m4 = m1;  // cold
                                m5 = r3;  // cold
                            } else {
                                u32 v20 = (u32)At<u8>((void*)v15, 0xF8);  // cold
                                u64 m2;  // cold
                                if (((v20 >> 1) & 1) != 0) {  // cold
                                    m2 = r2;  // cold
                                } else {
                                    u64 v21 = At<u64>((void*)v15, 0x20);  // cold
                                    u64 r4 = Fn_7100EC74A8((u8*)v21 + 0x68);  // cold
                                    m2 = r4;  // cold
                                }
                                m4 = 1.0f;  // cold
                                m5 = m2;  // cold
                            }
                            m8 = m4;  // cold
                            m9 = m5;  // cold
                        } else {
                            u64 r5 = Fn_fn_71005C2AE0((u8*)v14 + 0x18, (loc8 + 0x0));  // cold
                            f32 m7;  // cold
                            if ((u32)r5 != 0x1u) {  // cold
                                m7 = 0.0f;  // cold
                            } else {
                                m7 = 1.0f;  // cold
                            }
                            m8 = m7;  // cold
                            m9 = r5;  // cold
                        }
                        m17 = m8;  // cold
                        m18 = m9;  // cold
                    } else {
                        u32 v22 = (u32)At<u8>((void*)v15, 0xB8);  // cold
                        f32 m14;  // cold
                        u64 m15;  // cold
                        if (v22 == 0) {  // cold
                            u64 r6 = Fn_fn_71005C2AE0((u8*)v14 + 0x18, (loc8 + 0x0));  // cold
                            f32 m11;  // cold
                            if ((u32)r6 != 0x1u) {  // cold
                                m11 = 0.0f;  // cold
                            } else {
                                m11 = 1.0f;  // cold
                            }
                            m14 = m11;  // cold
                            m15 = r6;  // cold
                        } else {
                            u32 v23 = (u32)At<u8>((void*)v15, 0xF8);  // cold
                            u64 m12;  // cold
                            if (((v23 >> 1) & 1) != 0) {  // cold
                                m12 = (u64)((u64)v15 + 0xB0);  // cold
                            } else {
                                u64 v24 = At<u64>((void*)v15, 0x20);  // cold
                                u64 r7 = Fn_7100EC74A8((u8*)v24 + 0x68);  // cold
                                m12 = r7;  // cold
                            }
                            m14 = 1.0f;  // cold
                            m15 = m12;  // cold
                        }
                        m17 = m14;  // cold
                        m18 = m15;  // cold
                    }
                    m30 = m17;  // cold
                    m31 = m18;  // cold
                } else {
                    u64 v25 = At<u64>((void*)v15, 0x20);
                    f32 m27;
                    u64 m28;
                    if (v25 != 0) {
                        u64 r8 = Fn_7100EC74A8((u8*)v25 + 0x68);  // cold
                        u32 v26 = (u32)At<u8>((void*)r8, 0x8);  // cold
                        f32 m23;  // cold
                        u64 m24;  // cold
                        if (v26 == 0) {  // cold
                            u64 r9 = Fn_fn_71005C2AE0((u8*)v14 + 0x18, (loc8 + 0x0));  // cold
                            f32 m20;  // cold
                            if ((u32)r9 != 0x1u) {  // cold
                                m20 = 0.0f;  // cold
                            } else {
                                m20 = 1.0f;  // cold
                            }
                            m23 = m20;  // cold
                            m24 = r9;  // cold
                        } else {
                            u32 v27 = (u32)At<u8>((void*)v15, 0xF8);  // cold
                            u64 m21;  // cold
                            if (((v27 >> 1) & 1) != 0) {  // cold
                                m21 = r8;  // cold
                            } else {
                                u64 v28 = At<u64>((void*)v15, 0x20);  // cold
                                u64 r10 = Fn_7100EC74A8((u8*)v28 + 0x68);  // cold
                                m21 = r10;  // cold
                            }
                            m23 = 1.0f;  // cold
                            m24 = m21;  // cold
                        }
                        m27 = m23;  // cold
                        m28 = m24;  // cold
                    } else {
                        u64 r11 = Fn_fn_71005C2AE0((u8*)v14 + 0x18, (loc8 + 0x0));
                        f32 m26;
                        if ((u32)r11 != 0x1u) {
                            m26 = 0.0f;
                        } else {
                            m26 = 1.0f;
                        }
                        m27 = m26;
                        m28 = r11;
                    }
                    m30 = m27;
                    m31 = m28;
                }
                m33 = m30;
                m34 = m31;
            }
            m38 = m33;
            m39 = m34;
        }
        m43 = m38;
        m44 = m39;
    }
    return m43;
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats2d {
    f64 f0, f1;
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

extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
extern u64 G_7101823D28 __asm__("g_7101823D28");
void Fn_7100503840(void*, u32, f32) __asm__("Fn_7100503840");
u64 Fn_7100B447E0(void*, void*, void*) __asm__("Fn_7100B447E0") NOCAPTURE;
u64 Fn_7100B51FD8(u32) __asm__("Fn_7100B51FD8");
void Fn_7100D4E3CC(void*, void*) __asm__("Fn_7100D4E3CC") NOCAPTURE;
Result Fn_7100E53550(void*, u64) __asm__("Fn_7100E53550") NOCAPTURE;
u64 Fn_7100E56B38(u64, u32) __asm__("Fn_7100E56B38");
Result Fn_7100E59118(void*) __asm__("_Z19GetCharacterToWorldP17AnimatedCharacter") NOCAPTURE;
u64 Fn_7100E594AC(void*, void*, u32) __asm__("Fn_7100E594AC");
Floats2d Fn_GetE53590(void*) __asm__("_Z9GetE53590P9ObjE53590") NOCAPTURE;
Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34") NOCAPTURE;
Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f") NOCAPTURE;
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3") NOCAPTURE;
void Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct ObjE48CD8 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x2A];
    u8 mUnk32;  // 0x32
    u8 mPad33[0xD];
    u8 mUnk40;  // 0x40
    u8 mUnk41;  // 0x41
    u8 mPad42[0x2];
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    u8 mPad5C[0x1C];
    u32 mUnk78;  // 0x78
    u8 mPad7C[0xC];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0xC];
    f32 mUnkA8;  // 0xA8
    f32 mUnkAC;  // 0xAC
    u8 mPadB0[0x4];
    f32 mUnkB4;  // 0xB4
};

u32 InitE48CD8(ObjE48CD8* self, u8* a1);

// 0x7100E48CD8
u32 InitE48CD8(ObjE48CD8* self, u8* a1) {
    alignas(16) u8 frame[0xB0];
    u32 v0 = (u32)self->mUnk32;
    if (v0 == 0) {
        return 0x0;  // cold
    } else {
        u32 v1 = (u32)self->mUnk41;
        u32 m25;
        if (v1 == 0) {
            u32 v2 = (u32)At<u16>(a1, 0x14);
            u64 t0 = (u64)((u64)(u64)a1 + (u64)v2);
            u64 v3 = At<u64>((void*)t0, 0x28);
            u64 v4 = At<u64>((void*)v3, 0x0);
            u32 v5 = At<u32>((void*)v4, 0x18);
            u64 v6 = G_7101823D28;
            u64 t1 = (u64)((u64)v5 & 0xFull);
            u64 t2 = (u64)&((u64*)((u8*)v6))[t1];
            u64 v7 = At<u64>((void*)t2, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x8);
            ((void (*)(u64, u64, u32))v9)(v7, v4, 0x1);
            u32 v10 = (u32)self->mUnk40;
            if (!(v10 == 0)) {
                u64 r1 = Fn_7100B51FD8(0x1);
                f32 v11 = At<f32>((void*)r1, 0xC);
                f32 v12 = At<f32>((void*)r1, 0x1C);
                f32 v13 = At<f32>((void*)r1, 0x2C);
                self->mUnk44 = v11;
                self->mUnk48 = v12;
                self->mUnk4C = v13;
            }
            new ((frame + 0x50)) Result(Fn_7100E59118(a1));
            new ((frame + 0x80)) Result(Fn_InvertMatrix34((frame + 0x50)));
            Floats3f r4 = Fn_Mtx34MulPoint((frame + 0x80), (u8*)self + 0x44);
            self->mUnk50 = r4.f0;
            self->mUnk54 = r4.f1;
            self->mUnk58 = r4.f2;
            u32 v14 = self->mUnk88;
            u32 v15 = (u32)At<u16>(a1, 0x16);
            u64 t3 = (u64)((u64)(u64)a1 + (u64)v15);
            u64 r5 = Fn_7100E56B38(t3, (u64)v14);
            Fn_memcpy((frame + 0x80), r5, 0x2C);
            u32 v16 = self->mUnk78;
            u64 r7 = Fn_7100E56B38(t3, (u64)v16);
            f32 v17 = At<f32>((void*)r7, 0xC);
            At<f32>(frame, 0x8C) = v17;
            f32 v18 = At<f32>((void*)r7, 0x1C);
            f32 v19 = At<f32>((void*)r7, 0x2C);
            At<f32>(frame, 0x9C) = v18;
            At<f32>(frame, 0xAC) = v19;
            new ((frame + 0x50)) Result(Fn_InvertMatrix34((frame + 0x80)));
            Floats3f r9 = Fn_Mtx34MulPoint((frame + 0x50), (u8*)self + 0x50);
            At<f32>(frame, 0x44) = r9.f0;
            At<f32>(frame, 0x48) = r9.f1;
            At<f32>(frame, 0x4C) = r9.f2;
            Floats3f r10 = Fn_Normalized((frame + 0x44));
            At<f32>(frame, 0x38) = r10.f0;
            At<f32>(frame, 0x3C) = r10.f1;
            At<f32>(frame, 0x40) = r10.f2;
            u64 r11 = Fn_7100B447E0((frame + 0x28), G_71013BFD50, (frame + 0x38));
            if (!((((u32)r11 >> 0) & 1) == 0)) {
                Fn_7100D4E3CC((frame + 0x8), (frame + 0x28));
                new ((frame + 0x50)) Result(Fn_7100E53550((frame + 0x8), 0x5));
                Floats2d r14 = Fn_GetE53590((frame + 0x50));
                f32 t4 = (f32)r14.f1;
                f32 t5 = (f32)r14.f0;
                f32 t6 = t4 / -90.0f;
                f32 t7 = t5 / -90.0f;
                self->mUnkA8 = t6;
                self->mUnkAC = t7;
            }
            u32 v20 = (u32)self->mUnk41;
            if (!(v20 == 0)) {
                f32 v21 = At<f32>(self, 0xB0);
                f32 v22 = self->mUnkB4;
                f32 t8 = v21 / v22;
                f32 v23 = self->mUnkA8;
                f32 v24 = self->mUnkAC;
                f32 t9 = v23 * t8;
                f32 t10 = t8 * v24;
                self->mUnkA8 = t9;
                self->mUnkAC = t10;
            }
            u32 v25 = self->mUnk90;
            u32 m8;
            if (v25 != 0x7FFFFFFFu) {
                m8 = v25;
            } else {
                u64 r15 = Fn_7100E594AC((u8*)self + 0x8C, a1, 0x3);
                m8 = (u32)r15;
            }
            f32 v26 = self->mUnkA8;
            Fn_7100503840(a1, (u64)m8, v26);
            u32 v27 = self->mUnk98;
            u32 m10;
            if (v27 != 0x7FFFFFFFu) {
                m10 = v27;
            } else {
                u64 r17 = Fn_7100E594AC((u8*)self + 0x94, a1, 0x3);
                m10 = (u32)r17;
            }
            f32 v28 = self->mUnkAC;
            Fn_7100503840(a1, (u64)m10, v28);
            m25 = 0x1;
        } else {
            f32 v29 = At<f32>(self, 0xB0);
            f32 t11 = v29 + -1.0f;
            At<f32>(self, 0xB0) = t11;
            u32 m22;
            if (t11 <= 0.0f) {
                u64 v30 = self->mUnk00;  // cold
                At<u32>(self, 0xB0) = 0x0;  // cold
                u64 v31 = At<u64>((void*)v30, 0x30);  // cold
                ((void (*)(void*, u32, f32, f32))v31)(self, 0x0, t11, -1.0f);  // cold
                m22 = 0x0;  // cold
            } else {
                u32 v32 = (u32)At<u16>(a1, 0x14);
                u64 t12 = (u64)((u64)(u64)a1 + (u64)v32);
                u64 v33 = At<u64>((void*)t12, 0x28);
                u64 v34 = At<u64>((void*)v33, 0x0);
                u32 v35 = At<u32>((void*)v34, 0x18);
                u64 v36 = G_7101823D28;
                u64 t13 = (u64)((u64)v35 & 0xFull);
                u64 t14 = (u64)&((u64*)((u8*)v36))[t13];
                u64 v37 = At<u64>((void*)t14, 0x0);
                u64 v38 = At<u64>((void*)v37, 0x0);
                u64 v39 = At<u64>((void*)v38, 0x8);
                ((void (*)(u64, u64, u32, f32, f32))v39)(v37, v34, 0x1, t11, -1.0f);
                u32 v40 = (u32)self->mUnk40;
                if (!(v40 == 0)) {
                    u64 r21 = Fn_7100B51FD8(0x1);
                    f32 v41 = At<f32>((void*)r21, 0xC);
                    f32 v42 = At<f32>((void*)r21, 0x1C);
                    f32 v43 = At<f32>((void*)r21, 0x2C);
                    self->mUnk44 = v41;
                    self->mUnk48 = v42;
                    self->mUnk4C = v43;
                }
                new ((frame + 0x50)) Result(Fn_7100E59118(a1));
                new ((frame + 0x80)) Result(Fn_InvertMatrix34((frame + 0x50)));
                Floats3f r24 = Fn_Mtx34MulPoint((frame + 0x80), (u8*)self + 0x44);
                self->mUnk50 = r24.f0;
                self->mUnk54 = r24.f1;
                self->mUnk58 = r24.f2;
                u32 v44 = self->mUnk88;
                u32 v45 = (u32)At<u16>(a1, 0x16);
                u64 t15 = (u64)((u64)(u64)a1 + (u64)v45);
                u64 r25 = Fn_7100E56B38(t15, (u64)v44);
                Fn_memcpy((frame + 0x80), r25, 0x2C);
                u32 v46 = self->mUnk78;
                u64 r27 = Fn_7100E56B38(t15, (u64)v46);
                f32 v47 = At<f32>((void*)r27, 0xC);
                At<f32>(frame, 0x8C) = v47;
                f32 v48 = At<f32>((void*)r27, 0x1C);
                f32 v49 = At<f32>((void*)r27, 0x2C);
                At<f32>(frame, 0x9C) = v48;
                At<f32>(frame, 0xAC) = v49;
                new ((frame + 0x50)) Result(Fn_InvertMatrix34((frame + 0x80)));
                Floats3f r29 = Fn_Mtx34MulPoint((frame + 0x50), (u8*)self + 0x50);
                At<f32>(frame, 0x44) = r29.f0;
                At<f32>(frame, 0x48) = r29.f1;
                At<f32>(frame, 0x4C) = r29.f2;
                Floats3f r30 = Fn_Normalized((frame + 0x44));
                At<f32>(frame, 0x38) = r30.f0;
                At<f32>(frame, 0x3C) = r30.f1;
                At<f32>(frame, 0x40) = r30.f2;
                u64 r31 = Fn_7100B447E0((frame + 0x28), G_71013BFD50, (frame + 0x38));
                if (!((((u32)r31 >> 0) & 1) == 0)) {
                    Fn_7100D4E3CC((frame + 0x8), (frame + 0x28));
                    new ((frame + 0x50)) Result(Fn_7100E53550((frame + 0x8), 0x5));
                    Floats2d r34 = Fn_GetE53590((frame + 0x50));
                    f32 t16 = (f32)r34.f1;
                    f32 t17 = (f32)r34.f0;
                    f32 t18 = t16 / -90.0f;
                    f32 t19 = t17 / -90.0f;
                    self->mUnkA8 = t18;
                    self->mUnkAC = t19;
                }
                u32 v50 = (u32)self->mUnk41;
                if (!(v50 == 0)) {
                    f32 v51 = At<f32>(self, 0xB0);
                    f32 v52 = self->mUnkB4;
                    f32 t20 = v51 / v52;
                    f32 v53 = self->mUnkA8;
                    f32 v54 = self->mUnkAC;
                    f32 t21 = v53 * t20;
                    f32 t22 = t20 * v54;
                    self->mUnkA8 = t21;
                    self->mUnkAC = t22;
                }
                u32 v55 = self->mUnk90;
                u32 m19;
                if (v55 != 0x7FFFFFFFu) {
                    m19 = v55;
                } else {
                    u64 r35 = Fn_7100E594AC((u8*)self + 0x8C, a1, 0x3);
                    m19 = (u32)r35;
                }
                f32 v56 = self->mUnkA8;
                Fn_7100503840(a1, (u64)m19, v56);
                u32 v57 = self->mUnk98;
                u32 m21;
                if (v57 != 0x7FFFFFFFu) {
                    m21 = v57;
                } else {
                    u64 r37 = Fn_7100E594AC((u8*)self + 0x94, a1, 0x3);
                    m21 = (u32)r37;
                }
                f32 v58 = self->mUnkAC;
                Fn_7100503840(a1, (u64)m21, v58);
                m22 = 0x1;
            }
            m25 = m22;
        }
        return m25;
    }
}

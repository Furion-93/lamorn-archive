// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Generated (JUNK UNDEF UNDEFJ); fixed: the two levels below 0 dB are powf(10, x * k), or 0 at -95 and below.
// Status M: equiv REAL-EQUAL with tools/synth/Dispatch7DA084.py (MP4_EQUIV_NONULL=1), 97 % / 96 %. The constant
// parameter block of case 5 (frame + 0x28) reaches only callees, and equiv does not compare it.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BEA00[] __asm__("g_71013BEA00") __attribute__((aligned(8)));
extern u8 G_71013BEACC[] __asm__("g_71013BEACC") __attribute__((aligned(4)));
extern u8 G_71013CE2E0[] __asm__("g_71013CE2E0");
extern u8 G_71017867A8[] __asm__("g_71017867A8");
extern u8 G_7101786CE0[] __asm__("g_7101786CE0");
extern u8 G_7101787768[] __asm__("g_7101787768");
extern u8 G_7101787938[] __asm__("g_7101787938");
extern u8 G_7101787968[] __asm__("g_7101787968");
extern u8 G_71017879F8[] __asm__("g_71017879F8");
extern u8 G_7101787A88[] __asm__("g_7101787A88");
extern u8 G_7101787BD8[] __asm__("g_7101787BD8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
u32 Fn_71007DAC44(void*, void*) __asm__("Fn_71007DAC44");
Result Fn_71007DAD40(void*, void*, void*) __asm__("Fn_71007DAD40");
Result Fn_71007DADC0(void*, u64, void*) __asm__("Fn_71007DADC0");
Result Fn_71007DAE40(void*, u64, void*, void*) __asm__("Fn_71007DAE40");
Result Fn_71007DAED0(void*, void*, void*, void*) __asm__("Fn_71007DAED0");
Result Fn_71007DAF60(void*, u64, void*, void*) __asm__("Fn_71007DAF60");
void Fn_7100DD8908(void*, u64) __asm__("Fn_7100DD8908");
void Fn_Init7DAB28(void*, u64, u64, void*) __asm__("_Z10Init7DAB28P9Obj7DAB28mPhS1_");
void Fn_Init7DAFF0(u64, u64, void*) __asm__("_Z10Init7DAFF0P9Obj7DAFF0mPh");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");
f32 Fn_powf(f32, f32) __asm__("powf");

struct Obj7DA084 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
};

u32 Init7DA084(Obj7DA084* self, u64 a1, u8* a2);

// 0x71007DA084
u32 Init7DA084(Obj7DA084* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0xF8];
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x10);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u32 t0 = (u32)((u32)r0 & 0xFFu);
    u32 m331;
    if (t0 > 0xAu) {
        m331 = 0x0;
    } else {
        u64 t1 = (u64)(r0 & 0xFFull);
        u32 m312;
        switch ((u32)t1) {
        case 3:
            {
                u64 v2 = At<u64>(a2, 0x0);
                u64 v3 = At<u64>((void*)v2, 0x10);
                u64 r1 = ((u64 (*)(void*))v3)(a2);
                u32 t2 = (u32)((u32)r1 & 0xFFu);
                u64 t3 = (u64)((t2 == 0x3u) ? (u64)(u64)a2 : 0x0ull);
                u64 r2 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);
                At<u32>((void*)r2, 0x8) = 0x1;
                At<void*>((void*)r2, 0x0) = G_7101787968;
                u32 v4 = self->mUnk10;
                Fn_Init7DAB28((u8*)r2 + 0x10, (u64)v4, t3, (u8*)self + 0x18);
                __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                u64 v5 = (u64)(s32)self->mUnk38;
                u64 v6 = (u64)(s32)self->mUnk3C;
                u64 m12;
                u64 m9;
                if ((u64)((u64)v5 + 0x1) > v6) {
                    u32 t8 = (u32)((u32)v6 << 1);  // cold
                    u32 t9 = (u32)((t8 > 0x1u) ? t8 : 0x0u + 1);  // cold
                    u64 t10 = (u64)(s32)t9;  // cold
                    u64 l0 = t10;  // cold
                    for (;;) {  // cold
                        u64 t11 = (u64)(l0 << 1);  // cold
                        if (l0 < (u64)((u64)v5 + 0x1)) {  // cold
                            l0 = t11;  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                    Fn_7100DD8908((u8*)self + 0x38, l0);  // cold
                    u32 v7 = self->mUnk38;  // cold
                    u32 v8 = self->mUnk3C;  // cold
                    m12 = (u64)v7;  // cold
                    m9 = (u64)v8;  // cold
                } else {
                    m12 = v5;
                    m9 = v6;
                }
                u64 m23;
                u64 m21;
                if ((s32)(u32)m12 >= (s32)(u32)m9) {
                    u32 t12 = (u32)((u32)m9 << 1);  // cold
                    At<void*>(loc8, 0xA0) = (u8*)self + 0x38;  // cold
                    u32 t13 = (u32)(((u32)m9 == 0x0u) ? 0x4u : t12);  // cold
                    u64 t14 = (u64)(s32)t13;  // cold
                    Fn_7100DD8908((u8*)self + 0x38, t14);  // cold
                    u64 v9 = At<u64>(loc8, 0xA0);  // cold
                    u32 v10 = At<u32>((void*)v9, 0x0);  // cold
                    m23 = (u64)v10;  // cold
                    m21 = v9;  // cold
                } else {
                    m23 = m12;
                    m21 = (u64)((u64)self + 0x38);
                }
                u64 v11 = self->mUnk40;
                u32 t15 = (u32)((u32)m23 + 0x1u);
                self->mUnk38 = t15;
                u64 t16 = (u64)(v11 + ((u64)(s32)(u32)m23 << 4));
                At<void*>((void*)t16, 0x0) = (u8*)r2 + 0x10;
                At<u64>((void*)t16, 0x8) = r2;
                __atomic_add_fetch((u32*)((u8*)r2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 v12 = At<u32>((void*)m21, 0x0);
                u32 m26;
                u32 t22 = __atomic_sub_fetch((u32*)((u8*)r2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m26 = t22;
                if (!((s32)m26 > (s32)0x0u)) {
                    u64 v13 = At<u64>((void*)r2, 0x0);
                    u64 v14 = At<u64>((void*)v13, 0x8);
                    ((void (*)(u64))v14)(r2);
                }
                u32 m39;
                u32 t26 = __atomic_sub_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                m39 = t26;
                if (!((s32)m39 > (s32)0x0u)) {
                    u64 v15 = At<u64>(G_7101825338, 0);
                    u64 v16 = At<u64>((void*)v15, 0x8);
                    ((void (*)(void*))v16)(G_7101825338);
                }
                m312 = v12;
            }
            break;
        case 1:
            {
                u64 v17 = At<u64>(a2, 0x0);
                u64 v18 = At<u64>((void*)v17, 0x10);
                u64 r8 = ((u64 (*)(void*))v18)(a2);
                u32 t29 = (u32)((u32)r8 & 0xFFu);
                u64 t30 = (u64)((t29 == 0x1u) ? (u64)(u64)a2 : 0x0ull);
                u64 r9 = Fn__ZnwmPKcPv(0xC8, G_71013B3A56, 0x0);
                At<void*>((void*)r9, 0x0) = G_71017879F8;
                u64 t31 = (u64)(t30 + 0x8ull);
                At<u32>((void*)r9, 0x8) = 0x1;
                u32 v19 = self->mUnk10;
                u64 v20 = self->mUnk30;
                At<u16>((void*)r9, 0x18) = 0x1;
                At<u32>((void*)r9, 0x20) = v19;
                At<u32>((void*)r9, 0x24) = 0x3F800000;
                At<u8>((void*)r9, 0x1A) = 0x0;
                At<u32>((void*)r9, 0x1C) = 0xFFFFFFFF;
                At<void*>((void*)r9, 0x10) = G_71017867A8;
                u64 v21 = self->mUnk18;
                u64 v22 = self->mUnk20;
                At<void*>((void*)r9, 0x38) = G_7101787768;
                At<u64>((void*)r9, 0x28) = v21;
                At<u64>((void*)r9, 0x30) = v22;
                At<void*>((void*)r9, 0x10) = G_7101787BD8;
                Fn_memcpy((u8*)r9 + 0x40, t31, 0x2C);
                At<u16>((void*)r9, 0x70) = 0xFFFF;
                At<u64>((void*)r9, 0x78) = 0x0;
                At<u64>((void*)r9, 0x80) = 0x0;
                At<u64>((void*)r9, 0x88) = 0x0;
                At<u64>((void*)r9, 0x90) = 0x0;
                At<u64>((void*)r9, 0x98) = 0x0;
                At<u64>((void*)r9, 0xA0) = 0x0;
                At<u64>((void*)r9, 0xA8) = 0x0;
                At<u64>((void*)r9, 0xB0) = 0x0;
                At<u64>((void*)r9, 0xB8) = v20;
                At<u64>((void*)r9, 0xC0) = 0x0;
                Fn_memcpy((u8*)r9 + 0x40, t31, 0x2C);
                f32 v23 = At<f32>((void*)r9, 0x48);
                At<u32>((void*)r9, 0xB4) = 0x0;
                u64 v24 = At<u64>((void*)r9, 0x40);
                At<u64>((void*)r9, 0x88) = v24;
                u64 v25 = At<u64>((void*)r9, 0x4C);
                At<f32>((void*)r9, 0x90) = v23;
                f32 v26 = At<f32>((void*)r9, 0x54);
                At<u64>((void*)r9, 0x94) = v25;
                u64 v27 = At<u64>((void*)r9, 0x58);
                u64 v28 = At<u64>((void*)r9, 0x60);
                At<f32>((void*)r9, 0x9C) = v26;
                f32 v29 = At<f32>((void*)r9, 0x68);
                At<u64>((void*)r9, 0xA0) = v27;
                At<u64>((void*)r9, 0xA8) = v28;
                At<f32>((void*)r9, 0xB0) = v29;
                u64 v30 = (u64)Got_7101822E08;
                __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v31 = (u64)(s32)self->mUnk38;
                u64 v32 = (u64)(s32)self->mUnk3C;
                u64 m60;
                u64 m61;
                if ((u64)((u64)v31 + 0x1) > v32) {
                    u32 t36 = (u32)((u32)v32 << 1);  // cold
                    u32 t37 = (u32)((t36 > 0x1u) ? t36 : 0x0u + 1);  // cold
                    u64 t38 = (u64)(s32)t37;  // cold
                    u64 l1 = t38;  // cold
                    for (;;) {  // cold
                        u64 t39 = (u64)(l1 << 1);  // cold
                        if (l1 < (u64)((u64)v31 + 0x1)) {  // cold
                            l1 = t39;  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                    Fn_7100DD8908((u8*)self + 0x38, l1);  // cold
                    u32 v33 = self->mUnk38;  // cold
                    u32 v34 = self->mUnk3C;  // cold
                    m60 = (u64)v33;  // cold
                    m61 = (u64)v34;  // cold
                } else {
                    m60 = v31;
                    m61 = v32;
                }
                u64 m69;
                if ((s32)(u32)m60 >= (s32)(u32)m61) {
                    u32 t40 = (u32)((u32)m61 << 1);  // cold
                    u32 t41 = (u32)(((u32)m61 == 0x0u) ? 0x4u : t40);  // cold
                    u64 t42 = (u64)(s32)t41;  // cold
                    Fn_7100DD8908((u8*)self + 0x38, t42);  // cold
                    u32 v35 = self->mUnk38;  // cold
                    m69 = (u64)v35;  // cold
                } else {
                    m69 = m60;
                }
                u64 v36 = self->mUnk40;
                u32 t43 = (u32)((u32)m69 + 0x1u);
                self->mUnk38 = t43;
                u64 t44 = (u64)(v36 + ((u64)(s32)(u32)m69 << 4));
                At<void*>((void*)t44, 0x0) = (u8*)r9 + 0x10;
                At<u64>((void*)t44, 0x8) = r9;
                __atomic_add_fetch((u32*)((u8*)r9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 v37 = self->mUnk38;
                u32 m73;
                u32 t50 = __atomic_sub_fetch((u32*)((u8*)r9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m73 = t50;
                if (!((s32)m73 > (s32)0x0u)) {
                    u64 v38 = At<u64>((void*)r9, 0x0);
                    u64 v39 = At<u64>((void*)v38, 0x8);
                    ((void (*)(u64, f32))v39)(r9, JUNK_S(0));
                }
                u32 m85;
                u32 t54 = __atomic_sub_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m85 = t54;
                if ((s32)m85 <= (s32)0x0u) {
                    u64 v40 = At<u64>((void*)v30, 0x0);
                    u64 v41 = At<u64>((void*)v40, 0x8);
                    ((void (*)(u64, f32))v41)(v30, JUNK_S(0));
                }
                m312 = v37;
            }
            break;
        case 2:
            {
                u64 v42 = At<u64>(a2, 0x0);
                u64 v43 = At<u64>((void*)v42, 0x10);
                u64 r16 = ((u64 (*)(void*))v43)(a2);
                u32 t57 = (u32)((u32)r16 & 0xFFu);
                u64 t58 = (u64)((t57 == 0x2u) ? (u64)(u64)a2 : 0x0ull);
                u64 r17 = Fn__ZnwmPKcPv(0xA8, G_71013B3A56, 0x0);
                At<u32>((void*)r17, 0x8) = 0x1;
                At<void*>((void*)r17, 0x0) = G_7101787938;
                u32 v44 = self->mUnk10;
                u64 v45 = self->mUnk30;
                At<u8>((void*)r17, 0x1A) = 0x0;
                At<void*>((void*)r17, 0x10) = G_71017867A8;
                At<u16>((void*)r17, 0x18) = 0x2;
                At<u32>((void*)r17, 0x1C) = 0xFFFFFFFF;
                At<u32>((void*)r17, 0x20) = v44;
                At<u32>((void*)r17, 0x24) = 0x3F800000;
                u64 v46 = self->mUnk18;
                u64 v47 = self->mUnk20;
                At<u64>((void*)r17, 0x50) = 0x0;
                At<u64>((void*)r17, 0x58) = 0x0;
                At<u64>((void*)r17, 0x48) = 0x0;
                At<u32>((void*)r17, 0x58) = 0x0;
                At<u64>((void*)r17, 0x88) = 0x0;
                At<u32>((void*)r17, 0x90) = 0x0;
                At<u64>((void*)r17, 0x68) = 0x0;
                At<u64>((void*)r17, 0x70) = 0x0;
                At<u64>((void*)r17, 0x78) = 0x0;
                At<u64>((void*)r17, 0x80) = 0x0;
                At<u64>((void*)r17, 0x28) = v46;
                At<u64>((void*)r17, 0x30) = v47;
                At<void*>((void*)r17, 0x10) = G_7101787A88;
                At<void*>((void*)r17, 0x38) = G_7101786CE0;
                At<u64>((void*)r17, 0x40) = 0x44FA000000000000;
                At<u8>((void*)r17, 0x60) = 0xFF;
                At<u64>((void*)r17, 0x98) = v45;
                At<u64>((void*)r17, 0xA0) = 0x0;
                u64 v48 = At<u64>((void*)t58, 0x10);
                u64 v49 = At<u64>((void*)t58, 0x18);
                u64 v50 = At<u64>((void*)t58, 0x8);
                u32 v51 = At<u32>((void*)t58, 0x20);
                At<u64>((void*)r17, 0x50) = v49;
                At<u32>((void*)r17, 0x58) = v51;
                At<u64>((void*)r17, 0x40) = v50;
                At<u64>((void*)r17, 0x48) = v48;
                f32 v52 = At<f32>((void*)r17, 0x40);
                f32 v53 = At<f32>((void*)r17, 0x44);
                f32 t59 = __builtin_ceilf(v53);
                f32 t60 = t59 + 1.0f;
                f32 t61 = 2000.0f - t60;
                f32 t62 = (t61 >= 0.0f) ? t60 : 2000.0f;
                At<f32>((void*)r17, 0x44) = t62;
                f32 v54 = At<f32>(G_71013BEACC, 0);
                f32 t63 = v52 * v54;
                u64 t64 = (u64)(t63 != t63 ? 0 : t63 <= -0x1p63 ? (s64)(-0x7FFFFFFFFFFFFFFF - 1) : t63 >= 0x1p63 ? (s64)0x7FFFFFFFFFFFFFFF : (s64)t63);
                At<u64>((void*)r17, 0x78) = t64;
                f32 v55 = At<f32>((void*)t58, 0x1C);
                f32 m104;
                if (v55 >= 0.0f) {
                    m104 = 1.0f;
                } else {
                    if (!(v55 <= -95.0f)) {
                        f32 v56 = At<f32>(G_71013BEA00, 0);
                        f32 t65 = v55 * v56;
                        m104 = Fn_powf(10.0f, t65);
                    } else {
                        m104 = 0.0f;
                    }
                }
                f32 v57 = At<f32>((void*)r17, 0x48);
                At<f32>((void*)r17, 0x80) = m104;
                At<f32>((void*)r17, 0x84) = v57;
                f32 v58 = At<f32>((void*)t58, 0x20);
                f32 m123;
                if (v58 >= 0.0f) {
                    m123 = 1.0f;
                } else {
                    if (!(v58 <= -95.0f)) {
                        f32 v59 = At<f32>(G_71013BEA00, 0);
                        f32 t66 = v58 * v59;
                        m123 = Fn_powf(10.0f, t66);
                    } else {
                        m123 = 0.0f;
                    }
                }
                f32 v60 = At<f32>((void*)r17, 0x4C);
                f32 v61 = At<f32>((void*)r17, 0x50);
                At<f32>((void*)r17, 0x88) = m123;
                At<f32>((void*)r17, 0x8C) = v61;
                f32 t67 = 1.0f - v60;
                At<f32>((void*)r17, 0x90) = t67;
                u64 v62 = (u64)Got_7101822E08;
                __atomic_add_fetch((u32*)((u8*)v62 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v63 = (u64)(s32)self->mUnk38;
                u64 v64 = (u64)(s32)self->mUnk3C;
                u64 m144;
                u64 m145;
                if ((u64)((u64)v63 + 0x1) > v64) {
                    u32 t72 = (u32)((u32)v64 << 1);  // cold
                    u32 t73 = (u32)((t72 > 0x1u) ? t72 : 0x0u + 1);  // cold
                    u64 t74 = (u64)(s32)t73;  // cold
                    u64 l2 = t74;  // cold
                    for (;;) {  // cold
                        u64 t75 = (u64)(l2 << 1);  // cold
                        if (l2 < (u64)((u64)v63 + 0x1)) {  // cold
                            l2 = t75;  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                    Fn_7100DD8908((u8*)self + 0x38, l2);  // cold
                    u32 v65 = self->mUnk38;  // cold
                    u32 v66 = self->mUnk3C;  // cold
                    m144 = (u64)v65;  // cold
                    m145 = (u64)v66;  // cold
                } else {
                    m144 = v63;
                    m145 = v64;
                }
                u64 m154;
                if ((s32)(u32)m144 >= (s32)(u32)m145) {
                    u32 t76 = (u32)((u32)m145 << 1);  // cold
                    u32 t77 = (u32)(((u32)m145 == 0x0u) ? 0x4u : t76);  // cold
                    u64 t78 = (u64)(s32)t77;  // cold
                    Fn_7100DD8908((u8*)self + 0x38, t78);  // cold
                    u32 v67 = self->mUnk38;  // cold
                    m154 = (u64)v67;  // cold
                } else {
                    m154 = m144;
                }
                u64 v68 = self->mUnk40;
                u32 t79 = (u32)((u32)m154 + 0x1u);
                self->mUnk38 = t79;
                u64 t80 = (u64)(v68 + ((u64)(s32)(u32)m154 << 4));
                At<void*>((void*)t80, 0x0) = (u8*)r17 + 0x10;
                At<u64>((void*)t80, 0x8) = r17;
                __atomic_add_fetch((u32*)((u8*)r17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 v69 = self->mUnk38;
                u32 m158;
                u32 t86 = __atomic_sub_fetch((u32*)((u8*)r17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m158 = t86;
                if (!((s32)m158 > (s32)0x0u)) {
                    u64 v70 = At<u64>((void*)r17, 0x0);
                    u64 v71 = At<u64>((void*)v70, 0x8);
                    ((void (*)(u64, f32, f32, f32, f32))v71)(r17, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                }
                u32 m171;
                u32 t90 = __atomic_sub_fetch((u32*)((u8*)v62 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m171 = t90;
                if ((s32)m171 <= (s32)0x0u) {
                    u64 v72 = At<u64>((void*)v62, 0x0);
                    u64 v73 = At<u64>((void*)v72, 0x8);
                    ((void (*)(u64, f32, f32, f32, f32))v73)(v62, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                }
                m312 = v69;
            }
            break;
        case 8:
            {
                m312 = 0x0;
            }
            break;
        case 6:
        case 7:
        case 10:
            {
                new ((loc8 + 0x20)) Result(Fn_71007DAD40((u8*)self + 0x10, (u8*)self + 0x18, (u8*)self + 0x30));
                u64 v74 = At<u64>(loc8, 0x20);
                Fn_Init7DAFF0(v74, a1, a2);
                u64 v75 = At<u64>(loc8, 0x28);
                At<u64>(loc8, 0x10) = v74;
                At<u64>(loc8, 0x18) = v75;
                __atomic_add_fetch((u32*)((u8*)v75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 r26 = Fn_71007DAC44(self, (loc8 + 0x10));
                u64 v76 = At<u64>(loc8, 0x18);
                u32 m185;
                u32 t98 = __atomic_sub_fetch((u32*)((u8*)v76 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m185 = t98;
                if (!((s32)m185 > (s32)0x0u)) {
                    u64 v77 = At<u64>(loc8, 0x18);
                    u64 v78 = At<u64>((void*)v77, 0x0);
                    u64 v79 = At<u64>((void*)v78, 0x8);
                    ((void (*)(u64))v79)(v77);
                }
                u64 v80 = At<u64>(loc8, 0x28);
                u32 m196;
                u32 t102 = __atomic_sub_fetch((u32*)((u8*)v80 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m196 = t102;
                if (!((s32)m196 > (s32)0x0u)) {
                    u64 v81 = At<u64>(loc8, 0x28);
                    u64 v82 = At<u64>((void*)v81, 0x0);
                    u64 v83 = At<u64>((void*)v82, 0x8);
                    ((void (*)(u64))v83)(v81);
                }
                m312 = r26;
            }
            break;
        case 5:
            {
                At<void*>(loc8, 0x20) = G_7101787768;
                At<u64>(loc8, 0x28) = 0xC47A0000;
                At<u64>(loc8, 0x30) = 0x3F547AE13FBEB852;
                At<u64>(loc8, 0x38) = 0x3BE56042C522A000;
                At<u64>(loc8, 0x40) = 0x3C34395843480000;
                At<u64>(loc8, 0x48) = 0x42C8000042C80000;
                At<u32>(loc8, 0x50) = 0x459C4000;
                new ((loc8 + 0x58)) Result(Fn_71007DAED0((u8*)self + 0x10, (loc8 + 0x20), (u8*)self + 0x18, (u8*)self + 0x30));
                u64 v84 = At<u64>(loc8, 0x58);
                u64 v85 = At<u64>(loc8, 0x60);
                u64 v86 = (u64)Got_7101822E08;
                At<u64>(loc8, 0x68) = v84;
                At<u64>(loc8, 0x70) = v85;
                At<u64>(loc8, 0x58) = 0x0;
                At<u64>(loc8, 0x60) = v86;
                __atomic_add_fetch((u32*)((u8*)v86 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 r30 = Fn_71007DAC44(self, (loc8 + 0x68));
                u64 v87 = At<u64>(loc8, 0x70);
                u32 m209;
                u32 t110 = __atomic_sub_fetch((u32*)((u8*)v87 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m209 = t110;
                if (!((s32)m209 > (s32)0x0u)) {
                    u64 v88 = At<u64>(loc8, 0x70);
                    u64 v89 = At<u64>((void*)v88, 0x0);
                    u64 v90 = At<u64>((void*)v89, 0x8);
                    ((void (*)(u64))v90)(v88);
                }
                u64 v91 = At<u64>(loc8, 0x60);
                u32 m220;
                u32 t114 = __atomic_sub_fetch((u32*)((u8*)v91 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m220 = t114;
                if (!((s32)m220 > (s32)0x0u)) {
                    u64 v92 = At<u64>(loc8, 0x60);
                    u64 v93 = At<u64>((void*)v92, 0x0);
                    u64 v94 = At<u64>((void*)v93, 0x8);
                    ((void (*)(u64))v94)(v92);
                }
                m312 = r30;
            }
            break;
        case 0:
            {
                u64 v95 = At<u64>(a2, 0x0);
                u64 v96 = At<u64>((void*)v95, 0x10);
                u64 r33 = ((u64 (*)(void*))v96)(a2);
                u64 t117 = (u64)(((u32)((u32)r33 & 0xFFu) == 0) ? (u64)(u64)a2 : 0x0ull);
                new ((loc8 + 0x20)) Result(Fn_71007DAE40((u8*)self + 0x10, t117, (u8*)self + 0x18, (u8*)self + 0x30));
                u64 v97 = At<u64>(loc8, 0x20);
                u64 v98 = At<u64>(loc8, 0x28);
                u64 v99 = (u64)Got_7101822E08;
                At<u64>(loc8, 0x78) = v97;
                At<u64>(loc8, 0x80) = v98;
                At<u64>(loc8, 0x20) = 0x0;
                At<u64>(loc8, 0x28) = v99;
                __atomic_add_fetch((u32*)((u8*)v99 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 r35 = Fn_71007DAC44(self, (loc8 + 0x78));
                u64 v100 = At<u64>(loc8, 0x80);
                u32 m233;
                u32 t123 = __atomic_sub_fetch((u32*)((u8*)v100 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m233 = t123;
                if (!((s32)m233 > (s32)0x0u)) {
                    u64 v101 = At<u64>(loc8, 0x80);
                    u64 v102 = At<u64>((void*)v101, 0x0);
                    u64 v103 = At<u64>((void*)v102, 0x8);
                    ((void (*)(u64))v103)(v101);
                }
                u64 v104 = At<u64>(loc8, 0x28);
                u32 m244;
                u32 t127 = __atomic_sub_fetch((u32*)((u8*)v104 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m244 = t127;
                if (!((s32)m244 > (s32)0x0u)) {
                    u64 v105 = At<u64>(loc8, 0x28);
                    u64 v106 = At<u64>((void*)v105, 0x0);
                    u64 v107 = At<u64>((void*)v106, 0x8);
                    ((void (*)(u64))v107)(v105);
                }
                m312 = r35;
            }
            break;
        case 4:
            {
                u64 v108 = At<u64>(a2, 0x0);
                u64 v109 = At<u64>((void*)v108, 0x10);
                u64 r38 = ((u64 (*)(void*))v109)(a2);
                u32 t130 = (u32)((u32)r38 & 0xFFu);
                u64 t131 = (u64)((t130 == 0x4u) ? (u64)(u64)a2 : 0x0ull);
                new ((loc8 + 0x20)) Result(Fn_71007DADC0((u8*)self + 0x10, t131, (u8*)self + 0x18));
                u64 v110 = At<u64>(loc8, 0x20);
                u64 v111 = At<u64>(loc8, 0x28);
                u64 v112 = (u64)Got_7101822E08;
                At<u64>(loc8, 0x88) = v110;
                At<u64>(loc8, 0x90) = v111;
                At<u64>(loc8, 0x20) = 0x0;
                At<u64>(loc8, 0x28) = v112;
                __atomic_add_fetch((u32*)((u8*)v112 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 r40 = Fn_71007DAC44(self, (loc8 + 0x88));
                u64 v113 = At<u64>(loc8, 0x90);
                u32 m257;
                u32 t137 = __atomic_sub_fetch((u32*)((u8*)v113 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m257 = t137;
                if (!((s32)m257 > (s32)0x0u)) {
                    u64 v114 = At<u64>(loc8, 0x90);
                    u64 v115 = At<u64>((void*)v114, 0x0);
                    u64 v116 = At<u64>((void*)v115, 0x8);
                    ((void (*)(u64))v116)(v114);
                }
                u64 v117 = At<u64>(loc8, 0x28);
                u32 m268;
                u32 t141 = __atomic_sub_fetch((u32*)((u8*)v117 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m268 = t141;
                if (!((s32)m268 > (s32)0x0u)) {
                    u64 v118 = At<u64>(loc8, 0x28);
                    u64 v119 = At<u64>((void*)v118, 0x0);
                    u64 v120 = At<u64>((void*)v119, 0x8);
                    ((void (*)(u64))v120)(v118);
                }
                m312 = r40;
            }
            break;
        case 9:
            {
                u64 v121 = At<u64>(a2, 0x0);
                u64 v122 = At<u64>((void*)v121, 0x10);
                u64 r43 = ((u64 (*)(void*))v122)(a2);
                u32 t144 = (u32)((u32)r43 & 0xFFu);
                u64 t145 = (u64)((t144 == 0x9u) ? (u64)(u64)a2 : 0x0ull);
                new ((loc8 + 0x20)) Result(Fn_71007DAF60((u8*)self + 0x10, t145, (u8*)self + 0x18, (u8*)self + 0x30));
                u64 v123 = At<u64>(loc8, 0x20);
                u64 v124 = At<u64>(loc8, 0x28);
                u64 v125 = (u64)Got_7101822E08;
                At<u64>(loc8, 0x0) = v123;
                At<u64>(loc8, 0x8) = v124;
                At<u64>(loc8, 0x20) = 0x0;
                At<u64>(loc8, 0x28) = v125;
                __atomic_add_fetch((u32*)((u8*)v125 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 r45 = Fn_71007DAC44(self, (loc8 + 0x0));
                u64 v126 = At<u64>(loc8, 0x8);
                u32 m281;
                u32 t151 = __atomic_sub_fetch((u32*)((u8*)v126 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m281 = t151;
                if (!((s32)m281 > (s32)0x0u)) {
                    u64 v127 = At<u64>(loc8, 0x8);
                    u64 v128 = At<u64>((void*)v127, 0x0);
                    u64 v129 = At<u64>((void*)v128, 0x8);
                    ((void (*)(u64))v129)(v127);
                }
                u64 v130 = At<u64>(loc8, 0x28);
                u32 m292;
                u32 t155 = __atomic_sub_fetch((u32*)((u8*)v130 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m292 = t155;
                if (!((s32)m292 > (s32)0x0u)) {
                    u64 v131 = At<u64>(loc8, 0x28);
                    u64 v132 = At<u64>((void*)v131, 0x0);
                    u64 v133 = At<u64>((void*)v132, 0x8);
                    ((void (*)(u64))v133)(v131);
                }
                m312 = r45;
            }
            break;
        }
        m331 = m312;
    }
    return m331;
}


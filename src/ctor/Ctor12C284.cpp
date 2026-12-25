// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern u8 G_71013BEF18[] __asm__("g_71013BEF18");
extern u8 G_7101831320[] __asm__("g_7101831320");
extern u8 G_7101852190[] __asm__("g_7101852190");
Result Fn_7100091AD8(void*) __asm__("Fn_7100091AD8");
void Fn_710012C764(u64, void*) __asm__("Fn_710012C764");
u64 Fn_710012C990(void*) __asm__("Fn_710012C990");
u64 Fn_710012D070(void*, void*) __asm__("Fn_710012D070");
Floats4f Fn_710012D0B0(f32, f32) __asm__("Fn_710012D0B0");
u64 Fn_7100213190(void*, void*) __asm__("Fn_7100213190");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_memcpy(void*, void*, u32) __asm__("memcpy");

struct Obj12C284 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Init12C284(Obj12C284* self, u8* a1, u8* a2);

// 0x710012C284
u64 Init12C284(Obj12C284* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x80];
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    u32 v2 = At<u32>(a1, 0x64);
    u32 v3 = (u32)At<u8>((void*)v0, 0x18);
    void* m39;
    f32 m34;
    f32 m35;
    f32 m36;
    f32 m60;
    f32 m61;
    f32 m62;
    f32 m63;
    f32 m8;
    f32 m9;
    f32 m10;
    f32 m11;
    if (v3 != 0x1u) {
        new ((frame + 0x10)) Result(Fn_7100091AD8(a2));  // cold
        u64 r1 = Fn_7100213190((frame + 0x10), (u8*)v1 + 0x110);  // cold
        if (!((((u32)r1 >> 0) & 1) != 0)) {  // cold
            At<u8>((void*)v1, 0x60) = 0x1;  // cold
            Fn_memcpy((u8*)v1 + 0x110, (frame + 0x10), 0x30);  // cold
            m39 = (frame + 0x10);  // cold
            m34 = 0.0f;  // cold
            m35 = 0.0f;  // cold
            m36 = 0.0f;  // cold
            goto tail0;  // cold
        }
        m8 = 0.0f;  // warm 1
        m9 = 0.0f;  // warm 1
        m10 = 0.0f;  // warm 1
        m11 = 0.0f;  // warm 1
    } else {
        u64 v4 = At<u64>(a2, 0x18);
        u64 v5 = At<u64>(a2, 0x38);
        u32 v6 = At<u32>((void*)v4, 0xB0);
        u32 v7 = At<u32>((void*)v4, 0xA8);
        u32 v8 = At<u32>((void*)v4, 0xAC);
        u32 v9 = At<u32>((void*)v4, 0xB8);
        u64 t0 = (u64)((u64)v6 & 0x7FFull);
        u64 t1 = (u64)((u64)v9 & 0x7FFull);
        u64 t2 = (u64)((u64)v8 & 0x7FFull);
        u64 t3 = (u64)((u64)v7 & 0x7FFull);
        u64 t4 = (u64)(v5 + (t0 << 2));
        u64 t5 = (u64)(v5 + (t1 << 2));
        u64 t6 = (u64)(v5 + (t2 << 2));
        u64 t7 = (u64)(v5 + (t3 << 2));
        f32 v10 = At<f32>((void*)t5, 0x0);
        f32 v11 = At<f32>((void*)t5, 0x4);
        f32 v12 = At<f32>((void*)t4, 0x0);
        f32 v13 = At<f32>((void*)t4, 0x4);
        f32 t8 = v11 * v13;
        f32 v14 = At<f32>((void*)t4, 0x8);
        f32 v15 = At<f32>((void*)t6, 0x0);
        f32 v16 = At<f32>((void*)t6, 0x4);
        f32 t9 = v10 * v12;
        f32 v17 = At<f32>((void*)t5, 0x8);
        [[gnu::nodebug]] f32 t10 = t8 * v16;
        f32 t11 = v17 * v14;
        f32 v18 = At<f32>((void*)t6, 0x8);
        f32 v19 = At<f32>((void*)t6, 0xC);
        f32 t12 = t9 * v19;
        f32 t13 = __builtin_elementwise_fma(v15, t8, t12);
        f32 t14 = t8 * v18;
        f32 t15 = __builtin_elementwise_fma(v16, t9, t14);
        [[gnu::nodebug]] f32 t16 = t11 * v18;
        [[gnu::nodebug]] f32 t17 = __builtin_elementwise_fma(v15, t9, t16);
        [[gnu::nodebug]] f32 t18 = __builtin_elementwise_fma(v15, t11, t10);
        f32 t19 = __builtin_elementwise_fma(-(t11), v16, t13);
        f32 t20 = __builtin_elementwise_fma(v19, t11, t15);
        f32 t21 = __builtin_elementwise_fma(-(t8), v19, t17);
        f32 t22 = __builtin_elementwise_fma(-(t9), v18, t18);
        f32 t23 = v16 * t20;
        f32 t24 = __builtin_elementwise_fma(t21, v15, t23);
        f32 t25 = v18 * t20;
        f32 t26 = __builtin_elementwise_fma(t19, v15, t25);
        f32 t27 = v19 * t20;
        f32 t28 = __builtin_elementwise_fma(t22, v15, t27);
        f32 t29 = __builtin_elementwise_fma(-(t19), v19, t24);
        f32 t30 = __builtin_elementwise_fma(-(t22), v16, t26);
        f32 t31 = __builtin_elementwise_fma(-(t21), v18, t28);
        f32 t32 = __builtin_elementwise_fma(v18, t22, t29);
        f32 t33 = __builtin_elementwise_fma(v19, t21, t30);
        f32 v20 = At<f32>((void*)t7, 0x0);
        f32 v21 = At<f32>((void*)t7, 0x4);
        f32 t34 = __builtin_elementwise_fma(v16, t19, t31);
        f32 v22 = At<f32>((void*)v1, 0x13C);
        f32 t35 = v20 + t32;
        f32 t36 = v21 + t33;
        f32 v23 = At<f32>((void*)t7, 0x8);
        f32 v24 = At<f32>((void*)v1, 0x12C);
        f32 t37 = v23 + t34;
        f32 v25 = At<f32>((void*)v1, 0x11C);
        if (!(((t35 == v25) ? t36 == v24 : 0) ? t37 == v22 : 0)) {
            At<f32>((void*)v1, 0x11C) = t35;
            At<u8>((void*)v1, 0x60) = 0x1;
            At<f32>((void*)v1, 0x12C) = t36;
            At<f32>((void*)v1, 0x13C) = t37;
            m39 = (u8*)v1 + 0x110;
            m34 = v24;
            m35 = v22;
            m36 = v15;
            goto tail0;
        }
        m8 = v24;
        m9 = v22;
        m10 = v15;
        m11 = t20;
    }
    m60 = m8;
    m61 = m9;
    m62 = m10;
    m63 = m11;
    goto tail1;
    tail0:;
    {
        Fn_710012C764(v1, m39);
        m60 = 0.0f;
        m61 = 0.0f;
        m62 = 0.0f;
        m63 = 0.0f;
    }
    tail1:;
    At<u64>(frame, 0x10) = 0x3F8000003F800000;
    At<u64>(frame, 0x18) = 0x3F8000003F800000;
    u64 v26 = self->mUnk00;
    u64 v27 = At<u64>((void*)v26, 0x20);
    u64 v28 = At<u64>((void*)v27, 0x0);
    u64 v29 = At<u64>((void*)v28, 0x48);
    ((void (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32, f32, f32, f32))v29)(v27, a1, (u64)v2, (frame + 0x10), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m60, m61, m62, m63);
    u64 v30 = self->mUnk08;
    u64 v31 = At<u64>(frame, 0x10);
    u64 v32 = At<u64>(frame, 0x18);
    At<u64>((void*)v30, 0x6C) = v31;
    At<u64>((void*)v30, 0x74) = v32;
    f32 v33 = At<f32>((void*)v30, 0xA4);
    f32 v34 = At<f32>((void*)v30, 0x6C);
    f32 v35 = At<f32>((void*)v30, 0x70);
    f32 v36 = At<f32>((void*)v30, 0x74);
    f32 v37 = At<f32>((void*)v30, 0x78);
    At<u8>((void*)v30, 0x60) = 0x1;
    f32 t38 = v33 * v35;
    f32 t39 = v33 * v34;
    f32 t40 = v33 * v36;
    At<f32>((void*)v30, 0x7C) = t39;
    At<f32>((void*)v30, 0x80) = t38;
    At<f32>((void*)v30, 0x84) = t40;
    At<f32>((void*)v30, 0x88) = v37;
    u64 v38 = self->mUnk00;
    At<u32>(frame, 0x10) = 0x40490FDB;
    u64 v39 = At<u64>((void*)v38, 0x28);
    u64 v40 = At<u64>((void*)v39, 0x0);
    u64 v41 = At<u64>((void*)v40, 0x28);
    ((void (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32))v41)(v39, a1, (u64)v2, (frame + 0x10), t40, t39, t38, v36, v37);
    u32 v42 = (u32)At<u8>((void*)v38, 0x5C);
    f32 m88;
    if (v42 == 0) {
        f32 v43 = At<f32>(frame, 0x10);  // warm 1
        m88 = v43;  // warm 1
    } else {
        u64 v44 = At<u64>(a1, 0x20);
        u64 m86;
        if (v44 == 0) {
            goto tail2;  // warm 1
        }
        {
            u64 v45 = At<u64>((void*)v44, 0x20);
            if (v45 == 0) {
                goto tail2;  // warm 1
            }
            u64 v46 = At<u64>((void*)v45, 0x58);
            if (v46 == 0) {
                goto tail2;  // warm 1
            }
            u64 v47 = At<u64>((void*)v45, 0x0);
            u64 r6 = ((u64 (*)(u64))v46)(v47);
            u64 t41 = (u64)(s32)(u32)r6;
            m86 = t41;
            goto tail4;
        }
        tail2:;
        {
            m86 = 0x1;
        }
        tail4:;
        u64 t42 = (u64)((u64)(u64)G_7101852190 + (u64)(s64)(s32)(u32)m86 * (u64)(s64)(s32)0x48u);
        f32 v48 = At<f32>(frame, 0x10);
        f32 v49 = At<f32>((void*)t42, 0x40);
        f32 t43 = v49 * v48;
        m88 = t43;
    }
    u64 v50 = self->mUnk08;
    At<u64>(frame, 0x14) = 0x3F8000003E800000;
    f32 v51 = At<f32>((void*)v50, 0x6C);
    f32 v52 = At<f32>((void*)v50, 0x70);
    f32 v53 = At<f32>((void*)v50, 0x74);
    f32 v54 = At<f32>((void*)v50, 0x78);
    At<f32>((void*)v50, 0xA4) = m88;
    At<u8>((void*)v50, 0x60) = 0x1;
    f32 t44 = m88 * v52;
    f32 t45 = m88 * v51;
    f32 t46 = m88 * v53;
    At<f32>((void*)v50, 0x7C) = t45;
    At<f32>((void*)v50, 0x80) = t44;
    At<f32>((void*)v50, 0x84) = t46;
    At<f32>((void*)v50, 0x88) = v54;
    u64 v55 = self->mUnk00;
    u32 v56 = (u32)(s8)At<u8>((void*)v55, 0x19);
    u64 v57 = At<u64>((void*)v55, 0x30);
    At<u32>(frame, 0x10) = v56;
    u64 v58 = At<u64>((void*)v57, 0x0);
    u64 v59 = At<u64>((void*)v58, 0x28);
    ((void (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32))v59)(v57, a1, (u64)v2, (frame + 0x14), t46, t45, t44, v53, v54);
    u64 v60 = self->mUnk00;
    u64 v61 = At<u64>((void*)v60, 0x38);
    u64 v62 = At<u64>((void*)v61, 0x0);
    u64 v63 = At<u64>((void*)v62, 0x28);
    ((void (*)(u64, void*, u32, void*))v63)(v61, a1, (u64)v2, (frame + 0x18));
    f32 v64 = At<f32>(frame, 0x14);
    f32 v65 = At<f32>(frame, 0x18);
    u64 v66 = self->mUnk08;
    u32 v67 = At<u32>(frame, 0x10);
    u8 t47 = __atomic_load_n((u8*)(G_7101831320 + 0x50), __ATOMIC_ACQUIRE);
    f32 m104;
    f32 m105;
    u64 m111;
    if ((((u32)t47 >> 0) & 1) == 0) {
        At<f32>(frame, 0x8) = v64;  // warm 1
        At<f32>(frame, 0xC) = v65;  // warm 1
        At<u64>(frame, 0x0) = (u64)v67;  // warm 1
        u64 r9 = Fn___cxa_guard_acquire(G_7101831320 + 0x50);  // warm 1
        f32 v68 = At<f32>(frame, 0x8);  // warm 1
        f32 v69 = At<f32>(frame, 0xC);  // warm 1
        u64 v70 = At<u64>(frame, 0x0);  // warm 1
        f32 m97;  // warm 1
        f32 m98;  // warm 1
        u64 m103;  // warm 1
        if ((u32)r9 == 0) {  // warm 1
            m97 = v68;  // warm 1
            m98 = v69;  // warm 1
            m103 = v70;  // warm 1
        } else {
            At<u8>(G_7101831320, 0) = 0x0;  // warm 1
            At<u8>(G_7101831320, 0x14) = 0x1;  // warm 1
            At<u64>(G_7101831320, 0x4) = 0x0;  // warm 1
            At<u64>(G_7101831320, 0x18) = 0x0;  // warm 1
            At<u64>(G_7101831320, 0x20) = 0x3F800000BF800000;  // warm 1
            At<u8>(G_7101831320, 0x28) = 0x2;  // warm 1
            At<u64>(G_7101831320, 0xC) = 0x3F80000000000000;  // warm 1
            At<u64>(G_7101831320, 0x2C) = 0x3F80000000000000;  // warm 1
            At<u64>(G_7101831320, 0x34) = 0x3F800000C0000000;  // warm 1
            At<u8>(G_7101831320, 0x3C) = 0x3;  // warm 1
            At<u64>(G_7101831320, 0x40) = 0xC040000040000000;  // warm 1
            At<u64>(G_7101831320, 0x48) = 0x3F80000000000000;  // warm 1
            Fn___cxa_guard_release(G_7101831320 + 0x50);  // warm 1
            f32 v71 = At<f32>(frame, 0x8);  // warm 1
            f32 v72 = At<f32>(frame, 0xC);  // warm 1
            u64 v73 = At<u64>(frame, 0x0);  // warm 1
            m97 = v71;  // warm 1
            m98 = v72;  // warm 1
            m103 = v73;  // warm 1
        }
        m104 = m97;  // warm 1
        m105 = m98;  // warm 1
        m111 = m103;  // warm 1
    } else {
        m104 = v64;
        m105 = v65;
        m111 = (u64)v67;
    }
    f32 v74 = At<f32>(G_71013BEF18, 0);
    u64 t48 = (u64)(s8)(u32)m111;
    u64 t49 = (u64)((u64)(u64)G_7101831320 + (u64)(s64)(s32)(u32)t48 * (u64)(s64)(s32)0x14u);
    f32 t50 = -(m104);
    u32 v75 = (u32)At<u16>(frame, 0x58);
    u32 v76 = (u32)At<u8>(frame, 0x5A);
    f32 t51 = m104 + v74;
    f32 v77 = At<f32>((void*)t49, 0x4);
    f32 v78 = At<f32>((void*)t49, 0x8);
    f32 t52 = m105;
    if (!((!(m104 >= m105))))  // cold
        t52 = t51;  // cold
    f32 v79 = At<f32>((void*)t49, 0xC);
    f32 v80 = At<f32>((void*)t49, 0x10);
    At<f32>((void*)v66, 0xB4) = v77;
    At<f32>((void*)v66, 0xB8) = v78;
    At<u8>((void*)v66, 0xA8) = (u8)(u32)m111;
    u32 v81 = (u32)At<u8>((void*)v66, 0x10C);
    u32 t53 = (u32)(v81 & 0xFEu);
    At<u8>((void*)v66, 0x60) = 0x1;
    At<u16>((void*)v66, 0xA9) = (u16)v75;
    At<u8>((void*)v66, 0xAB) = (u8)v76;
    At<f32>((void*)v66, 0xBC) = v79;
    At<f32>((void*)v66, 0xC0) = v80;
    f32 t54 = t52 - m104;
    u32 t55 = (u32)((v77 == 0.0f) ? 1 : 0);
    At<f32>((void*)v66, 0xAC) = m104;
    At<f32>((void*)v66, 0xB0) = t52;
    u32 t56 = (u32)((!(v78 == 0.0f)) ? 0x0u : t55);
    f32 t57 = 1.0f / t54;
    f32 t58 = t50 / t54;
    u32 t59 = (u32)((!(v79 == 0.0f)) ? 0x0u : t56);
    u32 t60 = (u32)((!(v80 == 1.0f)) ? 0x0u : t59);
    u32 t61 = (u32)(t53 | t60);
    At<u8>((void*)v66, 0x10C) = (u8)t61;
    At<f32>((void*)v66, 0xC4) = t57;
    At<f32>((void*)v66, 0xC8) = t58;
    u64 r11 = Fn_710012C990((u8*)v66 + 0x68);
    u64 v82 = self->mUnk00;
    u32 v83 = (u32)At<u8>((void*)v82, 0x18);
    u64 m116;
    if (v83 == 0x3u) {
        u64 v84 = At<u64>((void*)v82, 0x40);  // warm 1
        At<u64>(frame, 0x58) = 0x4234000000000000;  // warm 1
        u64 v85 = At<u64>((void*)v84, 0x0);  // warm 1
        u64 v86 = At<u64>((void*)v85, 0x28);  // warm 1
        ((void (*)(u64, void*, u32, void*))v86)(v84, a1, (u64)v2, (frame + 0x58));  // warm 1
        u64 v87 = self->mUnk00;  // warm 1
        u64 v88 = At<u64>((void*)v87, 0x48);  // warm 1
        u64 v89 = At<u64>((void*)v88, 0x0);  // warm 1
        u64 v90 = At<u64>((void*)v89, 0x28);  // warm 1
        Floats3f r13 = ((Floats3f (*)(u64, void*, u32, void*))v90)(v88, a1, (u64)v2, (frame + 0x5C));  // warm 1
        f32 v91 = At<f32>(frame, 0x58);  // warm 1
        f32 v92 = At<f32>(frame, 0x5C);  // warm 1
        u64 v93 = self->mUnk08;  // warm 1
        Floats4f r14 = Fn_710012D0B0(v91, v92);  // warm 1
        At<f32>(frame, 0x10) = r14.f0;  // warm 1
        At<f32>(frame, 0x14) = r14.f1;  // warm 1
        At<f32>(frame, 0x18) = r14.f2;  // warm 1
        At<f32>(frame, 0x1C) = r14.f3;  // warm 1
        At<u8>((void*)v93, 0x60) = 0x1;  // warm 1
        u64 r15 = Fn_710012D070((u8*)v93 + 0x68, (frame + 0x10));  // warm 1
        m116 = r15;  // warm 1
    } else {
        m116 = r11;
    }
    return m116;
}

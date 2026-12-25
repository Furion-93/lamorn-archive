// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3d {
    f64 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
Floats3d Fn_AddD4D3B0(void*, void*) __asm__("_Z9AddD4D3B0PK11Vec3dD4D3B0S1_");
Floats3d Fn_SubD4D3D0(void*, void*) __asm__("_Z9SubD4D3D0PK11Vec3dD4D3D0S1_");

struct Obj96A84 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    f64 mUnk18;  // 0x18
    f64 mUnk20;  // 0x20
    f64 mUnk28;  // 0x28
    u8 mPad30[0x10];
    f64 mUnk40;  // 0x40
    f64 mUnk48;  // 0x48
    f64 mUnk50;  // 0x50
};

u64 Fn_7100096A84(Obj96A84* self, u8* a1) __asm__("Fn_7100096A84");

// 0x7100096A84
u64 Fn_7100096A84(Obj96A84* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    Floats3d r0 = Fn_SubD4D3D0((u8*)self + 0x18, (u8*)self + 0x110);
    f32 t0 = (f32)r0.f0;
    f32 t1 = (f32)r0.f1;
    f32 t2 = (f32)r0.f2;
    Floats3d r1 = Fn_SubD4D3D0((u8*)self + 0x40, (u8*)self + 0x110);
    f64 t3 = (f64)t0;
    f64 t4 = (f64)t1;
    f64 t5 = (f64)t2;
    f64 t6 = __builtin_fabs(r1.f0 - t3);
    f64 t7 = __builtin_fabs(r1.f1 - t4);
    f64 t8 = __builtin_fabs(r1.f2 - t5);
    if (!(((t6 < 2.220446049250313e-16) ? t7 < 2.220446049250313e-16 : 0) ? t8 < 2.220446049250313e-16 : 0)) {
        At<f64>(frame, 0x18) = t5;
        At<f64>(frame, 0x8) = t3;
        At<f64>(frame, 0x10) = t4;
        Floats3d r2 = Fn_AddD4D3B0((frame + 0x8), (u8*)self + 0x110);
        u64 v0 = self->mUnk08;
        self->mUnk40 = r2.f0;
        self->mUnk48 = r2.f1;
        u64 t9 = (u64)(v0 | 0x8ull);
        self->mUnk50 = r2.f2;
        self->mUnk08 = t9;
    }
    Floats3d r3 = Fn_SubD4D3D0((u8*)self + 0x18, (u8*)self + 0x110);
    f32 v1 = At<f32>(a1, 0x0);
    f32 v2 = At<f32>(a1, 0x4);
    f64 t10 = (f64)v1;
    f64 t11 = (f64)v2;
    f32 v3 = At<f32>(a1, 0x8);
    f64 t12 = __builtin_fabs(r3.f0 - t10);
    f64 t13 = (f64)v3;
    f64 t14 = __builtin_fabs(r3.f1 - t11);
    f64 t15 = __builtin_fabs(r3.f2 - t13);
    u64 m3;
    if (((t12 < 2.220446049250313e-16) ? t14 < 2.220446049250313e-16 : 0) ? t15 < 2.220446049250313e-16 : 0) {
        m3 = 0x0;
    } else {
        At<f64>(frame, 0x18) = t13;
        At<f64>(frame, 0x8) = t10;
        At<f64>(frame, 0x10) = t11;
        Floats3d r4 = Fn_AddD4D3B0((frame + 0x8), (u8*)self + 0x110);
        u64 v4 = self->mUnk08;
        self->mUnk18 = r4.f0;
        self->mUnk20 = r4.f1;
        u64 t16 = (u64)(v4 | 0x2ull);
        self->mUnk28 = r4.f2;
        self->mUnk08 = t16;
        m3 = 0x0;
    }
    f32 v5 = At<f32>(self, 0x5C);
    f32 v6 = At<f32>(self, 0x34);
    f32 t17 = __builtin_fabsf(v5 - v6);
    if (!(t17 < 1.1920928955078125e-07f)) {
        u64 v7 = At<u64>(self, 0x30);
        u64 v8 = At<u64>(self, 0x38);
        At<u64>(self, 0x58) = v7;
        At<u64>(self, 0x60) = v8;
        u64 v9 = self->mUnk08;
        u64 t18 = (u64)(v9 | 0x10ull);
        self->mUnk08 = t18;
    } else {
        f32 v10 = At<f32>(self, 0x60);
        f32 v11 = At<f32>(self, 0x38);
        f32 t19 = __builtin_fabsf(v10 - v11);
        if (!(t19 < 1.1920928955078125e-07f)) {
            u64 v12 = At<u64>(self, 0x30);
            u64 v13 = At<u64>(self, 0x38);
            At<u64>(self, 0x58) = v12;
            At<u64>(self, 0x60) = v13;
            u64 v14 = self->mUnk08;
            u64 t20 = (u64)(v14 | 0x10ull);
            self->mUnk08 = t20;
        } else {
            f32 v15 = At<f32>(self, 0x64);
            f32 v16 = At<f32>(self, 0x3C);
            f32 t21 = __builtin_fabsf(v15 - v16);
            if (!(t21 < 1.1920928955078125e-07f)) {
                u64 v17 = At<u64>(self, 0x30);
                u64 v18 = At<u64>(self, 0x38);
                At<u64>(self, 0x58) = v17;
                At<u64>(self, 0x60) = v18;
                u64 v19 = self->mUnk08;
                u64 t22 = (u64)(v19 | 0x10ull);
                self->mUnk08 = t22;
            } else {
                f32 v20 = At<f32>(self, 0x58);
                f32 v21 = At<f32>(self, 0x30);
                f32 t23 = __builtin_fabsf(v20 - v21);
                if (!(t23 < 1.1920928955078125e-07f)) {
                    u64 v22 = At<u64>(self, 0x30);
                    u64 v23 = At<u64>(self, 0x38);
                    At<u64>(self, 0x58) = v22;
                    At<u64>(self, 0x60) = v23;
                    u64 v24 = self->mUnk08;
                    u64 t24 = (u64)(v24 | 0x10ull);
                    self->mUnk08 = t24;
                }
            }
        }
    }
    f32 v25 = At<f32>(a1, 0x10);
    f32 t25 = __builtin_fabsf(v6 - v25);
    if (!(t25 < 1.1920928955078125e-07f)) {
        u64 v26 = At<u64>(a1, 0xC);
        u64 v27 = At<u64>(a1, 0x14);
        At<u64>(self, 0x30) = v26;
        At<u64>(self, 0x38) = v27;
        u64 v28 = self->mUnk08;
        u64 t26 = (u64)(v28 | 0x4ull);
        self->mUnk08 = t26;
    } else {
        f32 v29 = At<f32>(self, 0x38);
        f32 v30 = At<f32>(a1, 0x14);
        f32 t27 = __builtin_fabsf(v29 - v30);
        if (!(t27 < 1.1920928955078125e-07f)) {
            u64 v31 = At<u64>(a1, 0xC);
            u64 v32 = At<u64>(a1, 0x14);
            At<u64>(self, 0x30) = v31;
            At<u64>(self, 0x38) = v32;
            u64 v33 = self->mUnk08;
            u64 t28 = (u64)(v33 | 0x4ull);
            self->mUnk08 = t28;
        } else {
            f32 v34 = At<f32>(self, 0x3C);
            f32 v35 = At<f32>(a1, 0x18);
            f32 t29 = __builtin_fabsf(v34 - v35);
            if (!(t29 < 1.1920928955078125e-07f)) {
                u64 v36 = At<u64>(a1, 0xC);
                u64 v37 = At<u64>(a1, 0x14);
                At<u64>(self, 0x30) = v36;
                At<u64>(self, 0x38) = v37;
                u64 v38 = self->mUnk08;
                u64 t30 = (u64)(v38 | 0x4ull);
                self->mUnk08 = t30;
            } else {
                f32 v39 = At<f32>(self, 0x30);
                f32 v40 = At<f32>(a1, 0xC);
                f32 t31 = __builtin_fabsf(v39 - v40);
                if (!(t31 < 1.1920928955078125e-07f)) {
                    u64 v41 = At<u64>(a1, 0xC);
                    u64 v42 = At<u64>(a1, 0x14);
                    At<u64>(self, 0x30) = v41;
                    At<u64>(self, 0x38) = v42;
                    u64 v43 = self->mUnk08;
                    u64 t32 = (u64)(v43 | 0x4ull);
                    self->mUnk08 = t32;
                }
            }
        }
    }
    f32 v44 = At<f32>(self, 0x74);
    f32 v45 = At<f32>(self, 0x68);
    f32 t33 = __builtin_fabsf(v45 - v44);
    f32 v46 = At<f32>(G_71013BEE0C, 0);
    f32 m30;
    if (t33 < v46) {
        f32 v47 = At<f32>(self, 0x6C);  // warm 1
        f32 v48 = At<f32>(self, 0x78);  // warm 1
        f32 t34 = __builtin_fabsf(v47 - v48);  // warm 1
        f32 m26;  // warm 1
        if (!(t34 < v46)) {  // warm 1
            u64 v49 = At<u64>(self, 0x74);  // warm 1
            At<u64>(self, 0x68) = v49;  // warm 1
            u32 v50 = At<u32>(self, 0x7C);  // warm 1
            At<u32>(self, 0x70) = v50;  // warm 1
            u64 v51 = self->mUnk08;  // warm 1
            u64 t35 = (u64)(v51 | 0x20ull);  // warm 1
            self->mUnk08 = t35;  // warm 1
            m26 = t34;  // warm 1
        } else {
            f32 v52 = At<f32>(self, 0x70);  // cold
            f32 v53 = At<f32>(self, 0x7C);  // cold
            f32 t36 = __builtin_fabsf(v52 - v53);  // cold
            if (!(t36 < v46)) {  // cold
                u64 v54 = At<u64>(self, 0x74);  // cold
                At<u64>(self, 0x68) = v54;  // cold
                u32 v55 = At<u32>(self, 0x7C);  // cold
                At<u32>(self, 0x70) = v55;  // cold
                u64 v56 = self->mUnk08;  // cold
                u64 t37 = (u64)(v56 | 0x20ull);  // cold
                self->mUnk08 = t37;  // cold
            }
            m26 = t36;  // cold
        }
        m30 = m26;  // cold
    } else {
        u64 v57 = At<u64>(self, 0x74);
        At<u64>(self, 0x68) = v57;
        u32 v58 = At<u32>(self, 0x7C);
        At<u32>(self, 0x70) = v58;
        u64 v59 = self->mUnk08;
        u64 t38 = (u64)(v59 | 0x20ull);
        self->mUnk08 = t38;
        m30 = t33;
    }
    f32 v60 = At<f32>(a1, 0x1C);
    f32 t39 = __builtin_fabsf(v44 - v60);
    if (t39 < 1.1920928955078125e-07f) {
        f32 v61 = At<f32>(self, 0x78);  // cold
        f32 v62 = At<f32>(a1, 0x20);  // cold
        f32 t40 = __builtin_fabsf(v61 - v62);  // cold
        if (!(t40 < 1.1920928955078125e-07f)) {  // cold
            u64 v63 = At<u64>(a1, 0x1C);  // cold
            u32 v64 = At<u32>(a1, 0x24);  // cold
            At<u32>(self, 0x7C) = v64;  // cold
            At<u64>(self, 0x74) = v63;  // cold
            u64 v65 = self->mUnk08;  // cold
            u64 t41 = (u64)(v65 | 0x40ull);  // cold
            self->mUnk08 = t41;  // cold
        } else {
            f32 v66 = At<f32>(self, 0x7C);  // cold
            f32 v67 = At<f32>(a1, 0x24);  // cold
            f32 t42 = __builtin_fabsf(v66 - v67);  // cold
            if (!(t42 < 1.1920928955078125e-07f)) {  // cold
                u64 v68 = At<u64>(a1, 0x1C);  // cold
                u32 v69 = At<u32>(a1, 0x24);  // cold
                At<u32>(self, 0x7C) = v69;  // cold
                At<u64>(self, 0x74) = v68;  // cold
                u64 v70 = self->mUnk08;  // cold
                u64 t43 = (u64)(v70 | 0x40ull);  // cold
                self->mUnk08 = t43;  // cold
            }
        }
    } else {
        u64 v71 = At<u64>(a1, 0x1C);
        u32 v72 = At<u32>(a1, 0x24);
        At<u32>(self, 0x7C) = v72;
        At<u64>(self, 0x74) = v71;
        u64 v73 = self->mUnk08;
        u64 t44 = (u64)(v73 | 0x40ull);
        self->mUnk08 = t44;
    }
    f32 v74 = At<f32>(a1, 0x28);
    f32 v75 = At<f32>(self, 0x80);
    f32 t45 = __builtin_fabsf(v75 - v74);
    f32 m49;
    if (!(t45 < 1.1920928955078125e-07f)) {
        u64 v76 = At<u64>(a1, 0x28);  // cold
        u32 v77 = At<u32>(a1, 0x30);  // cold
        At<u32>(self, 0x88) = v77;  // cold
        u64 v78 = self->mUnk08;  // cold
        At<u64>(self, 0x80) = v76;  // cold
        u64 t46 = (u64)(v78 | 0x80ull);  // cold
        self->mUnk08 = t46;  // cold
        m49 = t45;  // cold
    } else {
        f32 v79 = At<f32>(self, 0x84);
        f32 v80 = At<f32>(a1, 0x2C);
        f32 t47 = __builtin_fabsf(v79 - v80);
        f32 m46;
        if (!(t47 < 1.1920928955078125e-07f)) {
            u64 v81 = At<u64>(a1, 0x28);  // cold
            u32 v82 = At<u32>(a1, 0x30);  // cold
            At<u32>(self, 0x88) = v82;  // cold
            u64 v83 = self->mUnk08;  // cold
            At<u64>(self, 0x80) = v81;  // cold
            u64 t48 = (u64)(v83 | 0x80ull);  // cold
            self->mUnk08 = t48;  // cold
            m46 = t47;  // cold
        } else {
            f32 v84 = At<f32>(self, 0x88);
            f32 v85 = At<f32>(a1, 0x30);
            f32 t49 = __builtin_fabsf(v84 - v85);
            if (!(t49 < 1.1920928955078125e-07f)) {
                u64 v86 = At<u64>(a1, 0x28);  // cold
                u32 v87 = At<u32>(a1, 0x30);  // cold
                At<u32>(self, 0x88) = v87;  // cold
                u64 v88 = self->mUnk08;  // cold
                At<u64>(self, 0x80) = v86;  // cold
                u64 t50 = (u64)(v88 | 0x80ull);  // cold
                self->mUnk08 = t50;  // cold
            }
            m46 = t49;
        }
        m49 = m46;
    }
    return m3;
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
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

extern u8 G_71013BE780[] __asm__("g_71013BE780") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Result Fn_71001C4968(void*, u64, void*, u64, f32, f32, f32) __asm__("Fn_71001C4968");
void Fn_710029D588(void*, void*, u64) __asm__("Fn_710029D588");
void Fn_71003D9830(void*, u64, void*, void*) __asm__("Fn_71003D9830");
u64 Fn_71003D9C68(u64, void*, u64) __asm__("Fn_71003D9C68");
u64 Fn_71003D9D9C(u64, void*, void*) __asm__("Fn_71003D9D9C");
Result Fn_7100421E10(void*, u64, void*, void*) __asm__("Fn_7100421E10");
void Fn_7100504140(void*, void*) __asm__("Fn_7100504140");
u64 Fn_FindCastEntity3D9CE0(u64, void*) __asm__("_Z20FindCastEntity3D9CE0RK8ParamSetP11EntityWorld");
u64 Fn_Init3D9910(void*, u64, void*, void*, void*) __asm__("_Z10Init3D9910P9Obj3D9910PhS1_S1_S1_");
Result Fn_Init85B17C(void*, u64, void*, u64) __asm__("_Z10Init85B17CP9Obj85B17CjPhj");
void Fn_ResetBuffers29DA70(void*) __asm__("_Z18ResetBuffers29DA70P15BufferSet29DA70");
Result Fn_fn_71003D9A80(u64, void*, void*, void*) __asm__("fn_71003D9A80");
u64 Fn_fn_71003D9EF8(void*, void*, void*, u64) __asm__("fn_71003D9EF8");

struct Obj3D8D44 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x74];
    u8 mUnkA8;  // 0xA8
    u8 mPadA9[0x13];
    u8 mUnkBC;  // 0xBC
    u8 mPadBD[0x3];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x8];
    u32 mUnkD0;  // 0xD0
    u8 mUnkD4;  // 0xD4
    u8 mPadD5[0x13];
    u32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x4];
    u32 mUnkF8;  // 0xF8
};

u64 Init3D8D44(Obj3D8D44* self, u8* a1, f32 f0);

// 0x71003D8D44
u64 Init3D8D44(Obj3D8D44* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x550];
    u32 v0 = self->mUnkE8;
    u64 m33;
    u64 m8;
    u64 m29;
    if ((u32)(v0 + 0x1u) == 0) {
        m8 = (u64)(u64)self;
        goto tail0;
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((u64)a1 + (t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            m8 = (u64)(u64)self;
            goto tail0;
        }
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (v2 != v0) {
            m8 = (u64)(u64)self;
            goto tail0;
        }
        u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t3 = (u32)(v3 & 0x6u);
        if (t3 != 0x2u) {
            m8 = (u64)(u64)self;
            goto tail0;
        }
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        u64 r0 = ((u64 (*)(u64))v5)(v1);
        if ((u32)r0 != 0xD5DCB013u) {
            m8 = r0;
            goto tail0;
        }
        m33 = v1;
        m29 = r0;
        goto tail2;
    }
    tail0:;
    {
        m33 = 0x0;
        m29 = m8;
    }
    tail2:;
    u32 v6 = At<u32>((void*)m33, 0x204);
    u32 m94;
    if ((u32)(v6 + 0x1u) != 0) {
        m94 = v6;
    } else {
        u64 v7 = (u64)(s32)At<u32>((void*)m33, 0x108);
        u32 m79;
        if (!((u32)v7 != 0)) {
            goto tail3;
        }
        {
            u64 v8 = At<u64>((void*)m33, 0x1C8);
            u64 t4 = (u64)(v8 + (v7 << 5));
            u32 m50;
            u64 l0 = m29;
            u64 l1 = t4;
            for (;;) {
                u64 v9 = At<u64>((void*)m33, 0x1C8);
                if (l1 == v9) {
                    goto tail3;
                } else {
                    u64 v10 = At<u64>((void*)l1, -0x20);
                    u64 v11 = At<u64>((void*)l1, -0x18);
                    u64 v12 = At<u64>((void*)l1, -0x10);
                    u64 t5 = (u64)(v10 + (u64)((s64)v12 >> 1));
                    u64 m42;
                    if ((((u32)v12 >> 0) & 1) == 0) {
                        m42 = v11;
                    } else {
                        u64 v13 = At<u64>((void*)t5, 0x0);
                        u64 t6 = (u64)((u8*)v13) + v11;
                        u64 v14 = At<u64>((void*)t6, 0x0);
                        m42 = v14;
                    }
                    u64 r1 = ((u64 (*)(u64, void*))m42)(t5, a1);
                    if ((u32)((u32)r1 + 0x1u) != 0) {
                        m50 = (u32)r1;
                        break;
                    } else {
                        u64 nl0 = r1;
                        u64 nl1 = (u64)((u64)l1 - 0x20);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    }
                }
            }
            m79 = m50;
            goto tail4;
        }
        tail3:;
        {
            u32 v15 = At<u32>((void*)m33, 0xC0);
            u64 t7 = (u64)((u64)v15 & 0x1FFFFull);
            u64 t8 = (u64)((u64)a1 + (t7 << 4));
            u64 t9 = (u64)((u8*)t8) + 0x570160ull;
            u64 v16 = At<u64>((void*)t9, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x10);
            ((void (*)(u64))v18)(v16);
            u32 v19 = At<u32>((void*)v16, 0x120);
            m79 = v19;
        }
        tail4:;
        m94 = m79;
    }
    u32 v20 = self->mUnkEC;
    u64 t10 = (u64)((u64)v20 & 0x1FFFFull);
    u64 t12 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t10];
    u64 v21 = At<u64>((void*)t12, 0x0);
    u64 v22 = At<u64>((void*)v21, 0x0);
    u64 v23 = At<u64>((void*)v22, 0x10);
    Floats4f r3 = ((Floats4f (*)(u64))v23)(v21);
    u32 v24 = self->mUnk30;
    u64 v25 = At<u64>((void*)v21, 0xA8);
    if (v24 != m94) {
        if (((u32)(m94 + 0x1u) == 0) ? (u32)(v24 + 0x1u) != 0 : 0) {
            Fn_ResetBuffers29DA70((u8*)self + 0x30);
        }
        self->mUnk30 = m94;
    }
    u32 v26 = (u32)self->mUnkA8;
    if (!(((u32)(m94 + 0x1u) != 0) ? v26 == 0x0u : 1)) {
        Fn_710029D588((u8*)self + 0x30, a1, v25);
    }
    u32 v27 = self->mUnkF8;
    if ((u32)(v27 + 0x1u) != 0) {
        u64 t13 = (u64)((u64)v27 & 0x1FFFFull);
        u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
        u64 v28 = At<u64>((void*)t15, 0x0);
        if (!(v28 == 0)) {
            u32 v29 = At<u32>((void*)v28, 0x18);
            if (!(v29 != v27)) {
                u32 v30 = (u32)At<u8>((void*)v28, 0x1C);
                u32 t16 = (u32)(v30 & 0x6u);
                if (!(t16 != 0x2u)) {
                    u64 v31 = At<u64>((void*)v28, 0x0);
                    u64 v32 = At<u64>((void*)v31, 0x18);
                    u64 r6 = ((u64 (*)(u64))v32)(v28);
                    if (!((u32)r6 != 0xE5F0B0FDu)) {
                        u32 v33 = (u32)At<u8>((void*)v28, 0x1C);
                        u32 t17 = (u32)(v33 & 0xF8u);
                        if (t17 != 0xD8u) {
                            goto tail5;
                        }
                        {
                            u32 v34 = self->mUnkE8;
                            u64 t18 = (u64)((u64)v34 & 0x1FFFFull);
                            u64 t20 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t18];
                            u64 v35 = At<u64>((void*)t20, 0x0);
                            u64 v36 = At<u64>((void*)v35, 0x0);
                            u64 v37 = At<u64>((void*)v36, 0x10);
                            ((void (*)(u64))v37)(v35);
                            u64 v38 = At<u64>((void*)v35, 0x20);
                            void* m116;
                            if (v38 != 0) {
                                m116 = (u8*)v38 + 0x18;
                            } else {
                                m116 = G_71013CE3C0;
                            }
                            u32 v39 = At<u32>((void*)m116, 0x0);
                            u64 v40 = At<u64>((void*)v28, 0x0);
                            u64 v41 = At<u64>((void*)v40, 0x68);
                            u64 r8 = ((u64 (*)(u64, u64))v41)(v28, (u64)v39);
                            if (!((((u32)r8 >> 0) & 1) != 0)) {
                                goto tail5;
                            }
                            goto tail6;
                        }
                        tail5:;
                        {
                            Fn_7100504140(self, a1);
                        }
                        tail6:;
                    }
                }
            }
        }
    }
    u32 v42 = (u32)self->mUnkBC;
    u32 m175;
    if (v42 != 0) {
        u32 v43 = self->mUnkE8;
        u64 t21 = (u64)((u64)v43 & 0x1FFFFull);
        u64 t23 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t21];
        u64 v44 = At<u64>((void*)t23, 0x0);
        u64 v45 = At<u64>((void*)v44, 0x0);
        u64 v46 = At<u64>((void*)v45, 0x10);
        ((void (*)(u64))v46)(v44);
        f32 v47 = At<f32>((void*)v44, 0x210);
        u32 m167;
        if (v47 > 0.0f) {
            u64 v48 = self->mUnk08;
            f32 v49 = At<f32>((void*)v48, 0x150);
            u32 t24 = (u32)(((v47 > v49) ? v49 > 0.0f : 0) ? 0x5u + 1 : 0x5u);
            m167 = t24;
        } else {
            m167 = 0x3;
        }
        m175 = m167;
    } else {
        m175 = v42;
    }
    u64 v50 = self->mUnk08;
    u32 v51 = (u32)At<u8>((void*)v50, 0x15B);
    u32 m188;
    if (v51 == 0) {
        m188 = m175;
    } else {
        u32 v52 = (u32)self->mUnkD4;
        u32 m184;
        if (v52 == 0) {
            goto tail7;
        } else {
            u32 v53 = self->mUnkF0;
            if (v53 == 0x6u) {
                goto tail8;
            } else {
                goto tail7;
            }
        }
        tail7:;
        {
            f32 v54 = At<f32>(self, 0xF4);
            f32 t25 = v54 + f0;
            At<f32>(self, 0xF4) = t25;
            f32 v55 = At<f32>((void*)v50, 0x154);
            if (t25 >= v55) {
                At<u32>(self, 0xF4) = 0x0;
                goto tail8;
            }
            m184 = m175;
            goto tail10;
        }
        tail8:;
        {
            m184 = 0x6;
            goto tail10;
        }
        tail10:;
        m188 = m184;
    }
    self->mUnkF0 = m188;
    u32 v56 = self->mUnkE8;
    u64 t26 = (u64)((u64)v56 & 0x1FFFFull);
    u64 t28 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t26];
    u64 v57 = At<u64>((void*)t28, 0x0);
    u64 v58 = At<u64>((void*)v57, 0x0);
    u64 v59 = At<u64>((void*)v58, 0x10);
    u64 r11 = ((u64 (*)(u64, f32, f32))v59)(v57, JUNK_S(0), JUNK_S(1));
    u32 v60 = (u32)At<u8>((void*)v57, 0x237);
    u32 v61 = (u32)self->mUnkD4;
    u32 t29 = (u32)(v61 | v60);
    u64 m268;
    u64 m292;
    u64 m309;
    u64 m307;
    f32 m261;
    f32 m300;
    f32 m262;
    f32 m301;
    f32 m263;
    f32 m302;
    f32 m264;
    f32 m303;
    u64 m331;
    f32 m324;
    f32 m325;
    f32 m326;
    f32 m327;
    u64 m346;
    u64 m356;
    f32 m349;
    f32 m350;
    f32 m351;
    f32 m352;
    f32 m383;
    f32 m396;
    f32 m382;
    f32 m395;
    f32 m381;
    f32 m394;
    u32 m402;
    f32 m384;
    f32 m397;
    u64 m421;
    u64 m414;
    u64 m416;
    u64 m420;
    u64 m432;
    u64 m353;
    u64 m385;
    u64 m412;
    u64 m429;
    u64 m512;
    u64 m542;
    u64 m571;
    u64 m572;
    u64 m568;
    u64 m617;
    u64 m610;
    u64 m652;
    u64 m684;
    u64 m680;
    u64 m219;
    u64 m230;
    u64 m726;
    u64 m757;
    u64 m775;
    if (t29 == 0) {
        u64 v62 = At<u64>(a1, 0x10);
        u64 v63 = At<u64>((void*)v62, 0x8);
        u64 t30 = (u64)((u8*)v63) + 0x7F5D0ull;
        u64 v64 = At<u64>((void*)t30, 0x0);
        u32 v65 = self->mUnkE8;
        u64 t31 = (u64)((u64)v65 & 0x1FFFFull);
        u64 t33 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t31];
        u64 v66 = At<u64>((void*)t33, 0x0);
        u64 v67 = At<u64>((void*)v66, 0x0);
        u64 v68 = At<u64>((void*)v67, 0x10);
        ((void (*)(u64))v68)(v66);
        u64 v69 = At<u64>((void*)v66, 0x20);
        void* m189;
        if (v69 != 0) {
            m189 = (u8*)v69 + 0x18;
        } else {
            m189 = G_71013CE3C0;
        }
        u32 v70 = At<u32>((void*)m189, 0x0);
        f32 v71 = At<f32>(G_71013BE780, 0);
        new ((frame + 0x58)) Result(Fn_71001C4968((u8*)v64 + 0x338, (u64)v70, a1, 0x6, 0.0f, 1.0f, v71));
        u64 v72 = At<u64>(frame, 0x58);
        u64 v73 = At<u64>(frame, 0x60);
        u32 v74 = (u32)self->mUnkD4;
        self->mUnkC0 = v72;
        At<u64>(self, 0xC8) = v73;
        u32 v75 = At<u32>(frame, 0x68);
        self->mUnkD0 = v75;
        if (!(v74 != 0)) {
            self->mUnkD4 = 0x1;
        }
        m219 = JUNK_X(0);
        goto tail11;
    }
    {
        u32 m202;
        u32 m203;
        u64 m197;
        u64 m208;
        if (v61 == 0) {
            m202 = v60;
            m203 = v61;
            m197 = r11;
            goto tail31;
        } else {
            f32 v76 = At<f32>(self, 0xC8);
            f32 v77 = At<f32>(G_71013BE780, 0);
            f32 t34 = v76 + v77;
            u64 t35 = (u64)(a1) + 0x6F0268ull;
            u64 v78 = At<u64>((void*)t35, 0x0);
            f32 v79 = At<f32>((void*)v78, 0xA4);
            if (t34 < v79) {
                At<u32>(frame, 0x4F8) = v60;
                At<u32>(frame, 0x4FC) = v61;
                u64 v80 = At<u64>(a1, 0x10);
                u64 v81 = At<u64>((void*)v80, 0x8);
                u64 t36 = (u64)((u8*)v81) + 0x7F5D0ull;
                u64 v82 = At<u64>((void*)t36, 0x0);
                u32 v83 = self->mUnkE8;
                u64 t37 = (u64)((u64)v83 & 0x1FFFFull);
                u64 t39 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t37];
                u64 v84 = At<u64>((void*)t39, 0x0);
                u64 v85 = At<u64>((void*)v84, 0x0);
                u64 v86 = At<u64>((void*)v85, 0x10);
                ((void (*)(u64, f32, f32))v86)(v84, t34, v79);
                u64 v87 = At<u64>((void*)v84, 0x20);
                void* m191;
                if (v87 != 0) {
                    m191 = (u8*)v87 + 0x18;
                } else {
                    m191 = G_71013CE3C0;
                }
                u32 v88 = At<u32>((void*)m191, 0x0);
                new ((frame + 0x58)) Result(Fn_Init85B17C((u8*)v82 + 0x338, (u64)v88, a1, 0x6));
                u64 v89 = At<u64>(frame, 0x58);
                u64 v90 = At<u64>(frame, 0x60);
                u32 v91 = (u32)self->mUnkD4;
                self->mUnkC0 = v89;
                At<u64>(self, 0xC8) = v90;
                u32 v92 = At<u32>(frame, 0x68);
                self->mUnkD0 = v92;
                if (!(v91 != 0)) {
                    self->mUnkD4 = 0x1;
                }
                u32 v93 = At<u32>(frame, 0x4F8);
                u32 v94 = At<u32>(frame, 0x4FC);
                m202 = v93;
                m203 = v94;
                m197 = JUNK_X(0);
                goto tail31;
            } else {
                if (v60 == 0) {
                    m219 = r11;
                    goto tail11;
                } else {
                    m230 = r11;
                    goto tail12;
                }
            }
        }
        tail31:;
        {
            if (m202 != 0) {
                m230 = m197;
                goto tail12;
            }
            if (m203 != 0) {
                m219 = m197;
                goto tail11;
            }
            m208 = m197;
        }
        m775 = m208;
        goto tail36;
    }
    tail11:;
    {
        f32 v95 = At<f32>(self, 0xC8);
        u64 t40 = (u64)(a1) + 0x6F0268ull;
        u64 v96 = At<u64>((void*)t40, 0x0);
        f32 v97 = At<f32>((void*)v96, 0xA4);
        if (!(!(v97 >= v95))) {
            m230 = m219;
            goto tail12;
        }
        m775 = m219;
        goto tail36;
    }
    tail12:;
    {
        u32 v98 = self->mUnk30;
        if ((u32)(v98 + 0x1u) != 0) {
            u32 v99 = self->mUnkF0;
            if (!(v99 > 0x6u)) {
                u32 t41 = (u32)(0x1u << (v99 & 31));
                if (!((u32)(t41 & 0x43u) == 0)) {
                    u32 v100 = self->mUnkE8;
                    u64 t42 = (u64)((u64)v100 & 0x1FFFFull);
                    u64 t44 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t42];
                    u64 v101 = At<u64>((void*)t44, 0x0);
                    u64 v102 = At<u64>((void*)v101, 0x0);
                    u64 v103 = At<u64>((void*)v102, 0x10);
                    Floats4f r16 = ((Floats4f (*)(u64, f32, f32))v103)(v101, JUNK_S(0), JUNK_S(1));
                    u64 v104 = self->mUnk08;
                    At<u8>(frame, 0x4D8) = 0x0;
                    new ((frame + 0x4E0)) Result(Fn_7100421E10(a1, v101, (u8*)v104 + 0xB8, (frame + 0x480)));
                    u32 v105 = (u32)At<u8>(frame, 0x4D8);
                    f32 m248;
                    f32 m249;
                    f32 m250;
                    f32 m251;
                    if (v105 != 0) {
                        u64 v106 = At<u64>(frame, 0x4D0);
                        u32 m238;
                        u32 t46 = __atomic_sub_fetch((u32*)((u8*)v106 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m238 = t46;
                        f32 m239;
                        f32 m240;
                        f32 m241;
                        f32 m242;
                        if ((s32)m238 > (s32)0x0u) {
                            m239 = JUNK_S(0);
                            m240 = JUNK_S(1);
                            m241 = JUNK_S(2);
                            m242 = JUNK_S(3);
                        } else {
                            u64 v107 = At<u64>(frame, 0x4D0);
                            u64 v108 = At<u64>((void*)v107, 0x0);
                            u64 v109 = At<u64>((void*)v108, 0x8);
                            Floats4f r18 = ((Floats4f (*)(u64))v109)(v107);
                            m239 = r18.f0;
                            m240 = r18.f1;
                            m241 = r18.f2;
                            m242 = r18.f3;
                        }
                        m248 = m239;
                        m249 = m240;
                        m250 = m241;
                        m251 = m242;
                    } else {
                        m248 = JUNK_S(0);
                        m249 = JUNK_S(1);
                        m250 = JUNK_S(2);
                        m251 = JUNK_S(3);
                    }
                    m268 = v101;
                    m261 = m248;
                    m262 = m249;
                    m263 = m250;
                    m264 = m251;
                    goto tail13;
                }
            }
        }
        m757 = m230;
        goto tail30;
    }
    tail13:;
    {
        At<u64>(frame, 0x468) = 0x0;
        u64 v110 = self->mUnk08;
        At<u64>(frame, 0x470) = 0x0;
        At<u32>(frame, 0x58) = 0x0;
        At<void*>(frame, 0x478) = (frame + 0x68);
        u32 v111 = At<u32>((void*)v110, 0xE4);
        At<u8>(frame, 0x5C) = 0x0;
        At<u32>(frame, 0x60) = 0x0;
        if (v111 != 0x1u) {
            m309 = v110;
            m307 = m268;
            m300 = m261;
            m301 = m262;
            m302 = m263;
            m303 = m264;
            goto tail15;
        } else {
            u64 v112 = self->mUnk28;
            if (v112 == 0) {
                m309 = v110;
                m307 = m268;
                m300 = m261;
                m301 = m262;
                m302 = m263;
                m303 = m264;
                goto tail15;
            } else {
                u64 v113 = At<u64>(frame, 0x4E0);
                u64 v114 = At<u64>(frame, 0x4E8);
                At<u64>(frame, 0x48) = v113;
                At<u64>(frame, 0x50) = v114;
                __atomic_add_fetch((u32*)((u8*)v114 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v115 = At<u64>((void*)v112, 0x0);
                u64 v116 = At<u64>((void*)v115, 0x20);
                ((void (*)(u64, void*, u64, u64, void*))v116)(v112, a1, m268, m268, (frame + 0x48));
                u64 v117 = At<u64>(frame, 0x50);
                u32 m275;
                u32 t54 = __atomic_sub_fetch((u32*)((u8*)v117 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m275 = t54;
                if ((s32)m275 <= (s32)0x0u) {
                    u64 v118 = At<u64>(frame, 0x50);
                    u64 v119 = At<u64>((void*)v118, 0x0);
                    u64 v120 = At<u64>((void*)v119, 0x8);
                    ((void (*)(u64))v120)(v118);
                }
                m292 = m268;
                goto tail14;
            }
        }
    }
    tail14:;
    {
        u64 v121 = At<u64>(frame, 0x4E0);
        u64 v122 = At<u64>(frame, 0x4E8);
        At<u64>(frame, 0x38) = v121;
        At<u64>(frame, 0x40) = v122;
        u64 v123 = self->mUnk28;
        __atomic_add_fetch((u32*)((u8*)v122 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v124 = At<u64>((void*)v123, 0x0);
        u64 v125 = At<u64>((void*)v124, 0x28);
        Floats4f r21 = ((Floats4f (*)(u64, void*, u64, u64, void*, void*))v125)(v123, a1, m292, m292, (frame + 0x38), (frame + 0x58));
        u64 xj21_0 = JUNK_X(0);
        u64 v126 = At<u64>(frame, 0x40);
        u32 m299;
        u32 t62 = __atomic_sub_fetch((u32*)((u8*)v126 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m299 = t62;
        if (!((s32)m299 >= (s32)0x1u)) {
            m346 = m292;
            goto tail17;
        }
        m356 = m292;
        m349 = r21.f0;
        m350 = r21.f1;
        m351 = r21.f2;
        m352 = r21.f3;
        m353 = xj21_0;
        goto tail18;
    }
    tail15:;
    {
        u64 v127 = At<u64>(frame, 0x4E0);
        u64 v128 = At<u64>(frame, 0x4E8);
        At<u64>(frame, 0x48) = v127;
        At<u64>(frame, 0x50) = v128;
        __atomic_add_fetch((u32*)((u8*)v128 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        Fn_71003D9830(a1, m307, (u8*)m309 + 0xD0, (frame + 0x48));
        u64 v129 = At<u64>(frame, 0x50);
        u32 m314;
        u32 t70 = __atomic_sub_fetch((u32*)((u8*)v129 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m314 = t70;
        f32 m315;
        f32 m316;
        f32 m317;
        f32 m318;
        if ((s32)m314 <= (s32)0x0u) {
            u64 v130 = At<u64>(frame, 0x50);
            u64 v131 = At<u64>((void*)v130, 0x0);
            u64 v132 = At<u64>((void*)v131, 0x8);
            Floats4f r23 = ((Floats4f (*)(u64))v132)(v130);
            m315 = r23.f0;
            m316 = r23.f1;
            m317 = r23.f2;
            m318 = r23.f3;
        } else {
            m315 = JUNK_S(0);
            m316 = JUNK_S(1);
            m317 = JUNK_S(2);
            m318 = JUNK_S(3);
        }
        m331 = m307;
        m324 = m315;
        m325 = m316;
        m326 = m317;
        m327 = m318;
        goto tail16;
    }
    tail16:;
    {
        u64 v133 = self->mUnk08;
        u64 v134 = At<u64>(frame, 0x4E8);
        u64 v135 = At<u64>(frame, 0x4E0);
        At<u64>(frame, 0x38) = v135;
        At<u64>(frame, 0x40) = v134;
        __atomic_add_fetch((u32*)((u8*)v134 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 r24 = Fn_Init3D9910(a1, m331, (u8*)v133 + 0xD0, (frame + 0x38), (frame + 0x58));
        u64 v136 = At<u64>(frame, 0x40);
        u32 m338;
        u32 t78 = __atomic_sub_fetch((u32*)((u8*)v136 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m338 = t78;
        if ((s32)m338 <= (s32)0x0u) {
            m346 = m331;
            goto tail17;
        }
        m356 = m331;
        m349 = JUNK_S(0);
        m350 = JUNK_S(1);
        m351 = JUNK_S(2);
        m352 = JUNK_S(3);
        m353 = r24;
        goto tail18;
    }
    tail17:;
    {
        u64 v137 = At<u64>(frame, 0x40);
        u64 v138 = At<u64>((void*)v137, 0x0);
        u64 v139 = At<u64>((void*)v138, 0x8);
        Floats4f r25 = ((Floats4f (*)(u64))v139)(v137);
        u64 xj25_0 = JUNK_X(0);
        m356 = m346;
        m349 = r25.f0;
        m350 = r25.f1;
        m351 = r25.f2;
        m352 = r25.f3;
        m353 = xj25_0;
        goto tail18;
    }
    tail18:;
    {
        u32 v140 = At<u32>(frame, 0x58);
        if (!((s32)v140 < (s32)0x1u)) {
            u64 v143 = At<u64>(frame, 0x4E0);
            u64 v144 = At<u64>(frame, 0x4E8);
            u64 v145 = self->mUnk18;
            At<u64>(frame, 0x18) = v143;
            At<u64>(frame, 0x20) = v144;
            __atomic_add_fetch((u32*)((u8*)v144 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            new ((frame + 0x28)) Result(Fn_fn_71003D9A80(v145, a1, (frame + 0x18), (frame + 0x58)));
            u64 v146 = At<u64>(frame, 0x20);
            u32 m371;
            u32 t86 = __atomic_sub_fetch((u32*)((u8*)v146 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m371 = t86;
            f32 m374;
            f32 m373;
            f32 m372;
            f32 m375;
            u64 m376;
            if ((s32)m371 <= (s32)0x0u) {
                u64 v147 = At<u64>(frame, 0x20);
                u64 v148 = At<u64>((void*)v147, 0x0);
                u64 v149 = At<u64>((void*)v148, 0x8);
                Floats4f r28 = ((Floats4f (*)(u64))v149)(v147);
                u64 xj28_0 = JUNK_X(0);
                m374 = r28.f2;
                m373 = r28.f1;
                m372 = r28.f0;
                m375 = r28.f3;
                m376 = xj28_0;
            } else {
                m374 = JUNK_S(2);
                m373 = JUNK_S(1);
                m372 = JUNK_S(0);
                m375 = JUNK_S(3);
                m376 = JUNK_X(0);
            }
            m383 = m374;
            m382 = m373;
            m381 = m372;
            m384 = m375;
            m385 = m376;
            goto tail19;
        }
        u64 v141 = self->mUnk08;
        u32 v142 = At<u32>((void*)v141, 0x118);
        u64 m363;
        if (v142 == 0x1344B4AAu) {
            m363 = m353;
        } else {
            u64 r26 = Fn_71003D9D9C(m356, a1, (u8*)v141 + 0x118);
            m363 = r26;
        }
        m542 = m363;
        goto tail24;
    }
    tail19:;
    {
        u64 v150 = At<u64>(frame, 0x28);
        if (!(v150 == 0)) {
            u64 v151 = At<u64>((void*)v150, 0x18);
            u32 v152 = (u32)At<u8>((void*)v150, 0x68);
            u32 t89 = (u32)((v151 != 0x0ull) ? 1 : 0);
            f32 m393;
            f32 m392;
            f32 m391;
            if (v152 == 0) {
                m393 = m383;
                m392 = m382;
                m391 = m381;
            } else {
                f32 v153 = At<f32>((void*)v150, 0x44);
                f32 v154 = At<f32>((void*)v150, 0x54);
                f32 v155 = At<f32>((void*)v150, 0x64);
                m393 = v153;
                m392 = v154;
                m391 = v155;
            }
            m396 = m393;
            m395 = m392;
            m394 = m391;
            m402 = t89;
            m397 = m384;
            goto tail20;
        }
        m512 = m385;
        goto tail23;
    }
    tail20:;
    {
        At<f32>(frame, 0xC) = m396;
        At<f32>(frame, 0x10) = m395;
        At<f32>(frame, 0x14) = m394;
        u64 r29 = Fn_fn_71003D9EF8(self, a1, (frame + 0xC), (u64)m402);
        u64 v156 = self->mUnk08;
        u32 v157 = (u32)At<u8>((void*)v156, 0x159);
        if (!(v157 == 0)) {
            u64 v158 = At<u64>(frame, 0x28);
            u64 v159 = At<u64>((void*)v158, 0x0);
            if (!(v159 == 0)) {
                u64 v160 = At<u64>((void*)v159, 0xD0);
                u64 v161 = (u64)(s32)At<u32>((void*)v159, 0xC8);
                if ((u32)v161 == 0) {
                    m421 = v160;
                    m414 = v161;
                    m416 = v160;
                    m420 = v159;
                    m412 = r29;
                    goto tail21;
                }
                u64 t90 = (u64)(v161 << 2);
                u64 l2 = v160;
                u64 l3 = t90;
                for (;;) {
                    u32 v162 = At<u32>((void*)l2, 0x0);
                    if (v162 == 0xE5F0B0FDu) {
                        m421 = v160;
                        m414 = v161;
                        m416 = l2;
                        m420 = v159;
                        m412 = r29;
                        goto tail21;
                    } else {
                        u64 t91 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            u64 nl3 = t91;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m432 = (u64)(u64)G_71013CE3C0;
                m429 = r29;
                goto tail22;
            }
        }
        m512 = r29;
        goto tail23;
    }
    tail21:;
    {
        u64 t92 = (u64)&((f32*)(m421))[m414];
        u64 m422;
        if (m416 != t92) {
            u64 v163 = At<u64>((void*)m420, 0xB0);
            u64 t93 = (u64)(m416 - m421);
            u64 t94 = (u64)(v163 + t93);
            m422 = t94;
        } else {
            m422 = (u64)(u64)G_71013CE3C0;
        }
        m432 = m422;
        m429 = m412;
        goto tail22;
    }
    tail22:;
    {
        u32 v164 = At<u32>((void*)m432, 0x0);
        u64 m497;
        if ((u32)(v164 + 0x1u) == 0) {
            m497 = m429;
        } else {
            u64 t95 = (u64)((u64)v164 & 0x1FFFFull);
            u64 t97 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t95];
            u64 v165 = At<u64>((void*)t97, 0x0);
            u64 m483;
            if (v165 == 0) {
                m483 = m429;
            } else {
                u32 v166 = At<u32>((void*)v165, 0x18);
                u64 m469;
                if (v166 != v164) {
                    m469 = m429;
                } else {
                    u32 v167 = (u32)At<u8>((void*)v165, 0x1C);
                    u32 t98 = (u32)(v167 & 0x6u);
                    u64 m455;
                    if (t98 != 0x2u) {
                        m455 = m429;
                    } else {
                        u64 v168 = At<u64>((void*)v165, 0x0);
                        u64 v169 = At<u64>((void*)v168, 0x18);
                        u64 r30 = ((u64 (*)(u64))v169)(v165);
                        u64 m447;
                        if ((u32)r30 != 0xE5F0B0FDu) {
                            m447 = r30;
                        } else {
                            u32 v170 = self->mUnkE8;
                            u64 t99 = (u64)((u64)v170 & 0x1FFFFull);
                            u64 t101 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t99];
                            u64 v171 = At<u64>((void*)t101, 0x0);
                            u64 v172 = At<u64>((void*)v171, 0x0);
                            u64 v173 = At<u64>((void*)v172, 0x10);
                            Floats4f r31 = ((Floats4f (*)(u64))v173)(v171);
                            u64 v174 = At<u64>((void*)v171, 0x20);
                            u64 r32 = Fn_FindCastEntity3D9CE0(v174, a1);
                            u64 m440;
                            if (r32 == 0) {
                                m440 = r32;
                            } else {
                                u64 r33 = Fn_71003D9C68(r32, a1, v165);
                                if (!((((u32)r33 >> 0) & 1) == 0)) {
                                    u32 v175 = At<u32>((void*)v165, 0x18);
                                    self->mUnkF8 = v175;
                                }
                                m440 = r33;
                            }
                            m447 = m440;
                        }
                        m455 = m447;
                    }
                    m469 = m455;
                }
                m483 = m469;
            }
            m497 = m483;
        }
        m512 = m497;
        goto tail23;
    }
    tail23:;
    {
        u64 v176 = At<u64>(frame, 0x30);
        u32 m524;
        u32 t103 = __atomic_sub_fetch((u32*)((u8*)v176 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m524 = t103;
        u64 m529;
        if ((s32)m524 <= (s32)0x0u) {
            u64 v177 = At<u64>(frame, 0x30);
            u64 v178 = At<u64>((void*)v177, 0x0);
            u64 v179 = At<u64>((void*)v178, 0x8);
            u64 r34 = ((u64 (*)(u64))v179)(v177);
            m529 = r34;
        } else {
            m529 = m512;
        }
        m542 = m529;
        goto tail24;
    }
    tail24:;
    {
        u64 v180 = At<u64>(frame, 0x470);
        u64 v181 = (u64)(s32)At<u32>(frame, 0x468);
        if ((u32)v181 != 0) {
            u64 t106 = (u64)&((Stride<16>*)(v180))[v181];
            u64 l4 = m542;
            u64 l5 = v180;
            for (;;) {
                u64 v182 = At<u64>((void*)l5, 0x8);
                u32 m554;
                u32 t108 = __atomic_sub_fetch((u32*)((u8*)v182 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m554 = t108;
                u64 m559;
                if ((s32)m554 <= (s32)0x0u) {
                    u64 v183 = At<u64>((void*)l5, 0x8);
                    u64 v184 = At<u64>((void*)v183, 0x0);
                    u64 v185 = At<u64>((void*)v184, 0x8);
                    u64 r35 = ((u64 (*)(u64))v185)(v183);
                    m559 = r35;
                } else {
                    m559 = l4;
                }
                m571 = l5;
                m572 = t106;
                m568 = m559;
                goto tail25;
            }
        }
        m617 = v180;
        m610 = m542;
        goto tail26;
    }
    tail25:;
    {
        u64 m600;
        if ((u64)((u64)m571 + 0x10) != m572) {
            u64 m591;
            u64 l6 = m568;
            u64 l7 = (u64)((u64)m571 + 0x10);
            for (;;) {
                u64 v186 = At<u64>((void*)l7, 0x8);
                u32 m577;
                u32 t112 = __atomic_sub_fetch((u32*)((u8*)v186 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m577 = t112;
                u64 m582;
                if ((s32)m577 <= (s32)0x0u) {
                    u64 v187 = At<u64>((void*)l7, 0x8);
                    u64 v188 = At<u64>((void*)v187, 0x0);
                    u64 v189 = At<u64>((void*)v188, 0x8);
                    u64 r36 = ((u64 (*)(u64))v189)(v187);
                    m582 = r36;
                } else {
                    m582 = l6;
                }
                if ((u64)((u64)l7 + 0x10) != m572) {
                    u64 nl6 = m582;
                    u64 nl7 = (u64)((u64)l7 + 0x10);
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m591 = m582;
                    break;
                }
            }
            m600 = m591;
        } else {
            m600 = m568;
        }
        u64 v190 = At<u64>(frame, 0x470);
        m617 = v190;
        m610 = m600;
        goto tail26;
    }
    tail26:;
    {
        u64 m639;
        if (m617 != 0) {
            u64 v191 = At<u64>(G_710182C348, 0x10);
            u64 v192 = At<u64>(G_710182C348, 0);
            u64 t115 = (u64)(m617 - v192);
            u64 t116 = (u64)(t115 >> 17);
            u64 t117 = (u64)(t116 & 0x7FFFFFFFFFF8ull);
            u64 t118 = (u64)((u8*)v191) + t117;
            u64 v193 = At<u64>((void*)t118, 0x0);
            u64 v194 = At<u64>(G_710182C368, 0);
            u64 t119 = (u64)((v193 == 0x0ull) ? v194 : v193);
            u64 m626;
            if (t119 == 0) {
                m626 = t119;
            } else {
                u64 v195 = At<u64>((void*)t119, 0x0);
                u64 v196 = At<u64>((void*)v195, 0x30);
                u64 r37 = ((u64 (*)(u64, u64))v196)(t119, m617);
                m626 = r37;
            }
            m639 = m626;
        } else {
            m639 = m610;
        }
        m652 = m639;
        goto tail27;
    }
    tail27:;
    {
        u32 v197 = At<u32>(frame, 0x60);
        if (!((s32)v197 < (s32)0x1u)) {
            u64 l8 = m652;
            u64 l9 = 0x0;
            for (;;) {
                u64 t120 = (u64)((u64)(u64)((frame + 0x68)) + (l9 << 4));
                u64 v198 = At<u64>((void*)t120, 0x8);
                u32 m664;
                u32 t122 = __atomic_sub_fetch((u32*)((u8*)v198 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m664 = t122;
                u64 m670;
                if ((s32)m664 <= (s32)0x0u) {
                    u64 v199 = At<u64>((void*)t120, 0x8);
                    u64 v200 = At<u64>((void*)v199, 0x0);
                    u64 v201 = At<u64>((void*)v200, 0x8);
                    u64 r38 = ((u64 (*)(u64))v201)(v199);
                    m670 = r38;
                } else {
                    m670 = l8;
                }
                m684 = l9;
                m680 = m670;
                goto tail28;
            }
        }
        m726 = m652;
        goto tail29;
    }
    tail28:;
    {
        u64 v202 = (u64)(s32)At<u32>(frame, 0x60);
        u64 m715;
        if ((s64)(u64)((u64)m684 + 0x1) < (s64)v202) {
            u64 m705;
            u64 l10 = m680;
            u64 l11 = (u64)((u64)m684 + 0x1);
            for (;;) {
                u64 t125 = (u64)((u64)(u64)((frame + 0x68)) + (l11 << 4));
                u64 v203 = At<u64>((void*)t125, 0x8);
                u32 m689;
                u32 t127 = __atomic_sub_fetch((u32*)((u8*)v203 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m689 = t127;
                u64 m695;
                if ((s32)m689 <= (s32)0x0u) {
                    u64 v204 = At<u64>((void*)t125, 0x8);
                    u64 v205 = At<u64>((void*)v204, 0x0);
                    u64 v206 = At<u64>((void*)v205, 0x8);
                    u64 r39 = ((u64 (*)(u64))v206)(v204);
                    m695 = r39;
                } else {
                    m695 = l10;
                }
                u64 v207 = (u64)(s32)At<u32>(frame, 0x60);
                if ((s64)(u64)((u64)l11 + 0x1) < (s64)v207) {
                    u64 nl10 = m695;
                    u64 nl11 = (u64)((u64)l11 + 0x1);
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    m705 = m695;
                    break;
                }
            }
            m715 = m705;
        } else {
            m715 = m680;
        }
        m726 = m715;
        goto tail29;
    }
    tail29:;
    {
        u64 v208 = At<u64>(frame, 0x4E8);
        u32 m739;
        u32 t131 = __atomic_sub_fetch((u32*)((u8*)v208 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m739 = t131;
        u64 m744;
        if ((s32)m739 > (s32)0x0u) {
            m744 = m726;
        } else {
            u64 v209 = At<u64>(frame, 0x4E8);
            u64 v210 = At<u64>((void*)v209, 0x0);
            u64 v211 = At<u64>((void*)v210, 0x8);
            u64 r40 = ((u64 (*)(u64))v211)(v209);
            m744 = r40;
        }
        m757 = m744;
        goto tail30;
    }
    tail30:;
    {
        self->mUnkD4 = 0x0;
        m775 = m757;
        goto tail36;
    }
    tail36:;
    return m775;
}

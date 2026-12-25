// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100394954(void*, void*) __asm__("Fn_7100394954");
u64 Fn_71003986D8(void*, void*, f32) __asm__("Fn_71003986D8");
u64 Fn_710039EA5C(void*, void*, f32) __asm__("Fn_710039EA5C");
u64 Fn_710042C1F4(void*, void*, f32) __asm__("Fn_710042C1F4");
u64 Fn_71004B4440(void*, void*, u64) __asm__("Fn_71004B4440");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_LazyObjectOwner_Get(void*, u64, u64) __asm__("_ZN15LazyObjectOwner3GetEim");

struct Obj4B7128 {
    u8 mData[1];
};

u64 Init4B7128(Obj4B7128* self, u8* a1, u64 a2);

// 0x71004B7128
u64 Init4B7128(Obj4B7128* self, u8* a1, u64 a2) {
    alignas(4) u8 loc4[0x4];
    alignas(8) u8 loc8[0x8];
    alignas(4) u8 loc10[0x4];
    alignas(4) u8 loc14[0x4];
    alignas(4) u8 loc18[0x4];
    alignas(4) u8 loc1C[0x64];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(loc8, 0x0) = 0x0;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
    } else {
        u64 v1 = At<u64>(a1, 0x8);
        At<void*>(a1, 0x8) = (u8*)v1 + 0x4;
        u64 v2 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v2 + 0x4;
    }
    u64 r1 = Fn_LazyObjectOwner_Get(self, (u64)(u32)a2, 0xFFFF);
    u32 v3 = (u32)At<u8>(a1, 0x29);
    At<u8>(loc8, 0x4) = 0x0;
    u32 m47;
    u32 m48;
    u32 m49;
    u32 m50;
    u32 m46;
    u64 m44;
    if (v3 == 0) {
        u64 r2 = Fn_CInputStream_Read(a1, (loc8 + 0x4), 0x1, 0x0);
        u32 v4 = (u32)At<u8>(loc8, 0x4);
        At<u8>(loc10, 0x0) = 0x0;
        u32 v5 = (u32)At<u8>(a1, 0x29);
        u32 m37;
        u32 m38;
        u32 m39;
        u32 m36;
        u64 m34;
        if (v5 != 0) {
            u64 v6 = At<u64>(a1, 0x20);
            u64 v7 = At<u64>(a1, 0x8);
            u64 v8 = At<u64>(a1, 0x30);
            u64 t0 = (u64)((u8*)v6) + v7;
            u32 v9 = (u32)At<u8>((void*)t0, 0x0);
            At<void*>(a1, 0x8) = (u8*)v7 + 0x1;
            At<void*>(a1, 0x30) = (u8*)v8 + 0x1;
            u64 t1 = (u64)((u8*)v6) + (u64)((u64)v7 + 0x1);
            u32 v10 = (u32)At<u8>((void*)t1, 0x0);
            At<void*>(a1, 0x8) = (u8*)v7 + 0x2;
            At<void*>(a1, 0x30) = (u8*)v8 + 0x2;
            u64 t2 = (u64)((u8*)v6) + (u64)((u64)v7 + 0x2);
            u32 v11 = (u32)At<u8>((void*)t2, 0x0);
            At<void*>(a1, 0x8) = (u8*)v7 + 0x3;
            At<void*>(a1, 0x30) = (u8*)v8 + 0x3;
            u64 t3 = (u64)((u8*)v6) + (u64)((u64)v7 + 0x3);
            u32 v12 = (u32)At<u8>((void*)t3, 0x0);
            At<void*>(a1, 0x8) = (u8*)v7 + 0x4;
            At<void*>(a1, 0x30) = (u8*)v8 + 0x4;
            m37 = v9;
            m38 = v10;
            m39 = v11;
            m36 = v12;
            m34 = r2;
        } else {
            u64 r3 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x1, 0x0);
            u32 v13 = (u32)At<u8>(loc10, 0x0);
            At<u8>(loc14, 0x0) = 0x0;
            u32 v14 = (u32)At<u8>(a1, 0x29);
            u32 m28;
            u32 m29;
            u32 m27;
            u64 m25;
            if (v14 != 0) {
                u64 v15 = At<u64>(a1, 0x20);
                u64 v16 = At<u64>(a1, 0x8);
                u64 v17 = At<u64>(a1, 0x30);
                u64 t4 = (u64)((u8*)v15) + v16;
                u32 v18 = (u32)At<u8>((void*)t4, 0x0);
                At<void*>(a1, 0x8) = (u8*)v16 + 0x1;
                At<void*>(a1, 0x30) = (u8*)v17 + 0x1;
                u64 t5 = (u64)((u8*)v15) + (u64)((u64)v16 + 0x1);
                u32 v19 = (u32)At<u8>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v16 + 0x2;
                At<void*>(a1, 0x30) = (u8*)v17 + 0x2;
                u64 t6 = (u64)((u8*)v15) + (u64)((u64)v16 + 0x2);
                u32 v20 = (u32)At<u8>((void*)t6, 0x0);
                At<void*>(a1, 0x8) = (u8*)v16 + 0x3;
                At<void*>(a1, 0x30) = (u8*)v17 + 0x3;
                m28 = v18;
                m29 = v19;
                m27 = v20;
                m25 = r3;
            } else {
                u64 r4 = Fn_CInputStream_Read(a1, (loc14 + 0x0), 0x1, 0x0);
                u32 v21 = (u32)At<u8>(loc14, 0x0);
                At<u8>(loc18, 0x0) = 0x0;
                u32 v22 = (u32)At<u8>(a1, 0x29);
                u32 m20;
                u32 m19;
                u64 m17;
                if (v22 != 0) {
                    u64 v23 = At<u64>(a1, 0x20);
                    u64 v24 = At<u64>(a1, 0x8);
                    u64 v25 = At<u64>(a1, 0x30);
                    u64 t7 = (u64)((u8*)v23) + v24;
                    u32 v26 = (u32)At<u8>((void*)t7, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v24 + 0x1;
                    At<void*>(a1, 0x30) = (u8*)v25 + 0x1;
                    u64 t8 = (u64)((u8*)v23) + (u64)((u64)v24 + 0x1);
                    u32 v27 = (u32)At<u8>((void*)t8, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v24 + 0x2;
                    At<void*>(a1, 0x30) = (u8*)v25 + 0x2;
                    m20 = v26;
                    m19 = v27;
                    m17 = r4;
                } else {
                    u64 r5 = Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x1, 0x0);
                    u32 v28 = (u32)At<u8>(loc18, 0x0);
                    At<u8>(loc1C, 0x0) = 0x0;
                    u32 v29 = (u32)At<u8>(a1, 0x29);
                    u32 m12;
                    u64 m10;
                    if (v29 != 0) {
                        u64 v30 = At<u64>(a1, 0x20);
                        u64 v31 = At<u64>(a1, 0x8);
                        u64 v32 = At<u64>(a1, 0x30);
                        u64 t9 = (u64)((u8*)v30) + v31;
                        u32 v33 = (u32)At<u8>((void*)t9, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v31 + 0x1;
                        At<void*>(a1, 0x30) = (u8*)v32 + 0x1;
                        m12 = v33;
                        m10 = r5;
                    } else {
                        u64 r6 = Fn_CInputStream_Read(a1, (loc1C + 0x0), 0x1, 0x0);
                        u32 v34 = (u32)At<u8>(loc1C, 0x0);
                        m12 = v34;
                        m10 = r6;
                    }
                    m20 = v28;
                    m19 = m12;
                    m17 = m10;
                }
                m28 = v21;
                m29 = m20;
                m27 = m19;
                m25 = m17;
            }
            m37 = v13;
            m38 = m28;
            m39 = m29;
            m36 = m27;
            m34 = m25;
        }
        m47 = v4;
        m48 = m37;
        m49 = m38;
        m50 = m39;
        m46 = m36;
        m44 = m34;
    } else {
        u64 v35 = At<u64>(a1, 0x20);
        u64 v36 = At<u64>(a1, 0x8);
        u64 v37 = At<u64>(a1, 0x30);
        u64 t10 = (u64)((u8*)v35) + v36;
        u32 v38 = (u32)At<u8>((void*)t10, 0x0);
        At<u8>(loc10, 0x0) = 0x0;
        At<void*>(a1, 0x8) = (u8*)v36 + 0x1;
        At<void*>(a1, 0x30) = (u8*)v37 + 0x1;
        u64 t11 = (u64)((u8*)v35) + (u64)((u64)v36 + 0x1);
        u32 v39 = (u32)At<u8>((void*)t11, 0x0);
        At<void*>(a1, 0x8) = (u8*)v36 + 0x2;
        At<void*>(a1, 0x30) = (u8*)v37 + 0x2;
        u64 t12 = (u64)((u8*)v35) + (u64)((u64)v36 + 0x2);
        u32 v40 = (u32)At<u8>((void*)t12, 0x0);
        At<void*>(a1, 0x8) = (u8*)v36 + 0x3;
        At<void*>(a1, 0x30) = (u8*)v37 + 0x3;
        u64 t13 = (u64)((u8*)v35) + (u64)((u64)v36 + 0x3);
        u32 v41 = (u32)At<u8>((void*)t13, 0x0);
        At<void*>(a1, 0x8) = (u8*)v36 + 0x4;
        At<void*>(a1, 0x30) = (u8*)v37 + 0x4;
        u64 t14 = (u64)((u8*)v35) + (u64)((u64)v36 + 0x4);
        u32 v42 = (u32)At<u8>((void*)t14, 0x0);
        At<void*>(a1, 0x8) = (u8*)v36 + 0x5;
        At<void*>(a1, 0x30) = (u8*)v37 + 0x5;
        m47 = v38;
        m48 = v39;
        m49 = v40;
        m50 = v41;
        m46 = v42;
        m44 = r1;
    }
    if (m47 != 0) {
        u32 v43 = At<u32>((void*)r1, 0x50);
        At<u32>((void*)r1, 0x5C) = v43;
        u32 t15 = (u32)(v43 + m47);
        At<u32>((void*)r1, 0x50) = t15;
    }
    if (!(m48 == 0)) {
        u32 v44 = At<u32>((void*)r1, 0x4C);
        At<u32>((void*)r1, 0x60) = v44;
        u32 t16 = (u32)(v44 + m48);
        At<u32>((void*)r1, 0x4C) = t16;
    }
    if (m49 != 0) {
        u32 v45 = At<u32>((void*)r1, 0x44);
        At<u32>((void*)r1, 0x64) = v45;
        u32 t17 = (u32)(v45 + m49);
        At<u32>((void*)r1, 0x44) = t17;
    }
    if (m50 != 0) {
        u32 v46 = At<u32>((void*)r1, 0x54);
        At<u32>((void*)r1, 0x68) = v46;
        u32 t18 = (u32)(v46 + m50);
        At<u32>((void*)r1, 0x54) = t18;
    }
    if (m46 != 0) {
        u32 v47 = At<u32>((void*)r1, 0x48);
        At<u32>((void*)r1, 0x6C) = v47;
        u32 t19 = (u32)(v47 + m46);
        At<u32>((void*)r1, 0x48) = t19;
    }
    At<u32>(loc4, 0x0) = m46;
    u64 m64;
    if (m47 != 0) {
        u32 v48 = At<u32>((void*)r1, 0x5C);
        u64 m55;
        u64 l0 = m44;
        u64 l1 = (u64)v48;
        u64 l2 = (u64)m47;
        for (;;) {
            u64 r7 = Fn_710042C1F4(self, a1, JUNK_S(0));
            u64 r8 = Fn_LazyObjectOwner_Get(self, (u64)(u32)a2, 0xFFFF);
            u64 v49 = At<u64>((void*)r8, 0x0);
            u64 v50 = At<u64>((void*)v49, 0x10);
            u64 r9 = ((u64 (*)(u64, u64, u64, u64, u64))v50)(r8, (u64)(u32)a2, 0x1, (u64)(u32)l1, r7);
            u32 t20 = (u32)((u32)l1 + 0x1u);
            u32 t21 = (u32)((u32)l2 - 0x1u);
            if ((u32)l2 != 0x1u) {
                u64 nl0 = r9;
                u64 nl1 = (u64)t20;
                u64 nl2 = (u64)t21;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m55 = r9;
                break;
            }
        }
        m64 = m55;
    } else {
        m64 = m44;
    }
    u64 m80;
    if (m48 == 0) {
        m80 = m64;
    } else {
        u32 v51 = At<u32>((void*)r1, 0x60);
        u64 m71;
        u64 l3 = m64;
        u64 l4 = (u64)v51;
        u64 l5 = (u64)m48;
        for (;;) {
            u64 r10 = Fn_71003986D8(self, a1, JUNK_S(0));
            u64 r11 = Fn_LazyObjectOwner_Get(self, (u64)(u32)a2, 0xFFFF);
            u64 v52 = At<u64>((void*)r11, 0x0);
            u64 v53 = At<u64>((void*)v52, 0x10);
            u64 r12 = ((u64 (*)(u64, u64, u64, u64, u64))v53)(r11, (u64)(u32)a2, 0x2, (u64)(u32)l4, r10);
            u32 t22 = (u32)((u32)l4 + 0x1u);
            u32 t23 = (u32)((u32)l5 - 0x1u);
            if ((u32)l5 != 0x1u) {
                u64 nl3 = r12;
                u64 nl4 = (u64)t22;
                u64 nl5 = (u64)t23;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m71 = r12;
                break;
            }
        }
        m80 = m71;
    }
    u64 m96;
    if (m49 != 0) {
        u32 v54 = At<u32>((void*)r1, 0x64);
        u64 m87;
        u64 l6 = m80;
        u64 l7 = (u64)v54;
        u64 l8 = (u64)m49;
        for (;;) {
            u64 r13 = Fn_7100394954(self, a1);
            u64 r14 = Fn_LazyObjectOwner_Get(self, (u64)(u32)a2, 0xFFFF);
            u64 v55 = At<u64>((void*)r14, 0x0);
            u64 v56 = At<u64>((void*)v55, 0x10);
            u64 r15 = ((u64 (*)(u64, u64, u64, u64, u64))v56)(r14, (u64)(u32)a2, 0x3, (u64)(u32)l7, r13);
            u32 t24 = (u32)((u32)l7 + 0x1u);
            u32 t25 = (u32)((u32)l8 - 0x1u);
            if ((u32)l8 != 0x1u) {
                u64 nl6 = r15;
                u64 nl7 = (u64)t24;
                u64 nl8 = (u64)t25;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                continue;
            } else {
                m87 = r15;
                break;
            }
        }
        m96 = m87;
    } else {
        m96 = m80;
    }
    u64 m112;
    if (m50 != 0) {
        u32 v57 = At<u32>((void*)r1, 0x68);
        u64 m103;
        u64 l9 = m96;
        u64 l10 = (u64)v57;
        u64 l11 = (u64)m50;
        for (;;) {
            u64 r16 = Fn_71004B4440(self, a1, (u64)(u32)a2);
            u64 r17 = Fn_LazyObjectOwner_Get(self, (u64)(u32)a2, 0xFFFF);
            u64 v58 = At<u64>((void*)r17, 0x0);
            u64 v59 = At<u64>((void*)v58, 0x10);
            u64 r18 = ((u64 (*)(u64, u64, u32, u64, u64))v59)(r17, (u64)(u32)a2, 0x5, (u64)(u32)l10, r16);
            u32 t26 = (u32)((u32)l10 + 0x1u);
            u32 t27 = (u32)((u32)l11 - 0x1u);
            if ((u32)l11 != 0x1u) {
                u64 nl9 = r18;
                u64 nl10 = (u64)t26;
                u64 nl11 = (u64)t27;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                continue;
            } else {
                m103 = r18;
                break;
            }
        }
        m112 = m103;
    } else {
        m112 = m96;
    }
    u32 v60 = At<u32>(loc4, 0x0);
    u64 m129;
    if (v60 != 0) {
        u32 v61 = At<u32>((void*)r1, 0x6C);
        u64 m120;
        u64 l12 = m112;
        u64 l13 = (u64)v61;
        u64 l14 = (u64)v60;
        for (;;) {
            u64 r19 = Fn_710039EA5C(self, a1, JUNK_S(0));
            u64 r20 = Fn_LazyObjectOwner_Get(self, (u64)(u32)a2, 0xFFFF);
            u64 v62 = At<u64>((void*)r20, 0x0);
            u64 v63 = At<u64>((void*)v62, 0x10);
            u64 r21 = ((u64 (*)(u64, u64, u64, u64, u64))v63)(r20, (u64)(u32)a2, 0x4, (u64)(u32)l13, r19);
            u32 t28 = (u32)((u32)l13 + 0x1u);
            u32 t29 = (u32)((u32)l14 - 0x1u);
            if ((u32)l14 != 0x1u) {
                u64 nl12 = r21;
                u64 nl13 = (u64)t28;
                u64 nl14 = (u64)t29;
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                continue;
            } else {
                m120 = r21;
                break;
            }
        }
        m129 = m120;
    } else {
        m129 = m112;
    }
    return m129;
}

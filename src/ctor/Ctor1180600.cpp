// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71017FED38[] __asm__("g_71017FED38");

struct Obj1180600 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u32 Init1180600(Obj1180600* self, u64 a1, f32 f0);

// 0x7101180600
u32 Init1180600(Obj1180600* self, u64 a1, f32 f0) {
    alignas(8) u8 loc8[0x28];
    At<void*>(loc8, 0x0) = G_71017FED38;
    At<void*>(loc8, 0x8) = self;
    u64 v0 = self->mUnk00;
    At<u64>(loc8, 0x10) = a1;
    u64 v1 = At<u64>((void*)v0, 0xD8);
    u64 r0 = ((u64 (*)(void*))v1)(self);
    u64 v2 = self->mUnk00;
    At<u64>(loc8, 0x18) = r0;
    u64 v3 = At<u64>((void*)v2, 0xB8);
    u64 r1 = ((u64 (*)(void*))v3)(self);
    u32 t0 = (u32)((u32)r1 & 0x1u);
    At<u8>(loc8, 0x21) = 0x0;
    At<u8>(loc8, 0x20) = (u8)t0;
    u64 v4 = self->mUnk00;
    u64 v5 = At<u64>((void*)v4, 0xC0);
    f32 r2 = ((f32 (*)(void*))v5)(self);
    u64 v6 = self->mUnk08;
    u64 v7 = At<u64>((void*)v6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x58);
    u64 r3 = ((u64 (*)(u64))v8)(v6);
    u64 v9 = (u64)(s32)At<u32>((void*)r3, 0x0);
    u64 m22;
    if ((u32)v9 == 0) {
        m22 = 0x0;  // cold
    } else {
        u64 v10 = At<u64>((void*)r3, 0x8);
        u64 t1 = (u64)(v9 << 4);
        u64 m15;
        u64 l0 = t1;
        u64 l1 = 0x0;
        u64 l2 = (u64)((u64)v10 + 0x8);
        for (;;) {
            u64 nl2 = (u64)((u64)l2 + 0x10);
            u64 v11 = At<u64>((void*)l2, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x20);
            u64 r4 = ((u64 (*)(u64))v13)(v11);
            u64 v14 = At<u64>((void*)r4, 0x0);
            u64 v15 = At<u64>((void*)v14, 0xA0);
            u64 r5 = ((u64 (*)(u64))v15)(r4);
            u64 m7;
            if ((((u32)r5 >> 0) & 1) == 0) {
                m7 = l1;
            } else {
                u64 v16 = At<u64>((void*)l2, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x0);
                u64 v18 = At<u64>((void*)v17, 0x18);
                u64 r6 = ((u64 (*)(u64))v18)(v16);
                u64 v19 = At<u64>((void*)r6, 0x0);
                u64 v20 = At<u64>((void*)v19, 0x68);
                u64 r7 = ((u64 (*)(u64, void*, f32))v20)(r6, (loc8 + 0x0), f0);
                u64 m0;
                if ((((u32)r7 >> 0) & 1) == 0) {
                    m0 = l1;
                } else {
                    m0 = 0x1;
                }
                m7 = m0;
            }
            u64 t2 = (u64)(l0 - 0x10ull);
            if (l0 != 0x10ull) {
                u64 nl0 = t2;
                u64 nl1 = m7;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m15 = m7;
                break;
            }
        }
        m22 = m15;
    }
    u64 v21 = self->mUnk00;
    u64 v22 = At<u64>((void*)v21, 0xC0);
    f32 r8 = ((f32 (*)(void*))v22)(self);
    f32 t3 = __builtin_fabsf(r2 - r8);
    f32 v23 = G_71013BEEAC;
    if (!(t3 < v23)) {
        u64 v24 = self->mUnk08;  // cold
        u64 v25 = At<u64>((void*)v24, 0x0);  // cold
        u64 v26 = At<u64>((void*)v25, 0x38);  // cold
        u64 r9 = ((u64 (*)(u64, f32, f32))v26)(v24, t3, v23);  // cold
        u64 v27 = At<u64>(loc8, 0x10);  // cold
        u64 v28 = At<u64>((void*)v27, 0x0);  // cold
        u64 v29 = At<u64>((void*)v28, 0x98);  // cold
        ((void (*)(u64, u64, f32))v29)(v27, r9, r8);  // cold
    }
    u64 v30 = At<u64>(loc8, 0x8);
    u64 v31 = At<u64>((void*)v30, 0x8);
    u64 v32 = At<u64>((void*)v31, 0x0);
    u64 v33 = At<u64>((void*)v32, 0x38);
    u64 r11 = ((u64 (*)(u64, f32, f32))v33)(v31, JUNK_S(0), JUNK_S(1));
    u64 v34 = At<u64>(loc8, 0x8);
    u64 v35 = At<u64>((void*)v34, 0x0);
    u64 v36 = At<u64>((void*)v35, 0xB8);
    u64 r12 = ((u64 (*)(u64))v36)(v34);
    u32 v37 = (u32)At<u8>(loc8, 0x20);
    if ((((u32)r12 >> 0) & 1) == 0) {
        u32 t4 = (u32)((v37 == 0x0u) ? 1 : 0);
        u32 t5 = (u32)((u32)r12 | t4);
        if (((t5 >> 0) & 1) == 0) {
            u64 v38 = At<u64>(loc8, 0x10);  // cold
            u64 v39 = At<u64>((void*)v38, 0x0);  // cold
            u64 t6 = (u64)&((u64*)(v39))[0xCull];  // cold
            u64 v40 = At<u64>((void*)t6, 0x0);  // cold
            ((void (*)(u64, u64))v40)(v38, r11);  // cold
        }
    } else {
        if (v37 == 0) {
            u64 v41 = At<u64>(loc8, 0x10);  // cold
            u64 v42 = At<u64>((void*)v41, 0x0);  // cold
            u64 t7 = (u64)&((u64*)(v42))[0xBull];  // cold
            u64 v43 = At<u64>((void*)t7, 0x0);  // cold
            ((void (*)(u64, u64))v43)(v41, r11);  // cold
        } else {
            u32 t8 = (u32)((v37 == 0x0u) ? 1 : 0);
            u32 t9 = (u32)((u32)r12 | t8);
            if (((t9 >> 0) & 1) == 0) {
                u64 v44 = At<u64>(loc8, 0x10);  // cold
                u64 v45 = At<u64>((void*)v44, 0x0);  // cold
                u64 t10 = (u64)&((u64*)(v45))[0xCull];  // cold
                u64 v46 = At<u64>((void*)t10, 0x0);  // cold
                ((void (*)(u64, u64))v46)(v44, r11);  // cold
            }
        }
    }
    u32 v47 = (u32)At<u8>(loc8, 0x21);
    if (v47 != 0) {
        u64 v48 = At<u64>(loc8, 0x8);  // cold
        u64 v49 = At<u64>((void*)v48, 0x0);  // cold
        u64 v50 = At<u64>((void*)v49, 0xD8);  // cold
        u64 r16 = ((u64 (*)(u64))v50)(v48);  // cold
        if (!((u64)(r16 & 0xFF00000000ull) == 0)) {  // cold
            u64 v51 = At<u64>(loc8, 0x10);  // cold
            u32 v52 = (u32)At<u8>(loc8, 0x1C);  // cold
            if (v52 == 0) {  // cold
                if ((u32)r16 != 0) {  // cold
                    if ((u32)r16 != 0x1u) {  // cold
                        if (!((u32)((u32)r16 + 0x1u) != 0)) {  // cold
                            u64 v53 = At<u64>((void*)v51, 0x0);  // cold
                            u64 t11 = (u64)&((u64*)(v53))[0xFull];  // cold
                            u64 v54 = At<u64>((void*)t11, 0x0);  // cold
                            ((void (*)(u64, u64))v54)(v51, r11);  // cold
                        }
                    } else {
                        u64 v55 = At<u64>((void*)v51, 0x0);  // cold
                        u64 v56 = At<u64>((void*)v55, 0x70);  // cold
                        ((void (*)(u64, u64))v56)(v51, r11);  // cold
                        u32 v57 = (u32)At<u8>(loc8, 0x1C);  // cold
                        if (!(v57 == 0)) {  // cold
                            u32 v58 = At<u32>(loc8, 0x18);  // cold
                            if (!(v58 != 0)) {  // cold
                                u64 v59 = At<u64>((void*)v51, 0x0);  // cold
                                u64 t12 = (u64)&((u64*)(v59))[0x10ull];  // cold
                                u64 v60 = At<u64>((void*)t12, 0x0);  // cold
                                ((void (*)(u64, u64))v60)(v51, r11);  // cold
                            }
                        }
                    }
                } else {
                    u64 v61 = At<u64>((void*)v51, 0x0);  // cold
                    u64 v62 = At<u64>((void*)v61, 0x68);  // cold
                    ((void (*)(u64, u64))v62)(v51, r11);  // cold
                    u32 v63 = (u32)At<u8>(loc8, 0x1C);  // cold
                    if (!(v63 == 0)) {  // cold
                        u32 v64 = At<u32>(loc8, 0x18);  // cold
                        if (!(v64 != 0x1u)) {  // cold
                            u64 v65 = At<u64>((void*)v51, 0x0);  // cold
                            u64 t13 = (u64)&((u64*)(v65))[0x10ull];  // cold
                            u64 v66 = At<u64>((void*)t13, 0x0);  // cold
                            ((void (*)(u64, u64))v66)(v51, r11);  // cold
                        }
                    }
                }
            } else {
                u32 v67 = At<u32>(loc8, 0x18);  // cold
                if (!(v67 == (u32)r16)) {  // cold
                    if ((u32)r16 != 0) {  // cold
                        if ((u32)r16 != 0x1u) {  // cold
                            if (!((u32)((u32)r16 + 0x1u) != 0)) {  // cold
                                u64 v68 = At<u64>((void*)v51, 0x0);  // cold
                                u64 t14 = (u64)&((u64*)(v68))[0xFull];  // cold
                                u64 v69 = At<u64>((void*)t14, 0x0);  // cold
                                ((void (*)(u64, u64))v69)(v51, r11);  // cold
                            }
                        } else {
                            u64 v70 = At<u64>((void*)v51, 0x0);  // cold
                            u64 v71 = At<u64>((void*)v70, 0x70);  // cold
                            ((void (*)(u64, u64))v71)(v51, r11);  // cold
                            u32 v72 = (u32)At<u8>(loc8, 0x1C);  // cold
                            if (!(v72 == 0)) {  // cold
                                u32 v73 = At<u32>(loc8, 0x18);  // cold
                                if (!(v73 != 0)) {  // cold
                                    u64 v74 = At<u64>((void*)v51, 0x0);  // cold
                                    u64 t15 = (u64)&((u64*)(v74))[0x10ull];  // cold
                                    u64 v75 = At<u64>((void*)t15, 0x0);  // cold
                                    ((void (*)(u64, u64))v75)(v51, r11);  // cold
                                }
                            }
                        }
                    } else {
                        u64 v76 = At<u64>((void*)v51, 0x0);  // cold
                        u64 v77 = At<u64>((void*)v76, 0x68);  // cold
                        ((void (*)(u64, u64))v77)(v51, r11);  // cold
                        u32 v78 = (u32)At<u8>(loc8, 0x1C);  // cold
                        if (!(v78 == 0)) {  // cold
                            u32 v79 = At<u32>(loc8, 0x18);  // cold
                            if (!(v79 != 0x1u)) {  // cold
                                u64 v80 = At<u64>((void*)v51, 0x0);  // cold
                                u64 t16 = (u64)&((u64*)(v80))[0x10ull];  // cold
                                u64 v81 = At<u64>((void*)t16, 0x0);  // cold
                                ((void (*)(u64, u64))v81)(v51, r11);  // cold
                            }
                        }
                    }
                }
            }
        }
    }
    u32 t17 = (u32)((u32)m22 & 0x1u);
    return t17;
}

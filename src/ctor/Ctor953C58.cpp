// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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
extern u8 G_71013C19FC[] __asm__("g_71013C19FC");
extern u8 G_71013CF10C[] __asm__("g_71013CF10C");
extern u8 G_7101825008[] __asm__("g_7101825008") __attribute__((aligned(8)));
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_710053433C(void*, void*) __asm__("Fn_710053433C");
u32 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
u64 Fn_71005C7B5C(void*, u32) __asm__("Fn_71005C7B5C");
u32 Fn_7100693E68(void*) __asm__("Fn_7100693E68");
void Fn_710095487C(void*, void*) __asm__("Fn_710095487C");
void Fn_7100954960(void*, void*) __asm__("Fn_7100954960");
void Fn_71009549D4(void*, u32) __asm__("Fn_71009549D4");
f32 Fn_7100954C64(void*) __asm__("Fn_7100954C64");
u64 Fn_7100954CDC(u64, void*, void*) __asm__("Fn_7100954CDC");
void Fn_AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ConfigArray_Reserve(void*, u32) __asm__("_ZN11ConfigArray7ReserveEm");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Init954A88(void*, void*) __asm__("_Z10Init954A88P9Obj954A88Ph");
Result Fn_MakeLoadRequest(void*, void*) __asm__("_Z15MakeLoadRequestRK7AssetIdS1_");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(u64, u64, u32) __asm__("memcpy");
void Fn_memset(void*, int, u32) __asm__("memset");

struct Obj953C58 {
    u8 mPad0[0x68];
    u8 mUnk68;  // 0x68
    u8 mPad69[0x2BF];
    u32 mUnk328;  // 0x328
    u32 mUnk32C;  // 0x32C
    u64 mUnk330;  // 0x330
    u32 mUnk338;  // 0x338
    u32 mUnk33C;  // 0x33C
    u64 mUnk340;  // 0x340
};

void Fn_7100953C58(Obj953C58* self, u64 a1, u8* a2) __asm__("Fn_7100953C58");

// 0x7100953C58
void Fn_7100953C58(Obj953C58* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x60];
    alignas(8) u8 loc68[0xB8];
    At<u64>(loc8, 0x8) = a1;
    Fn_7100954960(self, a2);
    self->mUnk68 = 0x0;
    Fn_710095487C((u8*)self + 0x70, a2);
    Fn_710095487C((u8*)self + 0x88, a2);
    Fn_Init954A88((u8*)self + 0xA0, a2);
    Fn_memset((u8*)self + 0x328, 0x0, 0x50);
    u32 r5 = Fn_71005523C4(a2);
    At<void*>(loc8, 0x10) = (u8*)self + 0x328;
    Fn_ConfigArray_Reserve((u8*)self + 0x328, (u64)r5);
    At<void*>(loc8, 0x38) = (u8*)self + 0x338;
    Fn_71009549D4((u8*)self + 0x338, (u64)r5);
    u32 r8 = Fn_71005523C4(a2);
    At<void*>(loc8, 0x0) = (u8*)self + 0x350;
    u64 r9 = Fn_71005C7B5C((u8*)self + 0x350, (u64)r8);
    At<u32>(loc8, 0x34) = r5;
    if (!(r5 == 0)) {
        u64 l0 = r9;
        u64 l1 = 0x0;
        u64 l2 = 0xFFFFFFFFFFFFFFFF;
        for (;;) {
            u32 v0 = (u32)At<u8>(a2, 0x29);
            At<u16>(loc68, 0x0) = 0x0;
            u32 m1;
            u64 m0;
            if (v0 == 0) {
                u64 r10 = Fn_CInputStream_Read(a2, (loc68 + 0x0), 0x2, 0x0);  // cold
                u32 v1 = (u32)At<u16>(loc68, 0x0);  // cold
                m1 = v1;  // cold
                m0 = r10;  // cold
            } else {
                u64 v2 = At<u64>(a2, 0x20);
                u64 v3 = At<u64>(a2, 0x8);
                u64 t0 = (u64)((u8*)v2) + v3;
                u32 v4 = (u32)At<u16>((void*)t0, 0x0);
                At<void*>(a2, 0x8) = (u8*)v3 + 0x2;
                u64 v5 = At<u64>(a2, 0x30);
                At<void*>(a2, 0x30) = (u8*)v5 + 0x2;
                m1 = v4;
                m0 = l0;
            }
            u32 v6 = At<u32>(a2, 0x38);
            u32 m2;
            if (v6 == 0) {
                u32 t1 = (u32)(u32)(((m1 >> 8) & 0x00FF00FF) | ((m1 & 0x00FF00FF) << 8));  // cold
                m2 = t1;  // cold
            } else {
                m2 = m1;
            }
            u32 v7 = (u32)At<u8>(a2, 0x29);
            At<u8>(loc68, 0x0) = 0x0;
            u32 m39;
            u32 m40;
            u32 m41;
            u64 m38;
            u32 m44;
            u64 m43;
            if (v7 == 0) {
                u64 r11 = Fn_CInputStream_Read(a2, (loc68 + 0x0), 0x1, 0x0);
                u32 v8 = (u32)At<u8>(loc68, 0x0);
                At<u8>(loc68, 0x0) = 0x0;
                u32 v9 = (u32)At<u8>(a2, 0x29);
                u32 m34;
                u32 m35;
                u64 m32;
                u64 m37;
                if (v9 == 0) {
                    u64 r12 = Fn_CInputStream_Read(a2, (loc68 + 0x0), 0x1, 0x0);  // cold
                    u32 v10 = (u32)At<u8>(loc68, 0x0);  // cold
                    At<u8>(loc68, 0x0) = 0x0;  // cold
                    u32 v11 = (u32)At<u8>(a2, 0x29);  // cold
                    u32 t2 = (u32)((v10 != 0x0u) ? 1 : 0);  // cold
                    u32 m25;  // cold
                    u32 m26;  // cold
                    u64 m23;  // cold
                    if (v11 != 0) {  // cold
                        u64 v12 = At<u64>(a2, 0x20);  // cold
                        u64 v13 = At<u64>(a2, 0x8);  // cold
                        u64 t3 = (u64)((u8*)v12) + v13;  // cold
                        u32 v14 = (u32)At<u8>((void*)t3, 0x0);  // cold
                        At<u8>(loc68, 0x0) = 0x0;  // cold
                        At<void*>(a2, 0x8) = (u8*)v13 + 0x1;  // cold
                        u64 v15 = At<u64>(a2, 0x30);  // cold
                        u32 t4 = (u32)((v14 != 0x0u) ? 1 : 0);  // cold
                        At<void*>(a2, 0x30) = (u8*)v15 + 0x1;  // cold
                        u32 t5 = (u32)(t2 | (t4 << 1));  // cold
                        u64 v16 = At<u64>(a2, 0x20);  // cold
                        u64 v17 = At<u64>(a2, 0x8);  // cold
                        u64 t6 = (u64)((u8*)v16) + v17;  // cold
                        u32 v18 = (u32)At<u8>((void*)t6, 0x0);  // cold
                        At<u32>(loc68, 0x0) = 0x0;  // cold
                        At<void*>(a2, 0x8) = (u8*)v17 + 0x1;  // cold
                        u64 v19 = At<u64>(a2, 0x30);  // cold
                        u32 t7 = (u32)((v18 != 0x0u) ? 1 : 0);  // cold
                        At<void*>(a2, 0x30) = (u8*)v19 + 0x1;  // cold
                        u32 t8 = (u32)(t5 | (t7 << 2));  // cold
                        u64 v20 = At<u64>(a2, 0x20);  // cold
                        u64 v21 = At<u64>(a2, 0x8);  // cold
                        u64 t9 = (u64)((u8*)v20) + v21;  // cold
                        u32 v22 = At<u32>((void*)t9, 0x0);  // cold
                        At<void*>(a2, 0x8) = (u8*)v21 + 0x4;  // cold
                        u64 v23 = At<u64>(a2, 0x30);  // cold
                        At<void*>(a2, 0x30) = (u8*)v23 + 0x4;  // cold
                        m25 = v22;  // cold
                        m26 = t8;  // cold
                        m23 = r12;  // cold
                    } else {
                        u64 r13 = Fn_CInputStream_Read(a2, (loc68 + 0x0), 0x1, 0x0);  // cold
                        u32 v24 = (u32)At<u8>(loc68, 0x0);  // cold
                        At<u8>(loc68, 0x0) = 0x0;  // cold
                        u32 v25 = (u32)At<u8>(a2, 0x29);  // cold
                        u32 t10 = (u32)((v24 != 0x0u) ? 1 : 0);  // cold
                        u32 t11 = (u32)(t2 | (t10 << 1));  // cold
                        u32 m16;  // cold
                        u32 m17;  // cold
                        u64 m14;  // cold
                        if (v25 != 0) {  // cold
                            u64 v26 = At<u64>(a2, 0x20);  // cold
                            u64 v27 = At<u64>(a2, 0x8);  // cold
                            u64 t12 = (u64)((u8*)v26) + v27;  // cold
                            u32 v28 = (u32)At<u8>((void*)t12, 0x0);  // cold
                            At<u32>(loc68, 0x0) = 0x0;  // cold
                            At<void*>(a2, 0x8) = (u8*)v27 + 0x1;  // cold
                            u64 v29 = At<u64>(a2, 0x30);  // cold
                            u32 t13 = (u32)((v28 != 0x0u) ? 1 : 0);  // cold
                            At<void*>(a2, 0x30) = (u8*)v29 + 0x1;  // cold
                            u32 t14 = (u32)(t11 | (t13 << 2));  // cold
                            u64 v30 = At<u64>(a2, 0x20);  // cold
                            u64 v31 = At<u64>(a2, 0x8);  // cold
                            u64 t15 = (u64)((u8*)v30) + v31;  // cold
                            u32 v32 = At<u32>((void*)t15, 0x0);  // cold
                            At<void*>(a2, 0x8) = (u8*)v31 + 0x4;  // cold
                            u64 v33 = At<u64>(a2, 0x30);  // cold
                            At<void*>(a2, 0x30) = (u8*)v33 + 0x4;  // cold
                            m16 = v32;  // cold
                            m17 = t14;  // cold
                            m14 = r13;  // cold
                        } else {
                            u64 r14 = Fn_CInputStream_Read(a2, (loc68 + 0x0), 0x1, 0x0);  // cold
                            u32 v34 = (u32)At<u8>(loc68, 0x0);  // cold
                            At<u32>(loc68, 0x0) = 0x0;  // cold
                            u32 v35 = (u32)At<u8>(a2, 0x29);  // cold
                            u32 t16 = (u32)((v34 != 0x0u) ? 1 : 0);  // cold
                            u32 t17 = (u32)(t11 | (t16 << 2));  // cold
                            u32 m9;  // cold
                            u64 m7;  // cold
                            if (v35 != 0) {  // cold
                                u64 v36 = At<u64>(a2, 0x20);  // cold
                                u64 v37 = At<u64>(a2, 0x8);  // cold
                                u64 t18 = (u64)((u8*)v36) + v37;  // cold
                                u32 v38 = At<u32>((void*)t18, 0x0);  // cold
                                At<void*>(a2, 0x8) = (u8*)v37 + 0x4;  // cold
                                u64 v39 = At<u64>(a2, 0x30);  // cold
                                At<void*>(a2, 0x30) = (u8*)v39 + 0x4;  // cold
                                m9 = v38;  // cold
                                m7 = r14;  // cold
                            } else {
                                u64 r15 = Fn_CInputStream_Read(a2, (loc68 + 0x0), 0x4, 0x0);  // cold
                                u32 v40 = At<u32>(loc68, 0x0);  // cold
                                m9 = v40;  // cold
                                m7 = r15;  // cold
                            }
                            m16 = m9;  // cold
                            m17 = t17;  // cold
                            m14 = m7;  // cold
                        }
                        m25 = m16;  // cold
                        m26 = m17;  // cold
                        m23 = m14;  // cold
                    }
                    m34 = m25;  // cold
                    m35 = m26;  // cold
                    m32 = m23;  // cold
                    m37 = 0xFFFFFFFFFFFFFFFF;  // cold
                } else {
                    u64 v41 = At<u64>(a2, 0x20);
                    u64 v42 = At<u64>(a2, 0x8);
                    u64 t19 = (u64)((u8*)v41) + v42;
                    u32 v43 = (u32)At<u8>((void*)t19, 0x0);
                    At<u8>(loc68, 0x0) = 0x0;
                    At<void*>(a2, 0x8) = (u8*)v42 + 0x1;
                    u64 v44 = At<u64>(a2, 0x30);
                    u32 t20 = (u32)((v43 != 0x0u) ? 1 : 0);
                    At<void*>(a2, 0x30) = (u8*)v44 + 0x1;
                    u64 v45 = At<u64>(a2, 0x20);
                    u64 v46 = At<u64>(a2, 0x8);
                    u64 t21 = (u64)((u8*)v45) + v46;
                    u32 v47 = (u32)At<u8>((void*)t21, 0x0);
                    At<u8>(loc68, 0x0) = 0x0;
                    At<void*>(a2, 0x8) = (u8*)v46 + 0x1;
                    u64 v48 = At<u64>(a2, 0x30);
                    u32 t22 = (u32)((v47 != 0x0u) ? 1 : 0);
                    At<void*>(a2, 0x30) = (u8*)v48 + 0x1;
                    u32 t23 = (u32)(t20 | (t22 << 1));
                    u64 v49 = At<u64>(a2, 0x20);
                    u64 v50 = At<u64>(a2, 0x8);
                    u64 t24 = (u64)((u8*)v49) + v50;
                    u32 v51 = (u32)At<u8>((void*)t24, 0x0);
                    At<u32>(loc68, 0x0) = 0x0;
                    At<void*>(a2, 0x8) = (u8*)v50 + 0x1;
                    u64 v52 = At<u64>(a2, 0x30);
                    u32 t25 = (u32)((v51 != 0x0u) ? 1 : 0);
                    At<void*>(a2, 0x30) = (u8*)v52 + 0x1;
                    u32 t26 = (u32)(t23 | (t25 << 2));
                    u64 v53 = At<u64>(a2, 0x20);
                    u64 v54 = At<u64>(a2, 0x8);
                    u64 t27 = (u64)((u8*)v53) + v54;
                    u32 v55 = At<u32>((void*)t27, 0x0);
                    At<void*>(a2, 0x8) = (u8*)v54 + 0x4;
                    u64 v56 = At<u64>(a2, 0x30);
                    At<void*>(a2, 0x30) = (u8*)v56 + 0x4;
                    m34 = v55;
                    m35 = t26;
                    m32 = r11;
                    m37 = l2;
                }
                m39 = m34;
                m40 = m2;
                m41 = m35;
                m38 = m32;
                m44 = v8;
                m43 = m37;
            } else {
                u64 v57 = At<u64>(a2, 0x20);
                u64 v58 = At<u64>(a2, 0x8);
                u64 t28 = (u64)((u8*)v57) + v58;
                u32 v59 = (u32)At<u8>((void*)t28, 0x0);
                At<u8>(loc68, 0x0) = 0x0;
                At<void*>(a2, 0x8) = (u8*)v58 + 0x1;
                u64 v60 = At<u64>(a2, 0x30);
                At<void*>(a2, 0x30) = (u8*)v60 + 0x1;
                u64 v61 = At<u64>(a2, 0x20);
                u64 v62 = At<u64>(a2, 0x8);
                u64 t29 = (u64)((u8*)v61) + v62;
                u32 v63 = (u32)At<u8>((void*)t29, 0x0);
                At<u8>(loc68, 0x0) = 0x0;
                At<void*>(a2, 0x8) = (u8*)v62 + 0x1;
                u64 v64 = At<u64>(a2, 0x30);
                u32 t30 = (u32)((v63 != 0x0u) ? 1 : 0);
                At<void*>(a2, 0x30) = (u8*)v64 + 0x1;
                u64 v65 = At<u64>(a2, 0x20);
                u64 v66 = At<u64>(a2, 0x8);
                u64 t31 = (u64)((u8*)v65) + v66;
                u32 v67 = (u32)At<u8>((void*)t31, 0x0);
                At<u8>(loc68, 0x0) = 0x0;
                At<void*>(a2, 0x8) = (u8*)v66 + 0x1;
                u64 v68 = At<u64>(a2, 0x30);
                u32 t32 = (u32)((v67 != 0x0u) ? 1 : 0);
                At<void*>(a2, 0x30) = (u8*)v68 + 0x1;
                u32 t33 = (u32)(t30 | (t32 << 1));
                u64 v69 = At<u64>(a2, 0x20);
                u64 v70 = At<u64>(a2, 0x8);
                u64 t34 = (u64)((u8*)v69) + v70;
                u32 v71 = (u32)At<u8>((void*)t34, 0x0);
                At<u32>(loc68, 0x0) = 0x0;
                At<void*>(a2, 0x8) = (u8*)v70 + 0x1;
                u64 v72 = At<u64>(a2, 0x30);
                u32 t35 = (u32)((v71 != 0x0u) ? 1 : 0);
                At<void*>(a2, 0x30) = (u8*)v72 + 0x1;
                u32 t36 = (u32)(t33 | (t35 << 2));
                u64 v73 = At<u64>(a2, 0x20);
                u64 v74 = At<u64>(a2, 0x8);
                u64 t37 = (u64)((u8*)v73) + v74;
                u32 v75 = At<u32>((void*)t37, 0x0);
                At<void*>(a2, 0x8) = (u8*)v74 + 0x4;
                u64 v76 = At<u64>(a2, 0x30);
                At<void*>(a2, 0x30) = (u8*)v76 + 0x4;
                m39 = v75;
                m40 = m2;
                m41 = t36;
                m38 = m0;
                m44 = v59;
                m43 = l2;
            }
            u32 v77 = At<u32>(a2, 0x38);
            u32 m45;
            if (v77 == 0) {
                u32 t38 = (u32)__builtin_bswap32(m39);  // cold
                m45 = t38;  // cold
            } else {
                m45 = m39;
            }
            u32 v78 = (u32)At<u8>(a2, 0x29);
            At<u32>(loc8, 0x5C) = m45;
            At<u32>(loc68, 0x0) = 0x0;
            u32 m51;
            u32 m50;
            u32 m47;
            u32 m48;
            u64 m46;
            if (v78 == 0) {
                u64 r16 = Fn_CInputStream_Read(a2, (loc68 + 0x0), 0x4, 0x0);  // cold
                u32 v79 = At<u32>(loc68, 0x0);  // cold
                u32 v80 = At<u32>(a2, 0x38);  // cold
                m51 = v80;  // cold
                m50 = v79;  // cold
                m47 = m40;  // cold
                m48 = m41;  // cold
                m46 = r16;  // cold
            } else {
                u64 v81 = At<u64>(a2, 0x20);
                u64 v82 = At<u64>(a2, 0x8);
                u64 t39 = (u64)((u8*)v81) + v82;
                u32 v83 = At<u32>((void*)t39, 0x0);
                At<void*>(a2, 0x8) = (u8*)v82 + 0x4;
                u64 v84 = At<u64>(a2, 0x30);
                At<void*>(a2, 0x30) = (u8*)v84 + 0x4;
                m51 = v77;
                m50 = v83;
                m47 = m40;
                m48 = m41;
                m46 = m38;
            }
            u32 m52;
            if (m51 == 0) {
                u32 t40 = (u32)__builtin_bswap32(m50);  // cold
                m52 = t40;  // cold
            } else {
                m52 = m50;
            }
            u32 v85 = (u32)At<u8>(a2, 0x29);
            At<u32>(loc68, 0x0) = 0x0;
            u32 m57;
            u32 m54;
            u32 m55;
            u64 m53;
            if (v85 == 0) {
                u64 r17 = Fn_CInputStream_Read(a2, (loc68 + 0x0), 0x4, 0x0);  // cold
                u32 v86 = At<u32>(loc68, 0x0);  // cold
                At<u32>(loc8, 0x58) = v86;  // cold
                u32 v87 = At<u32>(a2, 0x38);  // cold
                m57 = v87;  // cold
                m54 = m47;  // cold
                m55 = m48;  // cold
                m53 = r17;  // cold
            } else {
                u64 v88 = At<u64>(a2, 0x20);
                u64 v89 = At<u64>(a2, 0x8);
                u64 t41 = (u64)((u8*)v88) + v89;
                u32 v90 = At<u32>((void*)t41, 0x0);
                At<u32>(loc8, 0x58) = v90;
                At<void*>(a2, 0x8) = (u8*)v89 + 0x4;
                u64 v91 = At<u64>(a2, 0x30);
                At<void*>(a2, 0x30) = (u8*)v91 + 0x4;
                m57 = m51;
                m54 = m47;
                m55 = m48;
                m53 = m46;
            }
            if (m57 == 0) {
                u32 v92 = At<u32>(loc8, 0x58);  // cold
                u32 t42 = (u32)__builtin_bswap32(v92);  // cold
                At<u32>(loc8, 0x58) = t42;  // cold
            }
            u32 v93 = (u32)At<u8>(a2, 0x29);
            At<u32>(loc68, 0x0) = 0x0;
            u32 m62;
            u32 m59;
            u32 m60;
            u64 m58;
            if (v93 == 0) {
                u64 r18 = Fn_CInputStream_Read(a2, (loc68 + 0x0), 0x4, 0x0);  // cold
                u32 v94 = At<u32>(loc68, 0x0);  // cold
                At<u32>(loc8, 0x54) = v94;  // cold
                u32 v95 = At<u32>(a2, 0x38);  // cold
                m62 = v95;  // cold
                m59 = m54;  // cold
                m60 = m55;  // cold
                m58 = r18;  // cold
            } else {
                u64 v96 = At<u64>(a2, 0x20);
                u64 v97 = At<u64>(a2, 0x8);
                u64 t43 = (u64)((u8*)v96) + v97;
                u32 v98 = At<u32>((void*)t43, 0x0);
                At<u32>(loc8, 0x54) = v98;
                At<void*>(a2, 0x8) = (u8*)v97 + 0x4;
                u64 v99 = At<u64>(a2, 0x30);
                At<void*>(a2, 0x30) = (u8*)v99 + 0x4;
                m62 = m57;
                m59 = m54;
                m60 = m55;
                m58 = m53;
            }
            if (m62 == 0) {
                u32 v100 = At<u32>(loc8, 0x54);  // cold
                u32 t44 = (u32)__builtin_bswap32(v100);  // cold
                At<u32>(loc8, 0x54) = t44;  // cold
            }
            u32 v101 = (u32)At<u8>(a2, 0x29);
            At<u32>(loc68, 0x0) = 0x0;
            u32 m67;
            u32 m64;
            u32 m65;
            u64 m63;
            if (v101 == 0) {
                u64 r19 = Fn_CInputStream_Read(a2, (loc68 + 0x0), 0x4, 0x0);  // cold
                u32 v102 = At<u32>(loc68, 0x0);  // cold
                At<u32>(loc8, 0x50) = v102;  // cold
                u32 v103 = At<u32>(a2, 0x38);  // cold
                m67 = v103;  // cold
                m64 = m59;  // cold
                m65 = m60;  // cold
                m63 = r19;  // cold
            } else {
                u64 v104 = At<u64>(a2, 0x20);
                u64 v105 = At<u64>(a2, 0x8);
                u64 t45 = (u64)((u8*)v104) + v105;
                u32 v106 = At<u32>((void*)t45, 0x0);
                At<u32>(loc8, 0x50) = v106;
                At<void*>(a2, 0x8) = (u8*)v105 + 0x4;
                u64 v107 = At<u64>(a2, 0x30);
                At<void*>(a2, 0x30) = (u8*)v107 + 0x4;
                m67 = m62;
                m64 = m59;
                m65 = m60;
                m63 = m58;
            }
            if (m67 == 0) {
                u32 v108 = At<u32>(loc8, 0x50);  // cold
                u32 t46 = (u32)__builtin_bswap32(v108);  // cold
                At<u32>(loc8, 0x50) = t46;  // cold
            }
            u32 v109 = (u32)At<u8>(a2, 0x29);
            At<u32>(loc68, 0x0) = 0x0;
            u32 m72;
            u32 m69;
            u32 m70;
            u64 m68;
            if (v109 == 0) {
                u64 r20 = Fn_CInputStream_Read(a2, (loc68 + 0x0), 0x4, 0x0);  // cold
                u32 v110 = At<u32>(loc68, 0x0);  // cold
                At<u32>(loc8, 0x4C) = v110;  // cold
                u32 v111 = At<u32>(a2, 0x38);  // cold
                m72 = v111;  // cold
                m69 = m64;  // cold
                m70 = m65;  // cold
                m68 = r20;  // cold
            } else {
                u64 v112 = At<u64>(a2, 0x20);
                u64 v113 = At<u64>(a2, 0x8);
                u64 t47 = (u64)((u8*)v112) + v113;
                u32 v114 = At<u32>((void*)t47, 0x0);
                At<u32>(loc8, 0x4C) = v114;
                At<void*>(a2, 0x8) = (u8*)v113 + 0x4;
                u64 v115 = At<u64>(a2, 0x30);
                At<void*>(a2, 0x30) = (u8*)v115 + 0x4;
                m72 = m67;
                m69 = m64;
                m70 = m65;
                m68 = m63;
            }
            if (m72 == 0) {
                u32 v116 = At<u32>(loc8, 0x4C);  // cold
                u32 t48 = (u32)__builtin_bswap32(v116);  // cold
                At<u32>(loc8, 0x4C) = t48;  // cold
            }
            u32 v117 = (u32)At<u8>(a2, 0x29);
            At<u32>(loc68, 0x0) = 0x0;
            u32 m77;
            u32 m74;
            u32 m75;
            u64 m73;
            if (v117 == 0) {
                u64 r21 = Fn_CInputStream_Read(a2, (loc68 + 0x0), 0x4, 0x0);  // cold
                u32 v118 = At<u32>(loc68, 0x0);  // cold
                At<u32>(loc8, 0x48) = v118;  // cold
                u32 v119 = At<u32>(a2, 0x38);  // cold
                m77 = v119;  // cold
                m74 = m69;  // cold
                m75 = m70;  // cold
                m73 = r21;  // cold
            } else {
                u64 v120 = At<u64>(a2, 0x20);
                u64 v121 = At<u64>(a2, 0x8);
                u64 t49 = (u64)((u8*)v120) + v121;
                u32 v122 = At<u32>((void*)t49, 0x0);
                At<u32>(loc8, 0x48) = v122;
                At<void*>(a2, 0x8) = (u8*)v121 + 0x4;
                u64 v123 = At<u64>(a2, 0x30);
                At<void*>(a2, 0x30) = (u8*)v123 + 0x4;
                m77 = m72;
                m74 = m69;
                m75 = m70;
                m73 = m68;
            }
            if (m77 == 0) {
                u32 v124 = At<u32>(loc8, 0x48);  // cold
                u32 t50 = (u32)__builtin_bswap32(v124);  // cold
                At<u32>(loc8, 0x48) = t50;  // cold
            }
            u32 v125 = (u32)At<u8>(a2, 0x29);
            At<u32>(loc68, 0x0) = 0x0;
            u32 m82;
            u32 m79;
            u32 m80;
            u64 m78;
            if (v125 == 0) {
                u64 r22 = Fn_CInputStream_Read(a2, (loc68 + 0x0), 0x4, 0x0);  // cold
                u32 v126 = At<u32>(loc68, 0x0);  // cold
                At<u32>(loc8, 0x44) = v126;  // cold
                u32 v127 = At<u32>(a2, 0x38);  // cold
                m82 = v127;  // cold
                m79 = m74;  // cold
                m80 = m75;  // cold
                m78 = r22;  // cold
            } else {
                u64 v128 = At<u64>(a2, 0x20);
                u64 v129 = At<u64>(a2, 0x8);
                u64 t51 = (u64)((u8*)v128) + v129;
                u32 v130 = At<u32>((void*)t51, 0x0);
                At<u32>(loc8, 0x44) = v130;
                At<void*>(a2, 0x8) = (u8*)v129 + 0x4;
                u64 v131 = At<u64>(a2, 0x30);
                At<void*>(a2, 0x30) = (u8*)v131 + 0x4;
                m82 = m77;
                m79 = m74;
                m80 = m75;
                m78 = m73;
            }
            if (m82 == 0) {
                u32 v132 = At<u32>(loc8, 0x44);  // cold
                u32 t52 = (u32)__builtin_bswap32(v132);  // cold
                At<u32>(loc8, 0x44) = t52;  // cold
            }
            u32 v133 = (u32)At<u8>(a2, 0x29);
            At<u32>(loc68, 0x0) = 0x0;
            u32 m88;
            u32 m87;
            u32 m84;
            u32 m85;
            u64 m83;
            if (v133 == 0) {
                u64 r23 = Fn_CInputStream_Read(a2, (loc68 + 0x0), 0x4, 0x0);  // cold
                u32 v134 = At<u32>(loc68, 0x0);  // cold
                u32 v135 = At<u32>(a2, 0x38);  // cold
                m88 = v135;  // cold
                m87 = v134;  // cold
                m84 = m79;  // cold
                m85 = m80;  // cold
                m83 = r23;  // cold
            } else {
                u64 v136 = At<u64>(a2, 0x20);
                u64 v137 = At<u64>(a2, 0x8);
                u64 t53 = (u64)((u8*)v136) + v137;
                u32 v138 = At<u32>((void*)t53, 0x0);
                At<void*>(a2, 0x8) = (u8*)v137 + 0x4;
                u64 v139 = At<u64>(a2, 0x30);
                At<void*>(a2, 0x30) = (u8*)v139 + 0x4;
                m88 = m82;
                m87 = v138;
                m84 = m79;
                m85 = m80;
                m83 = m78;
            }
            u32 m89;
            if (m88 == 0) {
                u32 t54 = (u32)__builtin_bswap32(m87);  // cold
                m89 = t54;  // cold
            } else {
                m89 = m87;
            }
            u32 v140 = (u32)At<u8>(a2, 0x29);
            At<u32>(loc68, 0x0) = 0x0;
            u32 m94;
            u32 m93;
            u64 m90;
            u32 m91;
            u32 m92;
            if (v140 == 0) {
                u64 r24 = Fn_CInputStream_Read(a2, (loc68 + 0x0), 0x4, 0x0);  // cold
                u32 v141 = At<u32>(loc68, 0x0);  // cold
                u32 v142 = At<u32>(a2, 0x38);  // cold
                m94 = v142;  // cold
                m93 = v141;  // cold
                m90 = r24;  // cold
                m91 = m84;  // cold
                m92 = m85;  // cold
            } else {
                u64 v143 = At<u64>(a2, 0x20);
                u64 v144 = At<u64>(a2, 0x8);
                u64 t55 = (u64)((u8*)v143) + v144;
                u32 v145 = At<u32>((void*)t55, 0x0);
                At<void*>(a2, 0x8) = (u8*)v144 + 0x4;
                u64 v146 = At<u64>(a2, 0x30);
                At<void*>(a2, 0x30) = (u8*)v146 + 0x4;
                m94 = m88;
                m93 = v145;
                m90 = m83;
                m91 = m84;
                m92 = m85;
            }
            u32 m95;
            if (m94 == 0) {
                u32 t56 = (u32)__builtin_bswap32(m93);  // cold
                m95 = t56;  // cold
            } else {
                m95 = m93;
            }
            u32 m112;
            u32 m111;
            u64 m110;
            if (m95 != 0) {
                u32 m108;  // cold
                u64 m106;  // cold
                u64 l3 = m90;  // cold
                u64 l4 = (u64)m91;  // cold
                u64 l5 = (u64)m92;  // cold
                u64 l6 = (u64)m95;  // cold
                for (;;) {  // cold
                    At<u32>(loc8, 0x28) = (u32)l5;  // cold
                    u32 r25 = Fn_7100693E68(a2);  // cold
                    At<u32>(loc8, 0x20) = r25;  // cold
                    f32 r26 = Fn_7100954C64(a2);  // cold
                    At<f32>(loc68, 0x0) = r26;  // cold
                    u64 m100;  // cold
                    if (r26 == 0.0f) {  // cold
                        m100 = 0x0;  // cold
                    } else {
                        u32 v147 = At<u32>(loc8, 0x20);  // cold
                        u64 v148 = At<u64>(loc8, 0x0);  // cold
                        u32 t57 = (u32)((v147 & ~((u32)0xFFFF << 16)) | (((u32)l4 & 0xFFFF) << 16));  // cold
                        At<u32>(loc68, 0x40) = t57;  // cold
                        u64 r27 = Fn_7100954CDC(v148, (loc68 + 0x40), (loc68 + 0x0));  // cold
                        m100 = r27;  // cold
                    }
                    u32 v149 = At<u32>(loc8, 0x28);  // cold
                    u32 t58 = (u32)((u32)l6 - 0x1u);  // cold
                    if ((u32)l6 == 0x1u) {  // cold
                        m108 = v149;  // cold
                        m106 = m100;  // cold
                        break;
                    } else {
                        u64 nl3 = m100;  // cold
                        u64 nl4 = (u64)(u32)l4;  // cold
                        u64 nl5 = (u64)v149;  // cold
                        u64 nl6 = (u64)t58;  // cold
                        l3 = nl3;  // cold
                        l4 = nl4;  // cold
                        l5 = nl5;  // cold
                        l6 = nl6;  // cold
                        continue;
                    }
                }
                m112 = m108;  // cold
                m111 = (u32)l4;  // cold
                m110 = m106;  // cold
            } else {
                m112 = m92;
                m111 = m91;
                m110 = m90;
            }
            u32 v150 = self->mUnk328;
            u32 t59 = (u32)(m44 << 16);
            u64 v151 = self->mUnk330;
            u64 m120;
            if ((s32)v150 < (s32)0x1u) {
                m120 = v151;
            } else {
                u32 t60 = (u32)(t59 | (m112 << 24));
                u32 t61 = (u32)(t60 | m111);
                u64 m119;
                u64 l7 = (u64)v150;
                u64 l8 = v151;
                for (;;) {
                    u64 t62 = (u64)(l7 >> 1);
                    u64 t63 = (u64)(m43 ^ (l7 >> 1));
                    u64 t64 = (u64)(l7 + t63);
                    u64 t65 = (u64)&((f32*)(l8))[t62];
                    u32 v152 = At<u32>((void*)t65, 0x0);
                    u64 t66 = (u64)((v152 < t61) ? t64 : t62);
                    u64 t67 = (u64)((v152 < t61) ? (u64)((u64)t65 + 0x4) : l8);
                    if ((s64)t66 > (s64)0x0ull) {
                        u64 nl7 = t66;
                        u64 nl8 = t67;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        m119 = t67;
                        break;
                    }
                }
                m120 = m119;
            }
            u64 v153 = (u64)(s32)self->mUnk32C;
            u64 t68 = (u64)(s32)v150;
            u64 t69 = (u64)(m120 - v151);
            u64 v154 = self->mUnk340;
            u64 t70 = (u64)(t68 + 0x1ull);
            u64 t71 = (u64)((s64)t69 >> 2);
            u64 m134;
            if (t70 > v153) {
                u32 t72 = (u32)((u32)v153 << 1);
                u32 t73 = (u32)(((u32)v153 == 0x0u) ? 0x4u : t72);
                u64 t74 = (u64)(s32)t73;
                u64 l9 = t74;
                for (;;) {
                    u64 t75 = (u64)(l9 << 1);
                    if (l9 < t70) {
                        l9 = t75;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 t76 = (u64)(l9 << 2);
                At<u32>(loc8, 0x28) = m112;
                At<u32>(loc8, 0x20) = m111;
                At<u64>(loc8, 0x18) = l9;
                u64 m124;
                u64 m123;
                u64 m122;
                if (t76 == 0) {
                    m124 = t69;  // cold
                    m123 = t71;  // cold
                    m122 = t76;  // cold
                } else {
                    u64 r28 = Fn__ZnamPKcPv(t76, G_71013B3A56, 0x0);
                    u64 v155 = self->mUnk330;
                    u64 t77 = (u64)(m120 - v155);
                    u64 t78 = (u64)((s64)t77 >> 2);
                    m124 = t77;
                    m123 = t78;
                    m122 = r28;
                }
                u32 v156 = At<u32>(loc8, 0x20);
                u32 v157 = At<u32>(loc8, 0x28);
                u64 m126;
                if ((s64)m124 >= (s64)0x1ull) {
                    u64 t79 = (u64)(((s64)m123 > (s64)0x1ull) ? m123 : 0x0ull + 1);  // cold
                    u64 t80 = (u64)(t79 << 2);  // cold
                    u64 l10 = 0x0;  // cold
                    for (;;) {  // cold
                        u64 v158 = self->mUnk330;  // cold
                        u64 t81 = (u64)((u8*)v158) + l10;  // cold
                        u32 v159 = At<u32>((void*)t81, 0x0);  // cold
                        u64 t82 = (u64)((u8*)m122) + l10;  // cold
                        At<u32>((void*)t82, 0x0) = v159;  // cold
                        if (t80 == (u64)((u64)l10 + 0x4)) {  // cold
                            break;
                        } else {
                            l10 = (u64)((u64)l10 + 0x4);  // cold
                            continue;
                        }
                    }
                    m126 = t79;  // cold
                } else {
                    m126 = 0x0;
                }
                u32 t83 = (u32)(t59 | (v157 << 24));
                u32 t84 = (u32)(t83 | v156);
                u64 t85 = (u64)&((f32*)(m122))[m126];
                At<u32>((void*)t85, 0x0) = t84;
                u64 v160 = At<u64>(loc8, 0x10);
                u64 v161 = (u64)(s32)At<u32>((void*)v160, 0x0);
                if (!(m123 >= v161)) {
                    u64 t86 = (u64)&((f32*)(m122))[m126];
                    u64 t87 = (u64)(t86 + 0x4ull);
                    u64 l11 = m123;
                    u64 l12 = t87;
                    for (;;) {
                        u64 v162 = self->mUnk330;
                        u64 t88 = (u64)&((f32*)(v162))[l11];
                        u32 v163 = At<u32>((void*)t88, 0x0);
                        At<u32>((void*)l12, 0x0) = v163;
                        u64 v164 = (u64)(s32)self->mUnk328;
                        if ((u64)((u64)l11 + 0x1) < v164) {
                            u64 nl11 = (u64)((u64)l11 + 0x1);
                            u64 nl12 = (u64)((u64)l12 + 0x4);
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v165 = self->mUnk330;
                u64 r29 = Fn_Free(v165);
                u64 v166 = At<u64>(loc8, 0x18);
                self->mUnk330 = m122;
                self->mUnk32C = (u32)v166;
                m134 = r29;
            } else {
                u64 t89 = (u64)(~t71);
                if (!((s64)(u64)(t89 + t68) < 0)) {
                    u64 l13 = t68;
                    for (;;) {
                        u64 v167 = self->mUnk330;
                        u64 t90 = (u64)&((f32*)(v167))[l13];
                        u32 v168 = At<u32>((void*)t90, -0x4);
                        u64 t91 = (u64)&((f32*)(v151))[l13];
                        At<u32>((void*)t91, 0x0) = v168;
                        if (t71 != (u64)((u64)l13 - 0x1)) {
                            l13 = (u64)((u64)l13 - 0x1);
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u32 t92 = (u32)(t59 | (m112 << 24));
                u32 t93 = (u32)(t92 | m111);
                u64 t94 = (u64)&((f32*)(v151))[t71];
                At<u32>((void*)t94, 0x0) = t93;
                m134 = m110;
            }
            u32 v169 = self->mUnk328;
            u64 t95 = (u64)(v154 + t71 * 0x24ull);
            u32 t96 = (u32)(v169 + 0x1u);
            u64 v170 = (u64)(s32)self->mUnk338;
            u64 v171 = (u64)(s32)self->mUnk33C;
            u64 v172 = self->mUnk340;
            self->mUnk328 = t96;
            u64 m173;
            if ((u64)((u64)v170 + 0x1) > v171) {
                u32 t97 = (u32)((u32)v171 << 1);  // cold
                u32 t98 = (u32)(((u32)v171 == 0x0u) ? 0x4u : t97);  // cold
                u64 t99 = (u64)(s32)t98;  // cold
                u64 l14 = t99;  // cold
                for (;;) {  // cold
                    u64 t100 = (u64)(l14 << 1);  // cold
                    if (l14 < (u64)((u64)v170 + 0x1)) {  // cold
                        l14 = t100;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                u64 t101 = (u64)&((u64*)(l14))[l14];  // cold
                u64 t102 = (u64)(t101 << 2);  // cold
                u64 m139;  // cold
                u64 m138;  // cold
                if (t102 == 0) {  // cold
                    At<u64>(loc8, 0x28) = 0x0;  // cold
                    m139 = v172;  // cold
                    m138 = t102;  // cold
                } else {
                    u64 r30 = Fn__ZnamPKcPv(t102, G_71013B3A56, 0x0);  // cold
                    u64 v173 = self->mUnk340;  // cold
                    At<u64>(loc8, 0x28) = r30;  // cold
                    m139 = v173;  // cold
                    m138 = r30;  // cold
                }
                u64 t103 = (u64)(t95 - m139);  // cold
                u64 t104 = (u64)(((__int128)(s64)t103 * (__int128)(s64)0xE38E38E38E38E39ull) >> 64);  // cold
                u64 t105 = (u64)((s64)t104 >> 1);  // cold
                u64 t106 = (u64)(t105 + (t104 >> 63));  // cold
                u64 m148;  // cold
                u64 m147;  // cold
                if ((s64)t103 < (s64)0x1ull) {  // cold
                    m148 = 0x0;  // cold
                    m147 = m138;  // cold
                } else {
                    u64 t107 = (u64)(((s64)t106 > (s64)0x1ull) ? t106 : 0x0ull + 1);  // cold
                    At<u64>(loc8, 0x20) = t107;  // cold
                    u64 m144;  // cold
                    u64 l15 = m138;  // cold
                    u64 l16 = t107;  // cold
                    u64 l17 = 0x0;  // cold
                    for (;;) {  // cold
                        u64 v174 = At<u64>(loc8, 0x28);  // cold
                        u64 t108 = (u64)(v174 + l17);  // cold
                        u64 v175 = self->mUnk340;  // cold
                        u64 t109 = (u64)(v175 + l17);  // cold
                        u64 r31 = Fn_memcpy(t108, t109, 0x24);  // cold
                        u64 t110 = (u64)(l16 - 0x1ull);  // cold
                        if (l16 != 0x1ull) {  // cold
                            u64 nl15 = r31;  // cold
                            u64 nl16 = t110;  // cold
                            u64 nl17 = (u64)((u64)l17 + 0x24);  // cold
                            l15 = nl15;  // cold
                            l16 = nl16;  // cold
                            l17 = nl17;  // cold
                            continue;
                        } else {
                            m144 = r31;  // cold
                            break;
                        }
                    }
                    u64 v176 = At<u64>(loc8, 0x20);  // cold
                    m148 = v176;  // cold
                    m147 = m144;  // cold
                }
                u64 v177 = At<u64>(loc8, 0x28);  // cold
                u64 t111 = (u64)(v177 + m148 * 0x24ull);  // cold
                u32 v178 = At<u32>(loc8, 0x5C);  // cold
                u32 v179 = At<u32>(loc8, 0x58);  // cold
                At<u32>((void*)t111, 0x0) = v178;  // cold
                At<u32>((void*)t111, 0x4) = m52;  // cold
                u32 v180 = At<u32>(loc8, 0x54);  // cold
                At<u32>((void*)t111, 0x20) = m89;  // cold
                At<u32>((void*)t111, 0x8) = v179;  // cold
                At<u32>((void*)t111, 0xC) = v180;  // cold
                u32 v181 = At<u32>(loc8, 0x50);  // cold
                u32 v182 = At<u32>(loc8, 0x4C);  // cold
                At<u32>((void*)t111, 0x10) = v181;  // cold
                At<u32>((void*)t111, 0x14) = v182;  // cold
                u32 v183 = At<u32>(loc8, 0x48);  // cold
                u32 v184 = At<u32>(loc8, 0x44);  // cold
                At<u32>((void*)t111, 0x18) = v183;  // cold
                At<u32>((void*)t111, 0x1C) = v184;  // cold
                u64 v185 = At<u64>(loc8, 0x38);  // cold
                u64 v186 = (u64)(s32)At<u32>((void*)v185, 0x0);  // cold
                if (!(t106 >= v186)) {  // cold
                    u64 t112 = (u64)&((u64*)(t106))[t106];  // cold
                    u64 t113 = (u64)(t112 << 2);  // cold
                    u64 t114 = (u64)(v177 + m148 * 0x24ull);  // cold
                    u64 t115 = (u64)(t114 + 0x24ull);  // cold
                    u64 l18 = m147;  // cold
                    u64 l19 = t113;  // cold
                    u64 l20 = t106;  // cold
                    u64 l21 = t115;  // cold
                    for (;;) {  // cold
                        u64 v187 = self->mUnk340;  // cold
                        u64 t116 = (u64)(v187 + l19);  // cold
                        u64 r32 = Fn_memcpy(l21, t116, 0x24);  // cold
                        u64 v188 = (u64)(s32)self->mUnk338;  // cold
                        if ((u64)((u64)l20 + 0x1) < v188) {  // cold
                            u64 nl18 = r32;  // cold
                            u64 nl19 = (u64)((u64)l19 + 0x24);  // cold
                            u64 nl20 = (u64)((u64)l20 + 0x1);  // cold
                            u64 nl21 = (u64)((u64)l21 + 0x24);  // cold
                            l18 = nl18;  // cold
                            l19 = nl19;  // cold
                            l20 = nl20;  // cold
                            l21 = nl21;  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v189 = self->mUnk340;  // cold
                u64 r33 = Fn_Free(v189);  // cold
                self->mUnk340 = v177;  // cold
                self->mUnk33C = (u32)l14;  // cold
                m173 = r33;  // cold
            } else {
                u64 t117 = (u64)(t95 - v172);
                u64 t118 = (u64)((s64)t117 >> 2);
                u64 t119 = (u64)(t118 * 0x8E38E38E38E38E39ull);
                u64 t120 = (u64)(~t119);
                u64 m170;
                if ((s64)(u64)(t120 + v170) < 0) {
                    m170 = m134;
                } else {
                    u64 t121 = (u64)&((u64*)(v170))[v170];
                    u64 t122 = (u64)(t119 - v170);
                    u64 t123 = (u64)(t121 << 2);
                    u64 m167;
                    u64 l22 = m134;
                    u64 l23 = t122;
                    u64 l24 = t123;
                    for (;;) {
                        u64 v190 = self->mUnk340;
                        u64 t124 = (u64)(v172 + l24);
                        u64 t125 = (u64)((u64)((u64)l24 - 0x24) + v190);
                        u64 r34 = Fn_memcpy(t124, t125, 0x24);
                        u64 t126 = (u64)(l23 + 0x1ull);
                        if (!((u64)(l23 + 0x1ull) < l23)) {
                            u64 nl22 = r34;
                            u64 nl23 = t126;
                            u64 nl24 = (u64)((u64)l24 - 0x24);
                            l22 = nl22;
                            l23 = nl23;
                            l24 = nl24;
                            continue;
                        } else {
                            m167 = r34;
                            break;
                        }
                    }
                    m170 = m167;
                }
                u64 t127 = (u64)(v172 + t119 * 0x24ull);
                u32 v191 = At<u32>(loc8, 0x5C);
                u32 v192 = At<u32>(loc8, 0x58);
                At<u32>((void*)t127, 0x0) = v191;
                At<u32>((void*)t127, 0x4) = m52;
                u32 v193 = At<u32>(loc8, 0x54);
                At<u32>((void*)t127, 0x20) = m89;
                At<u32>((void*)t127, 0x8) = v192;
                At<u32>((void*)t127, 0xC) = v193;
                u32 v194 = At<u32>(loc8, 0x50);
                u32 v195 = At<u32>(loc8, 0x4C);
                At<u32>((void*)t127, 0x10) = v194;
                At<u32>((void*)t127, 0x14) = v195;
                u32 v196 = At<u32>(loc8, 0x48);
                u32 v197 = At<u32>(loc8, 0x44);
                At<u32>((void*)t127, 0x18) = v196;
                At<u32>((void*)t127, 0x1C) = v197;
                m173 = m170;
            }
            u64 v198 = At<u64>(loc8, 0x38);
            u32 t128 = (u32)((u32)l1 + 0x1u);
            u32 v199 = At<u32>((void*)v198, 0x0);
            u32 t129 = (u32)(v199 + 0x1u);
            At<u32>((void*)v198, 0x0) = t129;
            u32 v200 = At<u32>(loc8, 0x34);
            if (t128 != v200) {
                u64 nl0 = m173;
                u64 nl1 = (u64)t128;
                u64 nl2 = 0xFFFFFFFFFFFFFFFF;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v201 = (u64)(s32)At<u32>(G_7101825008, 0);
    u64 m194;
    if ((u32)((u32)v201 + 0x1u) == 0) {
        m194 = 0xFFFFFFFFFFFFFFFF;  // cold
    } else {
        u64 t130 = (u64)&((f32*)(G_71013CF10C))[v201];
        u64 v202 = (u64)(s32)At<u32>((void*)t130, 0x0);
        m194 = v202;
    }
    u64 v203 = At<u64>(loc8, 0x8);
    u64 t131 = (u64)((u64)((u64)self + 0x4) + (m194 << 4));
    u64 v204 = At<u64>((void*)t131, 0x0);
    u64 m196;
    if (v204 == 0) {
        u64 v205 = At<u64>((void*)t131, 0x8);  // warm 1
        u64 t132 = (u64)((v205 == 0x0ull) ? (u64)((u64)self + 0x4) : t131);  // warm 1
        m196 = t132;  // warm 1
    } else {
        m196 = t131;
    }
    u64 v206 = At<u64>((void*)m196, 0x0);
    u64 v207 = At<u64>((void*)m196, 0x8);
    At<u64>(loc68, 0x40) = v206;
    At<u64>(loc68, 0x48) = v207;
    new ((loc68 + 0x0)) Result(Fn_MakeLoadRequest((loc68 + 0x40), G_71013C19FC));
    u64 v208 = At<u64>((void*)v203, 0x0);
    u64 v209 = At<u64>((void*)v208, 0x20);
    new ((loc68 + 0x30)) Result(((Result (*)(u64, void*))v209)(v203, (loc68 + 0x0)));
    Fn_710053433C((u8*)self + 0x58, (loc68 + 0x30));
    Fn_7100019F00((loc68 + 0x30));
    Fn_AssetRef_Lock((u8*)self + 0x58);
}


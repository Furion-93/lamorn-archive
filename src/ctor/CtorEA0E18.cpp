// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BECC8[] __asm__("g_71013BECC8") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_710179FB90[] __asm__("g_710179FB90");
extern u8 G_7101882058[] __asm__("g_7101882058");
extern u8 G_7101882068[] __asm__("g_7101882068") __attribute__((aligned(8)));
void Fn_710017316C(u64) __asm__("Fn_710017316C");
bool Fn_71001E1AB0(u64, void*, void*, void*, void*, void*) __asm__("Fn_71001E1AB0");
u64 Fn_71005077AC() __asm__("Fn_71005077AC");
void Fn_71005077D4(void*, void*) __asm__("Fn_71005077D4");
void Fn_710050C7B0(void*, u64, void*) __asm__("Fn_710050C7B0");
u64 Fn_7100765DB4(u64, void*, u64) __asm__("Fn_7100765DB4");
bool Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
Floats4f Fn_FreeThreeBuffers(void*) __asm__("_Z16FreeThreeBuffersP16ThreeBufferOwner");
bool Fn_Init383750(u64, void*, void*, void*, void*, void*) __asm__("_Z10Init383750P9Obj383750Phmmmm");
f32 Fn_Normalize(void*) __asm__("_Z9NormalizeP9AudioVec3");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjEA0E18 {
    u8 mData[1];
};

void InitEA0E18(ObjEA0E18* self, u8* a1, u8* a2, u8* a3);

// 0x7100EA0E18
void InitEA0E18(ObjEA0E18* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x1920];
    f32 v0 = At<f32>(a3, 0x54);
    f32 v1 = At<f32>(a3, 0x64);
    f32 v2 = At<f32>(a3, 0x50);
    u64 v3 = At<u64>(a2, 0x38);
    u64 v4 = At<u64>((void*)v3, 0x3C);
    At<u8>(frame, 0xC8C) = 0x0;
    At<u64>(frame, 0xCB8) = 0x0;
    At<f32>(frame, 0x30) = v1;
    At<f32>(frame, 0x34) = v0;
    f32 v5 = At<f32>(a3, 0x60);
    At<u64>(frame, 0xCC0) = 0x0;
    u32 v6 = At<u32>((void*)v3, 0x44);
    At<void*>(frame, 0xCC8) = (frame + 0xC94);
    At<u8>(frame, 0xCD4) = 0x0;
    At<u64>(frame, 0x15E0) = 0x0;
    At<u64>(frame, 0x15E8) = 0x0;
    At<u32>(frame, 0x1870) = v6;
    At<u64>(frame, 0x1868) = v4;
    At<void*>(frame, 0x1858) = (frame + 0x1604);
    At<f32>(frame, 0x18) = v5;
    At<f32>(frame, 0x1C) = v2;
    f32 v7 = At<f32>(a3, 0x74);
    At<void*>(frame, 0x15F0) = (frame + 0xCDC);
    At<void*>(frame, 0x8) = a3;
    At<u8>(frame, 0x15FC) = 0x0;
    At<u64>(frame, 0x1848) = 0x0;
    At<u64>(frame, 0x1850) = 0x0;
    At<u32>(frame, 0x1860) = 0xFFFFFFFF;
    At<f32>(frame, 0x2C) = v7;
    f32 v8 = At<f32>(a3, 0x70);
    At<f32>(frame, 0x14) = v8;
    Fn_memcpy((frame + 0xC58), (u8*)a3 + 0x48, 0x2C);
    f32 v9 = At<f32>(frame, 0x1868);
    f32 v10 = At<f32>(frame, 0x186C);
    f32 v11 = At<f32>(frame, 0x1870);
    At<void*>(frame, 0x0) = a1;
    At<void*>(frame, 0x20) = self;
    f32 l0 = v10;
    f32 l1 = v9;
    f32 l2 = v11;
    u64 l3 = 0x5;
    for (;;) {
        u64 v12 = At<u64>(a1, 0x6F02B8);
        At<f32>(frame, 0xC64) = l1;
        At<f32>(frame, 0xC74) = l0;
        At<f32>(frame, 0xC84) = l2;
        At<u32>(frame, 0xC88) = 0x0;
        At<u32>(frame, 0xC90) = 0x0;
        At<u32>(frame, 0xCB8) = 0x0;
        At<u32>(frame, 0xCD0) = 0x0;
        At<u32>(frame, 0xCD8) = 0x0;
        At<u32>(frame, 0x15E0) = 0x0;
        At<u32>(frame, 0x15F8) = 0x0;
        At<u32>(frame, 0x1600) = 0x0;
        At<u32>(frame, 0x1848) = 0x0;
        u64 m0;
        if (v12 == 0) {
            u64 v13 = At<u64>(frame, 0x0);  // cold
            Fn_710017316C(v13);  // cold
            u64 v14 = At<u64>(a1, 0x6F02B8);  // cold
            m0 = v14;  // cold
        } else {
            m0 = v12;
        }
        At<void*>(frame, 0x58) = G_710179FB90;
        bool r2 = Fn_Init383750(m0, (u8*)self + 0x40, (frame + 0xC58), (u8*)self + 0x18, (frame + 0x58), (frame + 0xC88));
        if (!r2) {
            f32 v15 = At<f32>(frame, 0x34);
            f32 t0 = v15 - l1;
            f32 v16 = At<f32>(frame, 0x30);
            f32 t1 = v16 - l0;
            f32 v17 = At<f32>(frame, 0x2C);
            At<f32>(frame, 0xC4C) = t0;
            f32 t2 = v17 - l2;
            At<f32>(frame, 0xC50) = t1;
            At<f32>(frame, 0xC54) = t2;
            bool r3 = Fn_CanNormalizeVec((frame + 0xC4C));
            if (!r3) {
                break;
            } else {
                u64 v18 = At<u64>(frame, 0xC4C);
                At<u64>(frame, 0xC40) = v18;
                u32 v19 = At<u32>(frame, 0xC54);
                At<u32>(frame, 0xC48) = v19;
                f32 r4 = Fn_Normalize((frame + 0xC40));
                At<f32>(frame, 0xC3C) = r4;
                u8 t3 = __atomic_load_n((u8*)(G_7101882068), __ATOMIC_ACQUIRE);
                if ((((u32)t3 >> 0) & 1) == 0) {
                    u64 r5 = Fn___cxa_guard_acquire(G_7101882068);  // warm 1
                    if (!((u32)r5 == 0)) {  // warm 1
                        u64 r6 = Fn_71005077AC();  // warm 1
                        At<u32>(frame, 0x58) = (u32)r6;  // warm 1
                        Fn_71005077D4(G_7101882058, (frame + 0x58));  // warm 1
                        Fn___cxa_guard_release(G_7101882068);  // warm 1
                    }
                }
                u64 v20 = At<u64>(a1, 0x6F02B8);
                u64 v21 = At<u64>(frame, 0x20);
                u64 m17;
                if (v20 == 0) {
                    u64 v22 = At<u64>(frame, 0x0);  // warm 1
                    Fn_710017316C(v22);  // warm 1
                    u64 v23 = At<u64>(a1, 0x6F02B8);  // warm 1
                    m17 = v23;  // warm 1
                } else {
                    m17 = v20;
                }
                u64 v24 = At<u64>((void*)v21, 0x10);
                u32 v25 = At<u32>(frame, 0x1870);
                u64 v26 = At<u64>(frame, 0xC40);
                f32 v27 = At<f32>((void*)v24, 0x14);
                u64 v28 = At<u64>(frame, 0x1868);
                At<u32>(frame, 0x60) = v25;
                At<u64>(frame, 0x48) = v26;
                At<u64>(frame, 0x58) = v28;
                u32 v29 = At<u32>(frame, 0xC48);
                At<f32>(frame, 0x64) = v27;
                At<u32>(frame, 0x50) = v29;
                bool r10 = Fn_71001E1AB0(m17, (frame + 0x58), (u8*)self + 0x18, G_7101882058, (frame + 0x48), (frame + 0xC3C));
                if (!r10) {
                    break;
                } else {
                    u64 v30 = At<u64>(a1, 0x6F02B8);
                    At<void*>(frame, 0x98) = (frame + 0x64);
                    At<u32>(frame, 0x58) = 0x0;
                    At<u32>(frame, 0x9C8) = 0x0;
                    At<void*>(frame, 0xC28) = (frame + 0x9D4);
                    At<u8>(frame, 0x5C) = 0x0;
                    At<u32>(frame, 0x60) = 0x0;
                    At<u32>(frame, 0xA0) = 0x0;
                    At<u8>(frame, 0xA4) = 0x0;
                    At<u32>(frame, 0xA8) = 0x0;
                    At<u64>(frame, 0x9B0) = 0x0;
                    At<u64>(frame, 0x9B8) = 0x0;
                    At<void*>(frame, 0x9C0) = (frame + 0xAC);
                    At<u8>(frame, 0x9CC) = 0x0;
                    At<u32>(frame, 0x9D0) = 0x0;
                    At<u64>(frame, 0xC18) = 0x0;
                    At<u64>(frame, 0xC20) = 0x0;
                    At<u32>(frame, 0xC30) = 0xFFFFFFFF;
                    At<u64>(frame, 0x88) = 0x0;
                    At<u64>(frame, 0x90) = 0x0;
                    u64 m19;
                    if (v30 == 0) {
                        u64 v31 = At<u64>(frame, 0x0);  // warm 1
                        Fn_710017316C(v31);  // warm 1
                        u64 v32 = At<u64>(a1, 0x6F02B8);  // warm 1
                        m19 = v32;  // warm 1
                    } else {
                        m19 = v30;
                    }
                    At<void*>(frame, 0x48) = G_710179FB90;
                    bool r12 = Fn_Init383750(m19, (u8*)self + 0x40, (frame + 0xC58), (u8*)self + 0x18, (frame + 0x48), (frame + 0x58));
                    if (!r12) {
                        Fn_FreeThreeBuffers((frame + 0x58));
                        break;
                    } else {
                        f32 v33 = At<f32>(frame, 0x18);
                        f32 v34 = At<f32>(frame, 0x1C);
                        f32 t4 = v33 * t1;
                        f32 t5 = __builtin_elementwise_fma(v34, t0, t4);
                        u32 v35 = At<u32>(frame, 0x58);
                        f32 m53;
                        f32 m52;
                        f32 m51;
                        f32 m54;
                        if (v35 == 0) {
                            m53 = 0.0f;  // warm 1
                            m52 = 3.4028234663852886e+38f;  // warm 1
                            m51 = 0.0f;  // warm 1
                            m54 = 1.0f;  // warm 1
                        } else {
                            u64 v36 = At<u64>(frame, 0x98);
                            f32 m45;
                            f32 m44;
                            f32 m43;
                            f32 m46;
                            f32 l4 = t4;
                            f32 l5 = 0.0f;
                            f32 l6 = 3.4028234663852886e+38f;
                            f32 l7 = 0.0f;
                            f32 l8 = 1.0f;
                            u64 l9 = v36;
                            u64 l10 = (u64)v35;
                            u64 l11 = v36;
                            for (;;) {
                                u32 v37 = At<u32>((void*)l9, 0x0);
                                u32 v38 = At<u32>((void*)l9, 0x4);
                                u32 t6 = (u32)(v38 - v37);
                                u64 m41;
                                u64 m40;
                                f32 m35;
                                f32 m36;
                                f32 m37;
                                f32 m38;
                                f32 m39;
                                if (((u32)(v37 + 0x1u) != 0) ? t6 > 0x7FFFFFFEu : 1) {
                                    m41 = l11;
                                    m40 = l10;
                                    m35 = l4;
                                    m36 = l5;
                                    m37 = l6;
                                    m38 = l7;
                                    m39 = l8;
                                } else {
                                    u32 t7 = (u32)(t6 + 0x1u);
                                    f32 m25;
                                    f32 m26;
                                    f32 m27;
                                    f32 m28;
                                    f32 m29;
                                    f32 l12 = l4;
                                    f32 l13 = l5;
                                    f32 l14 = l6;
                                    f32 l15 = l7;
                                    f32 l16 = l8;
                                    u64 l17 = 0x0;
                                    for (;;) {
                                        u64 r14 = Fn_7100765DB4(l9, (frame + 0x58), (u64)(u32)l17);
                                        u32 v39 = At<u32>((void*)r14, 0x34);
                                        u32 v40 = At<u32>(a2, 0x18);
                                        u64 t8 = (u64)(r14);
                                        if (!((v39 != v40)))  // cold
                                            t8 = (u64)((u64)((u64)r14 + 0x48));  // cold
                                        f32 v41 = At<f32>((void*)t8, 0x14);
                                        f32 m21;
                                        f32 m22;
                                        f32 m23;
                                        f32 m24;
                                        if (!(v41 < l14)) {
                                            m21 = l13;
                                            m22 = l14;
                                            m23 = l15;
                                            m24 = l16;
                                        } else {
                                            f32 v42 = At<f32>((void*)t8, 0x8);
                                            f32 v43 = At<f32>((void*)t8, 0xC);
                                            f32 v44 = At<f32>((void*)t8, 0x10);
                                            m21 = v42;
                                            m22 = v41;
                                            m23 = v44;
                                            m24 = v43;
                                        }
                                        u32 t9 = (u32)((u32)l17 + 0x1u);
                                        if (t7 != t9) {
                                            f32 nl12 = v41;
                                            f32 nl13 = m21;
                                            f32 nl14 = m22;
                                            f32 nl15 = m23;
                                            f32 nl16 = m24;
                                            u64 nl17 = (u64)t9;
                                            l12 = nl12;
                                            l13 = nl13;
                                            l14 = nl14;
                                            l15 = nl15;
                                            l16 = nl16;
                                            l17 = nl17;
                                            continue;
                                        } else {
                                            m25 = v41;
                                            m26 = m21;
                                            m27 = m22;
                                            m28 = m23;
                                            m29 = m24;
                                            break;
                                        }
                                    }
                                    u64 v45 = At<u64>(frame, 0x98);
                                    u32 v46 = At<u32>(frame, 0x58);
                                    m41 = v45;
                                    m40 = (u64)v46;
                                    m35 = m25;
                                    m36 = m26;
                                    m37 = m27;
                                    m38 = m28;
                                    m39 = m29;
                                }
                                u64 t10 = (u64)(m41 + ((u64)(s32)(u32)m40 << 3));
                                if ((u64)((u64)l9 + 0x8) != t10) {
                                    f32 nl4 = m35;
                                    f32 nl5 = m36;
                                    f32 nl6 = m37;
                                    f32 nl7 = m38;
                                    f32 nl8 = m39;
                                    u64 nl9 = (u64)((u64)l9 + 0x8);
                                    u64 nl10 = m40;
                                    u64 nl11 = m41;
                                    l4 = nl4;
                                    l5 = nl5;
                                    l6 = nl6;
                                    l7 = nl7;
                                    l8 = nl8;
                                    l9 = nl9;
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                } else {
                                    m45 = m38;
                                    m44 = m37;
                                    m43 = m36;
                                    m46 = m39;
                                    break;
                                }
                            }
                            m53 = m45;
                            m52 = m44;
                            m51 = m43;
                            m54 = m46;
                        }
                        f32 v47 = At<f32>(frame, 0xC3C);
                        f32 t11 = m53 * m52;
                        f32 v48 = At<f32>(frame, 0xC40);
                        f32 t12 = v47 * v48;
                        f32 v49 = At<f32>(frame, 0xC44);
                        f32 v50 = At<f32>(frame, 0xC48);
                        f32 v51 = At<f32>(frame, 0x1868);
                        f32 v52 = At<f32>(frame, 0x186C);
                        f32 t13 = v47 * v49;
                        f32 t14 = v47 * v50;
                        f32 v53 = At<f32>(frame, 0x1870);
                        f32 t15 = t12 + v51;
                        f32 t16 = m51 * m52;
                        f32 t17 = t13 + v52;
                        f32 t18 = m54 * m52;
                        f32 t19 = t14 + v53;
                        f32 t20 = t16 + t15;
                        f32 t21 = t18 + t17;
                        f32 t22 = t11 + t19;
                        f32 v54 = At<f32>(frame, 0x2C);
                        f32 v55 = At<f32>(frame, 0x30);
                        f32 v56 = At<f32>(frame, 0x34);
                        f32 t23 = v56 - t20;
                        f32 t24 = v55 - t21;
                        f32 t25 = v54 - t22;
                        At<f32>(frame, 0x1868) = t20;
                        At<f32>(frame, 0x186C) = t21;
                        At<f32>(frame, 0x1870) = t22;
                        f32 t26 = m54 * t24;
                        f32 t27 = __builtin_elementwise_fma(t23, m51, t26);
                        f32 t28 = __builtin_elementwise_fma(t25, m53, t27);
                        f32 t29 = m51 * t28;
                        f32 t30 = m54 * t28;
                        f32 t31 = m53 * t28;
                        f32 v57 = At<f32>(frame, 0x14);
                        f32 t32 = t23 - t29;
                        f32 t33 = t24 - t30;
                        f32 t34 = __builtin_elementwise_fma(v57, t2, t5);
                        At<f32>(frame, 0xC4C) = t32;
                        f32 t35 = t25 - t31;
                        At<f32>(frame, 0xC50) = t33;
                        At<f32>(frame, 0xC54) = t35;
                        bool r15 = Fn_CanNormalizeVec((frame + 0xC4C));
                        f32 m66;
                        f32 m65;
                        f32 m64;
                        if (!r15) {
                            m66 = t20;
                            m65 = t21;
                            m64 = t22;
                        } else {
                            u64 v58 = At<u64>(frame, 0xC4C);
                            At<u64>(frame, 0xC40) = v58;
                            u32 v59 = At<u32>(frame, 0xC54);
                            At<u32>(frame, 0xC48) = v59;
                            f32 r16 = Fn_Normalize((frame + 0xC40));
                            u64 v60 = At<u64>(a1, 0x6F02B8);
                            At<f32>(frame, 0xC3C) = r16;
                            u64 m61;
                            if (v60 == 0) {
                                u64 v61 = At<u64>(frame, 0x0);  // warm 1
                                Fn_710017316C(v61);  // warm 1
                                u64 v62 = At<u64>(a1, 0x6F02B8);  // warm 1
                                m61 = v62;  // warm 1
                            } else {
                                m61 = v60;
                            }
                            u64 v63 = At<u64>((void*)v21, 0x10);
                            u32 v64 = At<u32>(frame, 0x1870);
                            u64 v65 = At<u64>(frame, 0xC40);
                            f32 v66 = At<f32>((void*)v63, 0x14);
                            u64 v67 = At<u64>(frame, 0x1868);
                            At<u32>(frame, 0x50) = v64;
                            At<u64>(frame, 0x38) = v65;
                            At<u64>(frame, 0x48) = v67;
                            u32 v68 = At<u32>(frame, 0xC48);
                            At<f32>(frame, 0x54) = v66;
                            At<u32>(frame, 0x40) = v68;
                            bool r18 = Fn_71001E1AB0(m61, (frame + 0x48), (u8*)self + 0x18, G_7101882058, (frame + 0x38), (frame + 0xC3C));
                            f32 v69 = At<f32>(frame, 0xC3C);
                            f32 m63;
                            if (!r18) {
                                m63 = v69;
                            } else {
                                u64 v70 = At<u64>((void*)v21, 0x10);
                                f32 v71 = At<f32>((void*)v70, 0x14);
                                f32 v72 = At<f32>(G_71013BECC8, 0);
                                f32 t36 = __builtin_elementwise_fma(v71, v72, v69);
                                f32 t37 = 0.0f - t36;
                                f32 t38 = (t37 >= 0.0f) ? 0.0f : t36;
                                At<f32>(frame, 0xC3C) = t38;
                                m63 = t38;
                            }
                            f32 v73 = At<f32>(frame, 0xC40);
                            f32 t39 = m63 * v73;
                            f32 v74 = At<f32>(frame, 0xC44);
                            f32 v75 = At<f32>(frame, 0xC48);
                            f32 t40 = m63 * v74;
                            f32 t41 = m63 * v75;
                            f32 t42 = t20 + t39;
                            f32 t43 = t21 + t40;
                            f32 t44 = t22 + t41;
                            At<f32>(frame, 0x1868) = t42;
                            At<f32>(frame, 0x186C) = t43;
                            At<f32>(frame, 0x1870) = t44;
                            m66 = t42;
                            m65 = t43;
                            m64 = t44;
                        }
                        if (!(t34 > 0.0f)) {
                            Floats4f r19 = Fn_FreeThreeBuffers((frame + 0x58));
                            if (!r15) {
                                break;
                            } else {
                                u64 v76 = At<u64>(frame, 0x8);
                                Fn_710050C7B0((frame + 0x1868), v76, G_71013BFA88);
                                break;
                            }
                        } else {
                            f32 v77 = At<f32>(frame, 0x30);
                            f32 v78 = At<f32>(frame, 0x34);
                            f32 v79 = At<f32>(frame, 0x18);
                            f32 t45 = v78 - m66;
                            f32 v80 = At<f32>(frame, 0x2C);
                            f32 t46 = v77 - m65;
                            f32 t47 = v80 - m64;
                            f32 t48 = v79 * t46;
                            f32 v81 = At<f32>(frame, 0x1C);
                            f32 v82 = At<f32>(G_71013BEEAC, 0);
                            f32 t49 = __builtin_elementwise_fma(v81, t45, t48);
                            f32 t50 = __builtin_elementwise_fma(v57, t47, t49);
                            f32 t51 = t50 + v82;
                            if (t51 >= t34) {
                                Fn_FreeThreeBuffers((frame + 0x58));
                                break;
                            } else {
                                Floats4f r22 = Fn_FreeThreeBuffers((frame + 0x58));
                                if (!r15) {
                                    break;
                                } else {
                                    u64 v83 = At<u64>(frame, 0x8);
                                    Fn_710050C7B0((frame + 0x1868), v83, G_71013BFA88);
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        } else {
            u32 v84 = At<u32>(frame, 0xC88);
            f32 m101;
            f32 m99;
            f32 m102;
            u64 m103;
            f32 m100;
            if (v84 == 0) {
                m101 = 0.0f;
                m99 = 3.4028234663852886e+38f;
                m102 = 1.0f;
                m103 = l3;
                m100 = 0.0f;
            } else {
                u64 v85 = At<u64>(frame, 0xCC8);
                f32 m93;
                f32 m91;
                f32 m94;
                u64 m96;
                f32 m92;
                f32 l18 = 3.4028234663852886e+38f;
                f32 l19 = 0.0f;
                f32 l20 = 0.0f;
                f32 l21 = 1.0f;
                u64 l22 = l3;
                u64 l23 = v85;
                u64 l24 = (u64)v84;
                u64 l25 = v85;
                for (;;) {
                    u32 v86 = At<u32>((void*)l23, 0x0);
                    u32 v87 = At<u32>((void*)l23, 0x4);
                    u32 t52 = (u32)(v87 - v86);
                    u64 m90;
                    u64 m89;
                    f32 m84;
                    f32 m85;
                    f32 m86;
                    f32 m87;
                    u64 m88;
                    if (((u32)(v86 + 0x1u) != 0) ? t52 > 0x7FFFFFFEu : 1) {
                        m90 = l25;
                        m89 = l24;
                        m84 = l18;
                        m85 = l19;
                        m86 = l20;
                        m87 = l21;
                        m88 = l22;
                    } else {
                        u32 t53 = (u32)(t52 + 0x1u);
                        f32 m74;
                        f32 m75;
                        f32 m76;
                        f32 m77;
                        u64 m80;
                        f32 l26 = l18;
                        f32 l27 = l19;
                        f32 l28 = l20;
                        f32 l29 = l21;
                        u64 l30 = 0x0;
                        for (;;) {
                            u64 r24 = Fn_7100765DB4(l23, (frame + 0xC88), (u64)(u32)l30);
                            u32 v88 = At<u32>((void*)r24, 0x34);
                            u32 v89 = At<u32>(a2, 0x18);
                            u64 t54 = (u64)(r24);
                            if (!((v88 != v89)))  // cold
                                t54 = (u64)((u64)((u64)r24 + 0x48));  // cold
                            f32 v90 = At<f32>((void*)t54, 0x14);
                            if (v90 <= 0.0f) {
                                m74 = l26;
                                m75 = l27;
                                m76 = l28;
                                m77 = l29;
                                m80 = 0x0;
                                break;
                            } else {
                                f32 m69;
                                f32 m70;
                                f32 m71;
                                f32 m72;
                                if (!(v90 < l26)) {
                                    m69 = l26;
                                    m70 = l27;
                                    m71 = l28;
                                    m72 = l29;
                                } else {
                                    f32 v91 = At<f32>((void*)t54, 0x8);
                                    f32 v92 = At<f32>((void*)t54, 0xC);
                                    f32 v93 = At<f32>((void*)t54, 0x10);
                                    m69 = v90;
                                    m70 = v93;
                                    m71 = v91;
                                    m72 = v92;
                                }
                                u32 t55 = (u32)((u32)l30 + 0x1u);
                                if (t53 != t55) {
                                    f32 nl26 = m69;
                                    f32 nl27 = m70;
                                    f32 nl28 = m71;
                                    f32 nl29 = m72;
                                    u64 nl30 = (u64)t55;
                                    l26 = nl26;
                                    l27 = nl27;
                                    l28 = nl28;
                                    l29 = nl29;
                                    l30 = nl30;
                                    continue;
                                } else {
                                    m74 = m69;
                                    m75 = m70;
                                    m76 = m71;
                                    m77 = m72;
                                    m80 = l22;
                                    break;
                                }
                            }
                        }
                        u64 v94 = At<u64>(frame, 0xCC8);
                        u32 v95 = At<u32>(frame, 0xC88);
                        m90 = v94;
                        m89 = (u64)v95;
                        m84 = m74;
                        m85 = m75;
                        m86 = m76;
                        m87 = m77;
                        m88 = m80;
                    }
                    u64 t56 = (u64)(m90 + ((u64)(s32)(u32)m89 << 3));
                    if ((u64)((u64)l23 + 0x8) != t56) {
                        f32 nl18 = m84;
                        f32 nl19 = m85;
                        f32 nl20 = m86;
                        f32 nl21 = m87;
                        u64 nl22 = m88;
                        u64 nl23 = (u64)((u64)l23 + 0x8);
                        u64 nl24 = m89;
                        u64 nl25 = m90;
                        l18 = nl18;
                        l19 = nl19;
                        l20 = nl20;
                        l21 = nl21;
                        l22 = nl22;
                        l23 = nl23;
                        l24 = nl24;
                        l25 = nl25;
                        continue;
                    } else {
                        m93 = m86;
                        m91 = m84;
                        m94 = m87;
                        m96 = m88;
                        m92 = m85;
                        break;
                    }
                }
                m101 = m93;
                m99 = m91;
                m102 = m94;
                m103 = m96;
                m100 = m92;
            }
            f32 t57 = m101 * m99;
            f32 t58 = m102 * m99;
            u32 t59 = (u32)((u32)m103 - 0x1u);
            f32 t60 = m100 * m99;
            f32 t61 = l1 + t57;
            f32 t62 = l0 + t58;
            f32 t63 = l2 + t60;
            At<f32>(frame, 0x1868) = t61;
            At<f32>(frame, 0x186C) = t62;
            At<f32>(frame, 0x1870) = t63;
            if ((s32)(u32)m103 > (s32)0x1u) {
                f32 nl0 = t62;
                f32 nl1 = t61;
                f32 nl2 = t63;
                u64 nl3 = (u64)t59;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
    }
    Fn_FreeThreeBuffers((frame + 0xC88));
}

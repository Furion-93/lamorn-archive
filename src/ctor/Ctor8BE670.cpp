// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013BA2A3[] __asm__("g_71013BA2A3");  // "BoneSet"
extern u8 G_7101826D70[] __asm__("g_7101826D70");
Result Fn_71003C6BA0(void*) __asm__("Fn_71003C6BA0") NOCAPTURE;
void Fn_710041D920(void*) __asm__("Fn_710041D920") NOCAPTURE;
void Fn_7100E599F0(u64, u64, void*) __asm__("Fn_7100E599F0") NOCAPTURE;
f32 Fn_Get1365D30(f32, f32, f32, f32, f32, f32, f32) __asm__("_Z10Get1365D30P10Obj1365D30fffffff");
Result Fn_NodeMatrixA7714(void*, u64) __asm__("_Z15NodeMatrixA7714PKhj") NOCAPTURE;
Floats3f Fn_RotateToward26FD54(void*, u64, void*) __asm__("_Z18RotateToward26FD54PK9AudioVec3S1_PKf") NOCAPTURE;
void Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;
f32 Fn_powf(f32, f32) __asm__("powf");

struct Obj8BE670 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x18];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x1D];
    u8 mUnk7D;  // 0x7D
};

void Init8BE670(Obj8BE670* self, u8* a1, f32 f0);

// 0x71008BE670
void Init8BE670(Obj8BE670* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0xB0];
    At<f32>(frame, 0x8) = f0;
    At<void*>(frame, 0x80) = G_71013BA2A3;
    At<u64>(frame, 0x88) = 0x0;
    At<u64>(frame, 0x90) = 0x7;
    u32 v0 = (u32)At<u16>(a1, 0x16);
    u64 t0 = (u64)((u64)(u64)a1 + (u64)v0);
    At<u32>(frame, 0x98) = 0xC47B4B55;
    u64 v1 = (u64)(s16)At<u16>((void*)t0, 0x28);
    u64 t1 = (u64)(t0 + v1);
    u64 v2 = At<u64>((void*)t1, 0x20);
    if (v2 == 0) {
        Fn_710041D920((frame + 0x80));
    } else {
        u64 l0 = v2;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x20);
            if (v3 == 0xC47B4B55u) {
                __atomic_add_fetch((u32*)((u8*)l0 + 0x28), 0x1u, __ATOMIC_ACQ_REL);
                Fn_710041D920((frame + 0x80));
                u32 v4 = self->mUnk50;
                if (!((s32)v4 < (s32)0x1u)) {
                    u64 l1 = 0x0;
                    u64 l2 = 0x0;
                    for (;;) {
                        if (l1 == 0) {
                            u64 v5 = self->mUnk58;
                            u64 t6 = (u64)(v5 + l1);
                            u32 v6 = At<u32>((void*)t6, 0x0);
                            new ((frame + 0x80)) Result(Fn_NodeMatrixA7714(a1, (u64)v6));
                            f32 v7 = At<f32>(frame, 0x8);
                            u64 t7 = (u64)(t6 + 0x168ull);
                            f32 v8 = At<f32>(frame, 0x88);
                            f32 v9 = At<f32>(frame, 0x98);
                            f32 v10 = At<f32>(frame, 0xA8);
                            f32 v11 = At<f32>((void*)t6, 0x168);
                            f32 v12 = At<f32>((void*)t6, 0x16C);
                            At<f32>(frame, 0x50) = v8;
                            At<f32>(frame, 0x54) = v9;
                            At<f32>(frame, 0x58) = v10;
                            f32 v13 = At<f32>((void*)t6, 0x170);
                            f32 r3 = Fn_Get1365D30(v8, v9, v10, v11, v12, v13, v7);
                            At<f32>(frame, 0x20) = r3;
                            Floats3f r4 = Fn_RotateToward26FD54((frame + 0x50), t7, (frame + 0x20));
                            f32 v14 = At<f32>(frame, 0x84);
                            f32 v15 = At<f32>(frame, 0x94);
                            f32 v16 = At<f32>(frame, 0xA4);
                            u64 t8 = (u64)(t6 + 0x174ull);
                            At<f32>(frame, 0x50) = v14;
                            At<f32>(frame, 0x54) = v15;
                            f32 v17 = At<f32>((void*)t6, 0x174);
                            f32 v18 = At<f32>((void*)t6, 0x178);
                            f32 v19 = At<f32>((void*)t6, 0x17C);
                            At<f32>(frame, 0x58) = v16;
                            f32 r5 = Fn_Get1365D30(v14, v15, v16, v17, v18, v19, v7);
                            At<f32>(frame, 0x20) = r5;
                            Floats3f r6 = Fn_RotateToward26FD54((frame + 0x50), t8, (frame + 0x20));
                            f32 t9 = -(r4.f1 * r6.f2);
                            u32 v20 = At<u32>(G_7101826D70, 0);
                            f32 t10 = __builtin_elementwise_fma(r6.f1, r4.f2, t9);
                            f32 t11 = -(r4.f0 * r6.f1);
                            f32 v21 = At<f32>((void*)t6, 0x184);
                            f32 t12 = -(r4.f2 * r6.f0);
                            f32 t13 = __builtin_elementwise_fma(r6.f2, r4.f0, t12);
                            f32 t14 = __builtin_elementwise_fma(r6.f0, r4.f1, t11);
                            At<f32>(frame, 0x18) = t13;
                            At<f32>(frame, 0x1C) = t14;
                            f32 v22 = At<f32>(frame, 0x8C);
                            At<f32>(frame, 0x10) = t10;
                            At<f32>(frame, 0x14) = v22;
                            f32 v23 = At<f32>(frame, 0xAC);
                            At<f32>(frame, 0xC) = v23;
                            f32 t15 = (v20 == 0x0u) ? 2.0f : 1.0f;
                            f32 r7 = Fn_powf(0.75f, t15);
                            f32 t16 = 1.0f - r7;
                            f32 v24 = At<f32>(frame, 0x18);
                            f32 v25 = At<f32>(frame, 0xC);
                            f32 v26 = At<f32>(frame, 0x10);
                            f32 v27 = At<f32>(frame, 0x8C);
                            At<f32>(frame, 0x20) = v26;
                            At<f32>(frame, 0x24) = r6.f0;
                            f32 v28 = At<f32>(frame, 0x9C);
                            f32 v29 = At<f32>(frame, 0xAC);
                            f32 t17 = 1.0f - t16;
                            At<f32>(frame, 0x30) = v24;
                            At<f32>(frame, 0x34) = r6.f1;
                            f32 v30 = At<f32>(frame, 0x14);
                            f32 t18 = v21 * t16;
                            f32 t19 = v30 * t16;
                            f32 t20 = __builtin_elementwise_fma(v27, t17, t19);
                            [[gnu::nodebug]] f32 t21 = v25 * t16;
                            f32 t22 = __builtin_elementwise_fma(v28, t17, t18);
                            [[gnu::nodebug]] f32 t23 = __builtin_elementwise_fma(v29, t17, t21);
                            At<f32>(frame, 0x28) = r4.f0;
                            At<f32>(frame, 0x2C) = t20;
                            f32 v31 = At<f32>(frame, 0x1C);
                            At<f32>(frame, 0x38) = r4.f1;
                            At<f32>(frame, 0x3C) = t22;
                            At<f32>(frame, 0x48) = r4.f2;
                            At<f32>(frame, 0x4C) = t23;
                            At<f32>(frame, 0x40) = v31;
                            At<f32>(frame, 0x44) = r6.f2;
                            new ((frame + 0x50)) Result(Fn_71003C6BA0((frame + 0x20)));
                            Fn_memcpy((frame + 0x80), (frame + 0x50), 0x30);
                            u32 v32 = At<u32>((void*)t6, 0x0);
                            Fn_7100E599F0(l0, (u64)v32, (frame + 0x80));
                            u64 v33 = (u64)(s32)self->mUnk50;
                            if ((s64)(u64)((u64)l2 + 0x1) < (s64)v33) {
                                u64 nl1 = (u64)((u64)l1 + 0x1A8);
                                u64 nl2 = (u64)((u64)l2 + 0x1);
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                break;
                            }
                        } else {
                            u64 v34 = self->mUnk30;
                            u32 v35 = (u32)At<u8>((void*)v34, 0x158);
                            if (v35 == 0) {
                                break;
                            } else {
                                u64 v36 = self->mUnk58;
                                u64 t24 = (u64)(v36 + l1);
                                u32 v37 = At<u32>((void*)t24, 0x0);
                                new ((frame + 0x80)) Result(Fn_NodeMatrixA7714(a1, (u64)v37));
                                f32 v38 = At<f32>(frame, 0x8);
                                u64 t25 = (u64)(t24 + 0x168ull);
                                f32 v39 = At<f32>(frame, 0x88);
                                f32 v40 = At<f32>(frame, 0x98);
                                f32 v41 = At<f32>(frame, 0xA8);
                                f32 v42 = At<f32>((void*)t24, 0x168);
                                f32 v43 = At<f32>((void*)t24, 0x16C);
                                At<f32>(frame, 0x50) = v39;
                                At<f32>(frame, 0x54) = v40;
                                At<f32>(frame, 0x58) = v41;
                                f32 v44 = At<f32>((void*)t24, 0x170);
                                f32 r12 = Fn_Get1365D30(v39, v40, v41, v42, v43, v44, v38);
                                At<f32>(frame, 0x20) = r12;
                                Floats3f r13 = Fn_RotateToward26FD54((frame + 0x50), t25, (frame + 0x20));
                                f32 v45 = At<f32>(frame, 0x84);
                                f32 v46 = At<f32>(frame, 0x94);
                                f32 v47 = At<f32>(frame, 0xA4);
                                u64 t26 = (u64)(t24 + 0x174ull);
                                At<f32>(frame, 0x50) = v45;
                                At<f32>(frame, 0x54) = v46;
                                f32 v48 = At<f32>((void*)t24, 0x174);
                                f32 v49 = At<f32>((void*)t24, 0x178);
                                f32 v50 = At<f32>((void*)t24, 0x17C);
                                At<f32>(frame, 0x58) = v47;
                                f32 r14 = Fn_Get1365D30(v45, v46, v47, v48, v49, v50, v38);
                                At<f32>(frame, 0x20) = r14;
                                Floats3f r15 = Fn_RotateToward26FD54((frame + 0x50), t26, (frame + 0x20));
                                f32 t27 = -(r13.f1 * r15.f2);
                                u32 v51 = At<u32>(G_7101826D70, 0);
                                f32 t28 = __builtin_elementwise_fma(r15.f1, r13.f2, t27);
                                f32 t29 = -(r13.f0 * r15.f1);
                                f32 v52 = At<f32>((void*)t24, 0x184);
                                f32 t30 = -(r13.f2 * r15.f0);
                                f32 t31 = __builtin_elementwise_fma(r15.f2, r13.f0, t30);
                                f32 t32 = __builtin_elementwise_fma(r15.f0, r13.f1, t29);
                                At<f32>(frame, 0x18) = t31;
                                At<f32>(frame, 0x1C) = t32;
                                f32 v53 = At<f32>(frame, 0x8C);
                                At<f32>(frame, 0x10) = t28;
                                At<f32>(frame, 0x14) = v53;
                                f32 v54 = At<f32>(frame, 0xAC);
                                At<f32>(frame, 0xC) = v54;
                                f32 t33 = (v51 == 0x0u) ? 2.0f : 1.0f;
                                f32 r16 = Fn_powf(0.75f, t33);
                                f32 t34 = 1.0f - r16;
                                f32 v55 = At<f32>(frame, 0x18);
                                f32 v56 = At<f32>(frame, 0xC);
                                f32 v57 = At<f32>(frame, 0x10);
                                f32 v58 = At<f32>(frame, 0x8C);
                                At<f32>(frame, 0x20) = v57;
                                At<f32>(frame, 0x24) = r15.f0;
                                f32 v59 = At<f32>(frame, 0x9C);
                                f32 v60 = At<f32>(frame, 0xAC);
                                f32 t35 = 1.0f - t34;
                                At<f32>(frame, 0x30) = v55;
                                At<f32>(frame, 0x34) = r15.f1;
                                f32 v61 = At<f32>(frame, 0x14);
                                f32 t36 = v52 * t34;
                                f32 t37 = v61 * t34;
                                f32 t38 = __builtin_elementwise_fma(v58, t35, t37);
                                [[gnu::nodebug]] f32 t39 = v56 * t34;
                                f32 t40 = __builtin_elementwise_fma(v59, t35, t36);
                                [[gnu::nodebug]] f32 t41 = __builtin_elementwise_fma(v60, t35, t39);
                                At<f32>(frame, 0x28) = r13.f0;
                                At<f32>(frame, 0x2C) = t38;
                                f32 v62 = At<f32>(frame, 0x1C);
                                At<f32>(frame, 0x38) = r13.f1;
                                At<f32>(frame, 0x3C) = t40;
                                At<f32>(frame, 0x48) = r13.f2;
                                At<f32>(frame, 0x4C) = t41;
                                At<f32>(frame, 0x40) = v62;
                                At<f32>(frame, 0x44) = r15.f2;
                                new ((frame + 0x50)) Result(Fn_71003C6BA0((frame + 0x20)));
                                Fn_memcpy((frame + 0x80), (frame + 0x50), 0x30);
                                u32 v63 = At<u32>((void*)t24, 0x0);
                                Fn_7100E599F0(l0, (u64)v63, (frame + 0x80));
                                u64 v64 = (u64)(s32)self->mUnk50;
                                if ((s64)(u64)((u64)l2 + 0x1) < (s64)v64) {
                                    u64 nl1 = (u64)((u64)l1 + 0x1A8);
                                    u64 nl2 = (u64)((u64)l2 + 0x1);
                                    l1 = nl1;
                                    l2 = nl2;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
                f32 v65 = At<f32>(self, 0x70);
                f32 v66 = At<f32>(frame, 0x8);
                f32 t42 = v65 + v66;
                At<f32>(self, 0x70) = t42;
                if (!(!(t42 >= 0.25f))) {
                    u32 v67 = (u32)self->mUnk7D;
                    if (!(v67 == 0x2u)) {
                        self->mUnk7D = 0x2;
                        At<u32>(self, 0x70) = 0x3E800000;
                    }
                }
                u32 m10;
                u32 t43 = __atomic_fetch_sub((u32*)((u8*)l0 + 0x28), 0x1u, __ATOMIC_ACQ_REL);
                m10 = (u32)(t43 == 0x1u);
                if (m10 != 0) {
                    u64 v68 = At<u64>((void*)l0, 0x0);  // cold
                    u64 v69 = At<u64>((void*)v68, 0x8);  // cold
                    ((void (*)(u64, f32, f32))v69)(l0, t42, 0.25f);  // cold
                    break;
                } else {
                    break;
                }
            } else {
                u64 v70 = At<u64>((void*)l0, 0x38);
                if (v70 != 0) {
                    l0 = v70;
                    continue;
                } else {
                    Fn_710041D920((frame + 0x80));
                    break;
                }
            }
        }
    }
}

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

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_71005CA3C0(u64, void*) __asm__("Fn_71005CA3C0");
Result Fn_7100947150(u64, void*, u64) __asm__("Fn_7100947150");
Result Fn_Pose78F038_GetMatrix(void*) __asm__("_ZNK10Pose78F0389GetMatrixEv");

struct Obj946DC0 {
    u8 mData[1];
};

u32 Init946DC0(Obj946DC0* self, u8* a1, u8* a2, u8* a3, u8* a4);

// 0x7100946DC0
u32 Init946DC0(Obj946DC0* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x40];
    u64 v0 = At<u64>(a2, 0x968);
    u32 v1 = At<u32>(a1, 0x0);
    u64 rt1 = v0 + 0x48;
    u32 v2 = At<u32>((void*)v0, 0x30);
    u64 t0 = (u64)((v2 != v1) ? v0 : rt1);
    u32 v3 = At<u32>(a3, 0x0);
    u32 m30;
    if (v3 == 0x1u) {
        u64 v4 = (u64)(s32)At<u32>(a2, 0x48);
        u32 m27;
        if ((u32)v4 == 0) {
            At<u32>(a3, 0x0) = 0x2;
            u32 v5 = (u32)At<u8>((void*)t0, 0x44);
            if (v5 == 0) {
                u64 v6 = At<u64>((void*)t0, 0x8);
                u32 v7 = At<u32>((void*)t0, 0x10);
                At<u32>(a4, 0x8) = v7;
                At<u64>(a4, 0x0) = v6;
                u32 v8 = At<u32>((void*)t0, 0x30);
                if (!((u32)(v8 + 0x1u) == 0)) {
                    u64 t1 = (u64)((u64)v8 & 0x7FFull);
                    u64 t2 = (u64)((u64)(u64)self + (t1 << 3));
                    u64 v9 = At<u64>((void*)t2, 0x10);
                    if (!(v9 == 0)) {
                        u32 v10 = At<u32>((void*)v9, 0x0);
                        if (!(v10 != v8)) {
                            u64 r0 = Fn_71005CA3C0(t0, a2);
                            new ((frame + 0x0)) Result(Fn_Pose78F038_GetMatrix((u8*)v9 + 0xDD8));
                            u64 v11 = At<u64>((void*)v9, 0xF30);
                            if (!(v11 == 0)) {
                                new ((frame + 0x30)) Result(Fn_7100947150(v11, (frame + 0x0), r0));
                                u32 v12 = (u32)At<u8>(frame, 0x3C);
                                if (!(v12 == 0)) {
                                    u64 v13 = At<u64>(frame, 0x30);
                                    At<u64>(a4, 0x0) = v13;
                                    u32 v14 = At<u32>(frame, 0x38);
                                    At<u32>(a4, 0x8) = v14;
                                }
                            }
                        }
                    }
                }
            } else {
                u64 v15 = At<u64>((void*)t0, 0x38);
                u32 v16 = At<u32>((void*)t0, 0x40);
                At<u32>(a4, 0x8) = v16;
                At<u64>(a4, 0x0) = v15;
            }
            m27 = 0x1;
        } else {
            u64 t3 = (u64)(v4 + (v4 << 3));
            f32 v17 = G_71013BEEAC;
            u64 t4 = (u64)(t3 << 4);
            u32 m24;
            u64 l0 = t4;
            u64 l1 = v0;
            for (;;) {
                u64 rt0 = l1 + 0x48;
                u32 v18 = At<u32>((void*)l1, 0x30);
                u64 t5 = (u64)((v18 != v1) ? l1 : rt0);
                f32 v19 = At<f32>((void*)t5, 0x14);
                f32 t6 = __builtin_fabsf(v19);
                if (!(t6 < v17)) {
                    u64 v20 = At<u64>((void*)t0, 0x8);
                    u32 v21 = At<u32>((void*)t0, 0x10);
                    At<u32>(a4, 0x8) = v21;
                    At<u64>(a4, 0x0) = v20;
                    m24 = 0x0;
                    break;
                } else {
                    u64 t7 = (u64)(l0 - 0x90ull);
                    if (l0 != 0x90ull) {
                        u64 nl0 = t7;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x90;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        At<u32>(a3, 0x0) = 0x2;
                        u32 v22 = (u32)At<u8>((void*)t0, 0x44);
                        if (v22 == 0) {
                            u64 v23 = At<u64>((void*)t0, 0x8);
                            u32 v24 = At<u32>((void*)t0, 0x10);
                            At<u32>(a4, 0x8) = v24;
                            At<u64>(a4, 0x0) = v23;
                            u32 v25 = At<u32>((void*)t0, 0x30);
                            if (!((u32)(v25 + 0x1u) == 0)) {
                                u64 t8 = (u64)((u64)v25 & 0x7FFull);
                                u64 t9 = (u64)((u64)(u64)self + (t8 << 3));
                                u64 v26 = At<u64>((void*)t9, 0x10);
                                if (!(v26 == 0)) {
                                    u32 v27 = At<u32>((void*)v26, 0x0);
                                    if (!(v27 != v25)) {
                                        u64 r3 = Fn_71005CA3C0(t0, a2);
                                        new ((frame + 0x0)) Result(Fn_Pose78F038_GetMatrix((u8*)v26 + 0xDD8));
                                        u64 v28 = At<u64>((void*)v26, 0xF30);
                                        if (!(v28 == 0)) {
                                            new ((frame + 0x30)) Result(Fn_7100947150(v28, (frame + 0x0), r3));
                                            u32 v29 = (u32)At<u8>(frame, 0x3C);
                                            if (!(v29 == 0)) {
                                                u64 v30 = At<u64>(frame, 0x30);
                                                At<u64>(a4, 0x0) = v30;
                                                u32 v31 = At<u32>(frame, 0x38);
                                                At<u32>(a4, 0x8) = v31;
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            u64 v32 = At<u64>((void*)t0, 0x38);
                            u32 v33 = At<u32>((void*)t0, 0x40);
                            At<u32>(a4, 0x8) = v33;
                            At<u64>(a4, 0x0) = v32;
                        }
                        m24 = 0x1;
                        break;
                    }
                }
            }
            m27 = m24;
        }
        m30 = m27;
    } else {
        u64 v34 = At<u64>((void*)t0, 0x8);
        u32 v35 = At<u32>((void*)t0, 0x10);
        At<u32>(a4, 0x8) = v35;
        At<u64>(a4, 0x0) = v34;
        m30 = 0x0;
    }
    return m30;
}

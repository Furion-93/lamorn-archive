// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 SurfaceCentreP(u64, void*) __asm__("Fn_71005CA3C0");
Result Fn_7100947150(u64, void*, u64) __asm__("Fn_7100947150");
Result Pose78F038_GetMatrix(void*) __asm__("_ZNK10Pose78F0389GetMatrixEv");

struct Obj946DC0;

u32 Init946DC0(Obj946DC0* self, u8* a1, u8* a2, u8* a3, u8* a4);

// 0x7100946DC0
u32 Init946DC0(Obj946DC0* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x40];
    u64 v0 = At<u64>(a2, 0x968);
    u32 v1 = At<u32>(a1, 0);
    u64 rt1 = v0 + 0x48;
    u64 t0 = (At<u32>(v0, 0x30) != v1) ? v0 : rt1;
    u32 v3 = At<u32>(a3, 0);
    u32 m30;
    if (v3 == 1) {
        u64 v4 = (u64)(s32)At<u32>(a2, 0x48);
        u32 m27;
        if ((u32)v4 == 0) {
            At<u32>(a3, 0) = 2;
            u32 v5 = At<u8>(t0, 0x44);
            if (v5 == 0) {
                u64 v6 = At<u64>(t0, 0x8);
                At<u32>(a4, 0x8) = At<u32>(t0, 0x10);
                At<u64>(a4, 0) = v6;
                u32 v8 = At<u32>(t0, 0x30);
                if (!((u32)(v8 + 1) == 0)) {
                    u64 t1 = (u64)v8 & 0x7FFull;
                    u8* t2 = (u8*)((u64)((u64)self + (t1 << 3)));
                    u8* v9 = At<u8*>(t2, 0x10);
                    if (v9 != 0) {
                        if (At<u32>(v9, 0) == v8) {
                            u64 r0 = SurfaceCentreP(t0, a2);
                            new (frame) Result(Pose78F038_GetMatrix(v9 + 0xDD8));
                            u64 v11 = At<u64>(v9, 0xF30);
                            if (v11 != 0) {
                                new (frame + 0x30) Result(Fn_7100947150(v11, frame, r0));
                                if (At<u8>(frame, 0x3C) != 0) {
                                    u64 v13 = At<u64>(frame, 0x30);
                                    At<u64>(a4, 0) = v13;
                                    At<u32>(a4, 0x8) = At<u32>(frame, 0x38);
                                }
                            }
                        }
                    }
                }
            } else {
                u64 v15 = At<u64>(t0, 0x38);
                At<u32>(a4, 0x8) = At<u32>(t0, 0x40);
                At<u64>(a4, 0) = v15;
            }
            m27 = 1;
        } else {
            f32 v17 = G_71013BEEAC;
            u32 m24;
            u64 l0 = (v4 + (v4 << 3)) << 4;
            u64 l1 = v0;
            for (;;) {
                u8* t5 = (u8*)((u64)((At<u32>(l1, 0x30) != v1) ? l1 : (l1 + 0x48)));
                if (!(__builtin_fabsf(At<f32>(t5, 0x14)) < v17)) {
                    u64 v20 = At<u64>(t0, 0x8);
                    u32 v21 = At<u32>(t0, 0x10);
                    At<u32>(a4, 0x8) = v21;
                    At<u64>(a4, 0) = v20;
                    m24 = 0;
                    break;
                } else {
                    u64 t7 = l0 - 0x90ull;
                    if (l0 == 0x90ull) {
                        At<u32>(a3, 0) = 2;
                        if (At<u8>(t0, 0x44) == 0) {
                            u64 v23 = At<u64>(t0, 0x8);
                            At<u32>(a4, 0x8) = At<u32>(t0, 0x10);
                            At<u64>(a4, 0) = v23;
                            u32 v25 = At<u32>(t0, 0x30);
                            if (!((u32)(v25 + 1) == 0)) {
                                u8* t9 = (u8*)((u64)((u64)self + (((u64)v25 & 0x7FFull) << 3)));
                                u8* v26 = At<u8*>(t9, 0x10);
                                if (v26 != 0) {
                                    if (At<u32>(v26, 0) == v25) {
                                        u64 r3 = SurfaceCentreP(t0, a2);
                                        new (frame) Result(Pose78F038_GetMatrix(v26 + 0xDD8));
                                        u64 v28 = At<u64>(v26, 0xF30);
                                        if (v28 != 0) {
                                            new (frame + 0x30) Result(Fn_7100947150(v28, frame, r3));
                                            u32 v29 = At<u8>(frame, 0x3C);
                                            if (v29 != 0) {
                                                At<u64>(a4, 0) = At<u64>(frame, 0x30);
                                                At<u32>(a4, 0x8) = At<u32>(frame, 0x38);
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            u64 v32 = At<u64>(t0, 0x38);
                            u32 v33 = At<u32>(t0, 0x40);
                            At<u32>(a4, 0x8) = v33;
                            At<u64>(a4, 0) = v32;
                        }
                        m24 = 1;
                        break;
                    }
                    l0 = t7;
                    l1 = (u64)l1 + 0x90;
                }
            }
            m27 = m24;
        }
        m30 = m27;
    } else {
        u64 v34 = At<u64>(t0, 0x8);
        At<u32>(a4, 0x8) = At<u32>(t0, 0x10);
        At<u64>(a4, 0) = v34;
        m30 = 0;
    }
    return m30;
}

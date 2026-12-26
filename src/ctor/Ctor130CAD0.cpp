// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_7100AF3D54(u64, void*) __asm__("Fn_7100AF3D54");
u64 Fn_710130D23C(void*, u64, u64, void*) __asm__("Fn_710130D23C");
Result NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
u64 ResolveTargetDF31EC16(void*, u64) __asm__("_Z21ResolveTargetDF31EC16P11ObjectTablej");

struct Obj130CAD0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

struct Arg2_130CAD0 {
    u64 mUnk00;  // 0x00
};

u64 Fn_710130CAD0(Obj130CAD0* self, u8* a1, Arg2_130CAD0* a2) __asm__("Fn_710130CAD0");

// 0x710130CAD0
u64 Fn_710130CAD0(Obj130CAD0* self, u8* a1, Arg2_130CAD0* a2) {
    alignas(16) u8 frame[0x30];
    u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
    u64 v1 = (u64)VtableEntry(t0, 0x20);
    u64 m43;
    if (v1 == 0) {
        m43 = (u64)self;
    } else {
        u64 r0 = ResolveTargetDF31EC16(a1, (u64)At<u32>((u8*)self->mUnk20, 0x18));
        f32 m28;
        f32 m30;
        f32 m29;
        if (r0 == 0) {
            m28 = 0.0f;
            m30 = 0.0f;
            m29 = 0.0f;
        } else {
            u8* v4 = (u8*)a2->mUnk00;
            f32 m25;
            f32 m27;
            f32 m26;
            if (v4 == 0) {
                m25 = 0.0f;
                m27 = 0.0f;
                m26 = 0.0f;
            } else {
                u32 v5 = At<u32>(v4, 0x8);
                f32 m22;
                f32 m24;
                f32 m23;
                if (v5 != 0x5AA162C2u) {
                    m22 = 0.0f;
                    m24 = 0.0f;
                    m23 = 0.0f;
                } else {
                    u32 v6 = At<u32>(v4, 0xC);
                    u32 m18;
                    if (v6 == 1) {
                        u64 v9 = At<u64>(At<u8*>(At<u8*>((void*)r0, 0x8), 0x18), 0x18);
                        u64 v10 = At<u64>((void*)v9, 0x8);
                        u32 v11 = (u32)At<u16>((void*)v10, 0);
                        u32 m4;
                        if ((u64)v11 == 0) {
                            m4 = 0xFFFFFFFF;
                        } else {
                            u32 m0;
                            u64 l0 = 0;
                            for (;;) {
                                u8* t1 = (u8*)((u64)&((f32*)(v10 + 0x8))[l0]);
                                if (At<u32>(t1, 0) == 0x5147C70Au) {
                                    u8* t3 = (u8*)((u64)(v9 + (u64)((s64)(l0 << 32) >> 30)));
                                    m0 = At<u32>(t3, 0x10);
                                    break;
                                } else {
                                    if ((u64)v11 != (u64)((u64)l0 + 0x1)) {
                                        l0 = (u64)((u64)l0 + 0x1);
                                        continue;
                                    } else {
                                        m0 = 0xFFFFFFFF;
                                        break;
                                    }
                                }
                            }
                            m4 = m0;
                        }
                        m18 = m4;
                    } else {
                        u32 m14;
                        if (v6 != 0) {
                            m14 = 0xFFFFFFFF;
                        } else {
                            u64 v16 = At<u64>(At<u8*>(At<u8*>((void*)r0, 0x8), 0x18), 0x18);
                            u64 v17 = At<u64>((void*)v16, 0x8);
                            u32 v18 = (u32)At<u16>((void*)v17, 0);
                            u32 m11;
                            if ((u64)v18 == 0) {
                                m11 = 0xFFFFFFFF;
                            } else {
                                u32 m7;
                                u64 l1 = 0;
                                for (;;) {
                                    u8* t4 = (u8*)((u64)&((f32*)(v17 + 0x8))[l1]);
                                    if (At<u32>(t4, 0) == 0xDD513D75u) {
                                        u8* t6 = (u8*)((u64)(v16 + (u64)((s64)(l1 << 32) >> 30)));
                                        m7 = At<u32>(t6, 0x10);
                                        break;
                                    } else {
                                        if ((u64)v18 != (u64)((u64)l1 + 0x1)) {
                                            l1 = (u64)((u64)l1 + 0x1);
                                            continue;
                                        } else {
                                            m7 = 0xFFFFFFFF;
                                            break;
                                        }
                                    }
                                }
                                m11 = m7;
                            }
                            m14 = m11;
                        }
                        m18 = m14;
                    }
                    new ((frame + 0)) Result(NodeMatrixA7714(r0, (u64)m18));
                    f32 v21 = At<f32>(frame, 0xC);
                    f32 v22 = At<f32>(frame, 0x1C);
                    f32 v23 = At<f32>(frame, 0x2C);
                    m22 = v21;
                    m24 = v22;
                    m23 = v23;
                }
                m25 = m22;
                m27 = m24;
                m26 = m23;
            }
            m28 = m25;
            m30 = m27;
            m29 = m26;
        }
        u64 r2 = Fn_7100AF3D54(v1, a1);
        u64 m40;
        if (r2 == 0) {
            m40 = r2;
        } else {
            u64 r3 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)r2, 0), 0x10)))(r2);
            u64 m38;
            if ((u32)r3 != 0xDE31AF6Cu) {
                m38 = r3;
            } else {
                u8* v26 = (u8*)self->mUnk20;
                void* m32;
                if (v26 != 0) {
                    m32 = v26 + 0x18;  // cold
                } else {
                    m32 = kNoParam;
                }
                u32 v27 = At<u32>((void*)m32, 0);
                u32 v28 = At<u32>((void*)r2, 0xB8);
                At<f32>(frame, 0) = m28;
                At<f32>(frame, 0x4) = m30;
                At<f32>(frame, 0x8) = m29;
                Fn_710130D23C(a1, (u64)v27, (u64)v28, (frame + 0));
                u8* v29 = (u8*)self->mUnk20;
                void* m33;
                if (v29 != 0) {
                    m33 = v29 + 0x18;  // cold
                } else {
                    m33 = kNoParam;
                }
                u32 v30 = At<u32>((void*)m33, 0);
                u32 v31 = At<u32>((void*)r2, 0xC4);
                At<f32>(frame, 0) = m28;
                At<f32>(frame, 0x4) = m30;
                At<f32>(frame, 0x8) = m29;
                u64 r5 = Fn_710130D23C(a1, (u64)v30, (u64)v31, (frame + 0));
                m38 = r5;
            }
            m40 = m38;
        }
        m43 = m40;
    }
    return m43;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
extern u8 G_71019064F0[] __asm__("g_71019064F0") __attribute__((aligned(8)));
u64 Fn_710068F7E0(void*, u64) __asm__("Fn_710068F7E0");
u64 Fn_71008ABD88(void*) __asm__("Fn_71008ABD88");
void Fn_CollectLinked083558(void*, void*, u64, void*, void*) __asm__("_Z19CollectLinked083558P13LinkCtx083558P12LinkDb083558jP16LinkFilter083558P14U32Array083558");

struct Obj8ABBE8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u32 Fn_71008ABBE8(Obj8ABBE8* self, u8* a1) __asm__("Fn_71008ABBE8");

// 0x71008ABBE8
u32 Fn_71008ABBE8(Obj8ABBE8* self, u8* a1) {
    alignas(16) u8 frame[0x70];
    u32 v0 = At<u32>(G_71019064F0, 0);
    At<void*>(frame, 0x38) = G_7101809EB8;
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = 0x0;
    Fn_CollectLinked083558(self, (u8*)a1 + 0x38, (u64)v0, (frame + 0x38), (frame + 0x0));
    u32 v1 = At<u32>(frame, 0x0);
    u64 v2 = At<u64>(frame, 0x8);
    if (v2 != 0) {
        HeapFree((void*)v2);
    }
    u32 m30;
    if (v1 == 0) {
        u64 v9 = self->mUnk30;
        u32 v10 = (u32)At<u8>((void*)v9, 0x30);
        u32 m25;
        if (v10 != 0) {
            u64 v11 = self->mUnk20;
            f32 v12 = At<f32>((void*)v9, 0x24);
            u64 v13 = At<u64>((void*)v11, 0x38);
            u64 r2 = Fn_710068F7E0((u8*)a1 + 0x38, 0x12);
            u64 v14 = At<u64>((void*)r2, 0x8);
            u64 v15 = (u64)(s32)At<u32>((void*)r2, 0x0);
            u64 t5 = (u64)&((Stride<16>*)(v14))[v15];
            At<u64>(frame, 0x8) = t5;
            u32 m21;
            if ((u32)v15 == 0) {
                m21 = 0x0;
            } else {
                f32 t6 = v12 * v12;
                u64 t7 = (u64)(v15 << 4);
                u32 m16;
                u64 l0 = v14;
                u64 l1 = t7;
                for (;;) {
                    u64 v16 = At<u64>((void*)l0, 0x0);
                    if (v16 == 0) {
                        u64 t8 = (u64)(l1 - 0x10ull);
                        if (l1 != 0x10ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x10);
                            u64 nl1 = t8;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m16 = 0x0;
                            break;
                        }
                    } else {
                        u64 v17 = At<u64>((void*)v16, 0x10);
                        if (v17 != 0) {
                            At<u64>(frame, 0x0) = l0;
                            At<u64>(frame, 0x10) = v17;
                            At<void*>(frame, 0x18) = (u8*)v16 + 0x10;
                            At<u8>(frame, 0x30) = 0x1;
                            At<u64>(frame, 0x20) = 0x0;
                            At<void*>(frame, 0x28) = (u8*)v16 + 0x10;
                            u32 m12;
                            for (;;) {
                                u64 r3 = Fn_71008ABD88((frame + 0x0));
                                u32 v18 = (u32)At<u8>((void*)r3, 0x1C);
                                u32 t9 = (u32)(v18 & 0xF8u);
                                u32 v19 = At<u32>((void*)r3, 0x3C);
                                if ((t9 == 0xD8u) ? (s32)v19 <= (s32)0x0u : 0) {
                                    u64 v20 = At<u64>((void*)r3, 0x20);
                                    f32 v21 = At<f32>((void*)v13, 0x3C);
                                    f32 v22 = At<f32>((void*)v13, 0x40);
                                    u64 v23 = At<u64>((void*)v20, 0x38);
                                    f32 v24 = At<f32>((void*)v23, 0x3C);
                                    f32 v25 = At<f32>((void*)v23, 0x40);
                                    f32 t10 = v25 - v22;
                                    f32 v26 = At<f32>((void*)v13, 0x44);
                                    f32 t11 = v24 - v21;
                                    f32 v27 = At<f32>((void*)v23, 0x44);
                                    [[gnu::nodebug]] f32 t12 = t10 * t10;
                                    f32 t13 = v27 - v26;
                                    f32 t14 = __builtin_elementwise_fma(t11, t11, t12);
                                    f32 t15 = __builtin_elementwise_fma(t13, t13, t14);
                                    if (!(t15 > t6)) {
                                        m12 = 0x1;
                                        break;
                                    } else {
                                        u32 v28 = (u32)At<u8>(frame, 0x30);
                                        if (v28 == 0) {
                                            m12 = 0x0;
                                            break;
                                        } else {
                                            continue;
                                        }
                                    }
                                } else {
                                    u32 v29 = (u32)At<u8>(frame, 0x30);
                                    if (v29 == 0) {
                                        m12 = 0x0;
                                        break;
                                    } else {
                                        continue;
                                    }
                                }
                            }
                            m16 = m12;
                            break;
                        } else {
                            u64 t16 = (u64)(l1 - 0x10ull);
                            if (l1 != 0x10ull) {
                                u64 nl0 = (u64)((u64)l0 + 0x10);
                                u64 nl1 = t16;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m16 = 0x0;
                                break;
                            }
                        }
                    }
                }
                m21 = m16;
            }
            m25 = m21;
        } else {
            m25 = 0x0;
        }
        m30 = m25;
    } else {
        m30 = 0x1;
    }
    return m30;
}

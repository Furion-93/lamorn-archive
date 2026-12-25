// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71008BA440(void*, void*) __asm__("Fn_71008BA440");
u64 Fn_71008BA48C(void*, void*) __asm__("Fn_71008BA48C");
u64 Fn_Id8BA41C_IsFree(u64) __asm__("_ZNK8Id8BA41C6IsFreeEv");

struct Obj8BA324 {
    u8 mPad0[0x2];
    u16 mUnk02;  // 0x02
};

u32 Fn_71008BA324(Obj8BA324* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_71008BA324");

// 0x71008BA324
u32 Fn_71008BA324(Obj8BA324* self, u8* a1, u8* a2, f32 f0) {
    alignas(8) u8 loc8[0x8];
    u32 v0 = (u32)self->mUnk02;
    void* m68;
    if (v0 != 0xFFFFu) {
        void* m52;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)v0;
        for (;;) {
            u64 t0 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l2 * (u64)(u64)(u32)0x58u);
            u64 v1 = At<u64>((void*)t0, 0x90);
            u64 r0 = Fn_Id8BA41C_IsFree(v1);
            u64 m40;
            void* m42;
            if ((((u32)r0 >> 0) & 1) != 0) {
                m40 = r0;
                m42 = a1;
            } else {
                u64 t1 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l2 * (u64)(u64)(u32)0x58u);
                u32 v2 = At<u32>(a2, 0x0);
                u32 v3 = At<u32>((void*)t1, 0x9C);
                u64 m31;
                void* m33;
                if (v3 != v2) {
                    m31 = r0;
                    m33 = a1;
                } else {
                    u64 t2 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l2 * (u64)(u64)(u32)0x58u);
                    u32 v4 = At<u32>(a2, 0x14);
                    u32 v5 = At<u32>((void*)t2, 0xB0);
                    u64 m22;
                    void* m24;
                    if (v5 != v4) {
                        m22 = r0;
                        m24 = a1;
                    } else {
                        u32 v6 = At<u32>((void*)v1, 0x30);
                        u32 v7 = At<u32>(a2, 0x88);
                        u64 m13;
                        void* m15;
                        if (v6 != v7) {
                            m13 = r0;
                            m15 = a1;
                        } else {
                            u32 v8 = At<u32>((void*)v1, 0x34);
                            u32 v9 = At<u32>(a2, 0x90);
                            u64 m4;
                            void* m6;
                            if (v8 != v9) {
                                m4 = r0;
                                m6 = a1;
                            } else {
                                u64 v10 = (u64)(s32)At<u32>(a1, 0x0);
                                Fn_71008BA440(a1, (u8*)v10 + 0x1);
                                At<void*>(loc8, 0x0) = (u8*)t0 + 0x90;
                                u64 r2 = Fn_71008BA48C(a1, (loc8 + 0x0));
                                m4 = r2;
                                m6 = a1;
                            }
                            m13 = m4;
                            m15 = m6;
                        }
                        m22 = m13;
                        m24 = m15;
                    }
                    m31 = m22;
                    m33 = m24;
                }
                m40 = m31;
                m42 = m33;
            }
            u64 t3 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)l2 * (u64)(u64)(u32)0x58u);
            u32 v11 = (u32)At<u16>((void*)t3, 0x9A);
            if (v11 == 0xFFFFu) {
                m52 = m42;
                break;
            } else {
                u64 nl1 = m40;
                u64 nl2 = (u64)v11;
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
        m68 = m52;
    } else {
        m68 = a1;
    }
    u32 v12 = At<u32>((void*)m68, 0x0);
    u32 t4 = (u32)((v12 != 0x0u) ? 1 : 0);
    return t4;
}

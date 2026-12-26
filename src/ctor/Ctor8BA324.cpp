// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71008BA440(void*, void*) __asm__("Fn_71008BA440");
u64 Fn_71008BA48C(void*, void*) __asm__("Fn_71008BA48C");
u64 Id8BA41C_IsFree(u64) __asm__("_ZNK8Id8BA41C6IsFreeEv");

struct Obj8BA324 {
    u8 mPad00[0x2];
    u16 mUnk02;  // 0x02
};

struct Arg2_8BA324 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x10];
    u32 mUnk14;  // 0x14
    u8 mPad18[0x70];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u32 mUnk90;  // 0x90
};

u32 Fn_71008BA324(Obj8BA324* self, u8* a1, Arg2_8BA324* a2, f32 f0) __asm__("Fn_71008BA324");

// 0x71008BA324
u32 Fn_71008BA324(Obj8BA324* self, u8* a1, Arg2_8BA324* a2, f32 f0) {
    alignas(8) u8 loc8[8];
    u32 v0 = self->mUnk02;
    void* m68;
    if (v0 != 0xFFFFu) {
        void* m52;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = (u64)v0;
        for (;;) {
            u8* t0 = (u8*)((u64)((u64)self + (u64)(u32)l2 * (u64)(u32)0x58u));
            u64 v1 = At<u64>(t0, 0x90);
            u64 r0 = Id8BA41C_IsFree(v1);
            u64 m40;
            void* m42;
            if ((((u32)r0 >> 0) & 1) != 0) {
                m40 = r0;
                m42 = a1;
            } else {
                u8* t1 = (u8*)((u64)((u64)self + (u64)(u32)l2 * (u64)(u32)0x58u));
                u32 v2 = a2->mUnk00;
                u32 v3 = At<u32>(t1, 0x9C);
                u64 m31;
                void* m33;
                if (v3 != v2) {
                    m31 = r0;
                    m33 = a1;
                } else {
                    u8* t2 = (u8*)((u64)((u64)self + (u64)(u32)l2 * (u64)(u32)0x58u));
                    u32 v4 = a2->mUnk14;
                    u32 v5 = At<u32>(t2, 0xB0);
                    u64 m22;
                    void* m24;
                    if (v5 != v4) {
                        m22 = r0;
                        m24 = a1;
                    } else {
                        u32 v6 = At<u32>(v1, 0x30);
                        u32 v7 = a2->mUnk88;
                        u64 m13;
                        void* m15;
                        if (v6 != v7) {
                            m13 = r0;
                            m15 = a1;
                        } else {
                            u32 v8 = At<u32>(v1, 0x34);
                            u32 v9 = a2->mUnk90;
                            u64 m4;
                            void* m6;
                            if (v8 != v9) {
                                m4 = r0;
                                m6 = a1;
                            } else {
                                u8* v10 = (u8*)((u64)(s32)At<u32>(a1, 0));
                                Fn_71008BA440(a1, v10 + 0x1);
                                At<void*>(loc8, 0) = t0 + 0x90;
                                u64 r2 = Fn_71008BA48C(a1, loc8);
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
            u8* t3 = (u8*)((u64)((u64)self + (u64)(u32)l2 * (u64)(u32)0x58u));
            u32 v11 = At<u16>(t3, 0x9A);
            if (v11 == 0xFFFFu) {
                m52 = m42;
                break;
            }
            l1 = m40;
            l2 = (u64)v11;
        }
        m68 = m52;
    } else {
        m68 = a1;
    }
    u32 t4 = (u32)((At<u32>(m68, 0) != 0) ? 1 : 0);
    return t4;
}

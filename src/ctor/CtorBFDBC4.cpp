// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
u64 Fn_ResolveTarget29C0D4(u64, u64, s32, void*) __asm__("_Z19ResolveTarget29C0D4P10Self29C0D4P11EntityWorldiP11Xform29C0D4");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjBFDBC4 {
    u8 mPad0[0x134];
    u32 mUnk134;  // 0x134
};

struct RetBFDBC4 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

RetBFDBC4 InitBFDBC4(ObjBFDBC4* self, u64 a1);

// 0x7100BFDBC4
RetBFDBC4 InitBFDBC4(ObjBFDBC4* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    RetBFDBC4 ret;
    u32 v0 = self->mUnk134;
    u64 m16;
    if ((u32)(v0 + 0x1u) == 0) {
        ret.mUnk0C = 0x0;
        m16 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m14;
        if (v1 == 0) {
            ret.mUnk0C = 0x0;
            m14 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m12;
            if (v2 != v0) {
                ret.mUnk0C = 0x0;
                m12 = (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m10;
                if (t3 != 0x2u) {
                    ret.mUnk0C = 0x0;
                    m10 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u64 m8;
                    if ((u32)r0 != 0x931B692Fu) {
                        ret.mUnk0C = 0x0;
                        m8 = r0;
                    } else {
                        u32 v6 = At<u32>((void*)v1, 0x258);
                        u64 m6;
                        if (((v6 >> 31) & 1) != 0) {
                            ret.mUnk0C = 0x0;
                            m6 = r0;
                        } else {
                            u64 v7 = At<u64>((void*)v1, 0x30);
                            u32 v8 = At<u32>((void*)v7, 0x18);
                            u64 m4;
                            if ((s32)v8 <= (s32)v6) {
                                ret.mUnk0C = 0x0;
                                m4 = r0;
                            } else {
                                u64 v9 = At<u64>((void*)v7, 0x20);
                                u64 m2;
                                if (v9 == 0) {
                                    ret.mUnk0C = 0x0;
                                    m2 = r0;
                                } else {
                                    u64 t4 = (u64)(v9 + (u64)(u64)(u32)v6 * (u64)(u64)(u32)0x1D8u);
                                    u32 v10 = (u32)At<u8>((void*)t4, 0x1CF);
                                    u64 m0;
                                    if (v10 == 0) {
                                        ret.mUnk0C = 0x0;
                                        m0 = r0;
                                    } else {
                                        Fn_memcpy((frame + 0x0), G_71013C0168, 0x30);
                                        u64 r2 = Fn_ResolveTarget29C0D4(v1, a1, (u64)v6, (frame + 0x0));
                                        if ((((u32)r2 >> 0) & 1) == 0) {
                                            ret.mUnk0C = 0x0;
                                        } else {
                                            f32 v11 = At<f32>(frame, 0x8);
                                            ret.mUnk0C = 0x1;
                                            f32 v12 = At<f32>(frame, 0x18);
                                            ret.mUnk00 = v11;
                                            ret.mUnk04 = v12;
                                            f32 v13 = At<f32>(frame, 0x28);
                                            ret.mUnk08 = v13;
                                        }
                                        m0 = r2;
                                    }
                                    m2 = m0;
                                }
                                m4 = m2;
                            }
                            m6 = m4;
                        }
                        m8 = m6;
                    }
                    m10 = m8;
                }
                m12 = m10;
            }
            m14 = m12;
        }
        m16 = m14;
    }
    return ret;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kIdentity[] __asm__("g_71013C0168");
u64 ResolveTarget29C0D4(u64, u64, s32,
                        void*) __asm__("_Z19ResolveTarget29C0D4P10Self29C0D4P11EntityWorldiP11Xform29C0D4");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjBFDBC4 {
    u8 mPad00[0x134];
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
    if ((u32)(v0 + 1) == 0) {
        ret.mUnk0C = 0;
        m16 = (u64)self;
    } else {
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v0 & 0x1FFFFull)));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u64 v1 = At<u64>(t2, 0);
        u64 m14;
        if (v1 == 0) {
            ret.mUnk0C = 0;
            m14 = (u64)self;
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u64 m12;
            if (v2 != v0) {
                ret.mUnk0C = 0;
                m12 = (u64)self;
            } else {
                u32 t3 = At<u8>(v1, 0x1C) & 6;
                u64 m10;
                if (t3 != 2) {
                    ret.mUnk0C = 0;
                    m10 = (u64)self;
                } else {
                    u64 r0 = ((u64 (*)(u64))VtableEntry(v1, 0x10))(v1);
                    u64 m8;
                    if ((u32)r0 != 0x931B692Fu) {
                        ret.mUnk0C = 0;
                        m8 = r0;
                    } else {
                        u32 v6 = At<u32>(v1, 0x258);
                        u64 m6;
                        if (((v6 >> 31) & 1) != 0) {
                            ret.mUnk0C = 0;
                            m6 = r0;
                        } else {
                            u8* v7 = At<u8*>(v1, 0x30);
                            u32 v8 = At<u32>(v7, 0x18);
                            u64 m4;
                            if ((s32)v8 <= (s32)v6) {
                                ret.mUnk0C = 0;
                                m4 = r0;
                            } else {
                                u64 v9 = At<u64>(v7, 0x20);
                                u64 m2;
                                if (v9 == 0) {
                                    ret.mUnk0C = 0;
                                    m2 = r0;
                                } else {
                                    u8* t4 = (u8*)((u64)(v9 + (u64)(u32)v6 * (u64)(u32)0x1D8u));
                                    u32 v10 = At<u8>(t4, 0x1CF);
                                    u64 m0;
                                    if (v10 == 0) {
                                        ret.mUnk0C = 0;
                                        m0 = r0;
                                    } else {
                                        RawMemcpy(frame, kIdentity, 0x30);
                                        u64 r2 = ResolveTarget29C0D4(v1, a1, (u64)v6, frame);
                                        if ((((u32)r2 >> 0) & 1) == 0) {
                                            ret.mUnk0C = 0;
                                        } else {
                                            f32 v11 = At<f32>(frame, 0x8);
                                            ret.mUnk0C = 1;
                                            f32 v12 = At<f32>(frame, 0x18);
                                            ret.mUnk00 = v11;
                                            ret.mUnk04 = v12;
                                            ret.mUnk08 = At<f32>(frame, 0x28);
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

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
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

Result Fn_71000BA01C(void*) __asm__("Fn_71000BA01C");
u64 Fn_71000BA4E8(void*, u64) __asm__("Fn_71000BA4E8");
void Fn_71005AD6B4(void*) __asm__("Fn_71005AD6B4");
u64 Fn_GetDeviceBufferBytes(void*) __asm__("_Z20GetDeviceBufferBytesPv");

struct ObjBA3AC {
    u8 mPad0[0x28];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x10];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u8 mPad48[0xC];
    u32 mUnk54;  // 0x54
    u8 mPad58[0x4];
    u32 mUnk5C;  // 0x5C
    u8 mPad60[0x6];
    u8 mUnk66;  // 0x66
    u8 mPad67[0x21];
    u32 mUnk88;  // 0x88
};

u32 InitBA3AC(ObjBA3AC* self, u8* a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("_ZN14BufferedSource4InitEP11AudioDevicemj");

// 0x71000BA3AC
u32 InitBA3AC(ObjBA3AC* self, u8* a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x8];
    if ((u64)a1 == 0) {
        return 0x0;  // cold
    } else {
        u64 r0 = Fn_GetDeviceBufferBytes((u8*)a1 + 0x68);
        u32 v0 = self->mUnk40;
        u64 t0 = (u64)(((r0 > (u64)a2) ? (u64)a2 != 0x0ull : 0) ? (u64)a2 : r0);
        u32 m45;
        if (t0 < (u64)v0) {
            m45 = 0x0;  // warm 1
        } else {
            u64 t1 = (u64)((u64)v0 == 0 ? 0 : t0 / (u64)v0);
            u32 v1 = self->mUnk44;
            At<void*>(self, 0x20) = a1;
            u64 t2 = (u64)(((u64)a3 < (u64)v1) ? (u64)a3 : (u64)v1);
            u64 t3 = (u64)((t1 < (u64)v1) ? t1 : (u64)v1);
            u32 v2 = (u32)self->mUnk66;
            u64 m0;
            if (v2 == 0) {
                m0 = t3;
            } else {
                u32 v3 = self->mUnk5C;
                u32 v4 = self->mUnk54;
                u32 t4 = (u32)(v3 - v4);
                u32 t5 = (u32)(t4 + 0x1u);
                u64 t6 = (u64)((t3 < (u64)t5) ? t3 : (u64)t5);
                m0 = t6;
            }
            u64 r1 = Fn_71000BA4E8(self, m0);
            f32 m23;
            f32 m24;
            f32 m25;
            f32 m26;
            u32 m34;
            if ((((u32)r1 >> 0) & 1) == 0) {
                m23 = 0.0f;  // warm 1
                m24 = 0.0f;  // warm 1
                m25 = 0.0f;  // warm 1
                m26 = 0.0f;  // warm 1
                goto tail0;  // warm 1
            }
            {
                u64 v5 = (u64)(s32)self->mUnk88;
                if (t2 > v5) {
                    m23 = 0.0f;  // warm 1
                    m24 = 0.0f;  // warm 1
                    m25 = 0.0f;  // warm 1
                    m26 = 0.0f;  // warm 1
                    goto tail0;  // warm 1
                }
                new ((loc8 + 0x0)) Result(Fn_71000BA01C(self));
                u64 v6 = At<u64>(loc8, 0x0);
                At<u64>(loc8, 0x0) = 0x0;
                u64 v7 = self->mUnk28;
                u64 m22;
                f32 m16;
                f32 m17;
                f32 m18;
                f32 m19;
                if (v7 != v6) {
                    self->mUnk28 = v6;  // count 400
                    f32 m9;  // count 400
                    f32 m10;  // count 400
                    f32 m11;  // count 400
                    f32 m12;  // count 400
                    if (v7 == 0) {  // count 400
                        m9 = 0.0f;  // count 400
                        m10 = 0.0f;  // count 400
                        m11 = 0.0f;  // count 400
                        m12 = 0.0f;  // count 400
                    } else {  // count 400
                        u64 v8 = At<u64>((void*)v7, 0x0);  // count 400
                        u64 v9 = At<u64>((void*)v8, 0x8);  // count 400
                        Floats4f r3 = ((Floats4f (*)(u64))v9)(v7);  // count 400
                        u64 v10 = At<u64>(loc8, 0x0);  // count 400
                        f32 m3;  // count 400
                        f32 m4;  // count 400
                        f32 m5;  // count 400
                        f32 m6;  // count 400
                        if (v10 == 0) {  // count 400
                            m3 = r3.f0;  // count 400
                            m4 = r3.f1;  // count 400
                            m5 = r3.f2;  // count 400
                            m6 = r3.f3;  // count 400
                        } else {  // count 400
                            At<u64>(loc8, 0x0) = 0x0;  // count 400
                            u64 v11 = At<u64>((void*)v10, 0x0);  // count 400
                            u64 v12 = At<u64>((void*)v11, 0x8);  // count 400
                            Floats4f r4 = ((Floats4f (*)(u64))v12)(v10);  // count 400
                            m3 = r4.f0;  // count 400
                            m4 = r4.f1;  // count 400
                            m5 = r4.f2;  // count 400
                            m6 = r4.f3;  // count 400
                        }
                        m9 = m3;  // count 400
                        m10 = m4;  // count 400
                        m11 = m5;  // count 400
                        m12 = m6;  // count 400
                    }
                    u64 v13 = self->mUnk28;  // count 400
                    m22 = v13;  // count 400
                    m16 = m9;  // count 400
                    m17 = m10;  // count 400
                    m18 = m11;  // count 400
                    m19 = m12;  // count 400
                } else {
                    m22 = v6;
                    m16 = 0.0f;
                    m17 = 0.0f;
                    m18 = 0.0f;
                    m19 = 0.0f;
                }
                if (m22 == 0) {
                    m23 = m16;  // warm 1
                    m24 = m17;  // warm 1
                    m25 = m18;  // warm 1
                    m26 = m19;  // warm 1
                    goto tail0;  // warm 1
                }
                m34 = 0x1;
                goto tail2;
            }
            tail0:;
            {
                Fn_71005AD6B4(self);
                At<u64>(self, 0x20) = 0x0;
                m34 = 0x0;
            }
            tail2:;
            m45 = m34;
        }
        return m45;
    }
}

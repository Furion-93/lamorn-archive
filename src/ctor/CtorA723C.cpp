// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013BFA90[] __asm__("g_71013BFA90");
extern u8 G_71013BFAAC[] __asm__("g_71013BFAAC");
extern u8 G_71013BFAB4[] __asm__("g_71013BFAB4");
extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
extern u8 G_71013BFD58[] __asm__("g_71013BFD58");
Result Fn_LookAt12CDEC(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjA723C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x210];
    f32 mUnk248;  // 0x248
    u8 mPad24C[0x4];
    f32 mUnk250;  // 0x250
    u8 mPad254[0x4];
    f32 mUnk258;  // 0x258
    u8 mPad25C[0x4];
    f32 mUnk260;  // 0x260
    u8 mPad264[0x4];
    f32 mUnk268;  // 0x268
    u8 mPad26C[0x4];
    f32 mUnk270;  // 0x270
    f32 mUnk274;  // 0x274
    f32 mUnk278;  // 0x278
    f32 mUnk27C;  // 0x27C
};

struct RetA723C {
    u8 mPad0[0x18];
};

RetA723C Fn_71000A723C(ObjA723C* self, u8* a1) __asm__("Fn_71000A723C");

// 0x71000A723C
RetA723C Fn_71000A723C(ObjA723C* self, u8* a1) {
    alignas(4) u8 loc14[0x1C];
    alignas(8) u8 loc8[0xC];
    RetA723C ret;
    Fn_memcpy(&ret, (u8*)self + 0x244, 0x30);
    f32 v0 = At<f32>(a1, 0xC);
    f32 v1 = At<f32>(a1, 0x2C);
    f32 v2 = self->mUnk250;
    f32 t0 = v0 - v2;
    f32 v3 = self->mUnk270;
    f32 t1 = v1 - v3;
    f32 v4 = self->mUnk248;
    f32 v5 = self->mUnk258;
    At<f32>(loc14, 0xC) = v4;
    At<f32>(loc14, 0x10) = v5;
    u64 v6 = self->mUnk30;
    f32 v7 = At<f32>(a1, 0x1C);
    f32 v8 = self->mUnk268;
    u32 v9 = At<u32>((void*)v6, 0x70);
    f32 v10 = self->mUnk260;
    At<f32>(loc14, 0x14) = v8;
    f32 m6;
    f32 m7;
    f32 m5;
    if (v9 != 0x2u) {
        f32 t2 = v7 - v10;  // cold
        f32 m3;  // cold
        f32 m2;  // cold
        if (v9 == 0x1u) {  // cold
            u64 v11 = At<u64>(G_71013BFD50, 0);  // cold
            u32 v12 = At<u32>(G_71013BFD58, 0);  // cold
            At<u64>(loc14, 0xC) = v11;  // cold
            At<u32>(loc14, 0x14) = v12;  // cold
            m3 = t0;  // cold
            m2 = 0.0f;  // cold
        } else {
            f32 m0;  // warm 1
            if (v9 != 0x3u) {  // warm 1
                m0 = t0;  // warm 1
            } else {
                u64 v13 = At<u64>(G_71013BFAAC, 0);  // warm 2
                u32 v14 = At<u32>(G_71013BFAB4, 0);  // warm 2
                At<u64>(loc14, 0xC) = v13;  // warm 2
                At<u32>(loc14, 0x14) = v14;  // warm 2
                m0 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, -1.0609978955e-314));  // warm 2
            }
            m3 = m0;  // warm 3
            m2 = t1;  // warm 3
        }
        m6 = m3;  // warm 4
        m7 = t2;  // warm 4
        m5 = m2;  // warm 4
    } else {
        u64 v15 = At<u64>(G_71013BFA88, 0);
        u32 v16 = At<u32>(G_71013BFA90, 0);
        At<u64>(loc14, 0xC) = v15;
        At<u32>(loc14, 0x14) = v16;
        m6 = t0;
        m7 = 0.0f;
        m5 = t1;
    }
    f32 t3 = __builtin_fabsf(m6);
    f32 v17 = At<f32>(G_71013BEE0C, 0);
    f32 m30;
    f32 m31;
    f32 m29;
    if (!(t3 < v17)) {
        m30 = m6;
        m31 = m7;
        m29 = m5;
    } else {
        f32 t4 = __builtin_fabsf(m7);
        f32 m25;
        f32 m26;
        f32 m24;
        if (!(t4 < v17)) {
            m25 = m6;
            m26 = m7;
            m24 = m5;
        } else {
            f32 t5 = __builtin_fabsf(m5);
            f32 m21;
            f32 m22;
            f32 m20;
            if (t5 < v17) {
                f32 v18 = self->mUnk274;  // warm 5
                f32 t6 = __builtin_fabsf(v18);  // warm 5
                void* m17;  // warm 5
                void* m19;  // warm 5
                void* m18;  // warm 5
                if (t6 < v17) {  // warm 5
                    f32 v19 = self->mUnk278;  // warm 5
                    f32 t7 = __builtin_fabsf(v19);  // warm 5
                    void* m13;  // warm 5
                    void* m15;  // warm 5
                    void* m14;  // warm 5
                    if (!(t7 < v17)) {  // warm 5
                        m13 = (u8*)self + 0x27C;  // warm 5
                        m15 = (u8*)self + 0x278;  // warm 5
                        m14 = (u8*)self + 0x274;  // warm 5
                    } else {
                        f32 v20 = self->mUnk27C;  // warm 6
                        f32 t8 = __builtin_fabsf(v20);  // warm 6
                        void* m9;  // warm 6
                        void* m11;  // warm 6
                        void* m10;  // warm 6
                        if (!(t8 < v17)) {  // warm 6
                            m9 = (u8*)self + 0x27C;  // warm 6
                            m11 = (u8*)self + 0x278;  // warm 6
                            m10 = (u8*)self + 0x274;  // warm 6
                        } else {
                            m9 = (u8*)self + 0x26C;  // warm 7
                            m11 = (u8*)self + 0x25C;  // warm 7
                            m10 = (u8*)self + 0x24C;  // warm 7
                        }
                        m13 = m9;  // warm 8
                        m15 = m11;  // warm 8
                        m14 = m10;  // warm 8
                    }
                    m17 = m13;  // warm 9
                    m19 = m15;  // warm 9
                    m18 = m14;  // warm 9
                } else {
                    m17 = (u8*)self + 0x27C;  // warm 10
                    m19 = (u8*)self + 0x278;  // warm 10
                    m18 = (u8*)self + 0x274;  // warm 10
                }
                f32 v21 = At<f32>((void*)m17, 0x0);  // warm 11
                f32 v22 = At<f32>((void*)m19, 0x0);  // warm 11
                f32 v23 = At<f32>((void*)m18, 0x0);  // warm 11
                m21 = v23;  // warm 11
                m22 = v22;  // warm 11
                m20 = v21;  // warm 11
            } else {
                m21 = m6;
                m22 = m7;
                m20 = m5;
            }
            m25 = m21;
            m26 = m22;
            m24 = m20;
        }
        m30 = m25;
        m31 = m26;
        m29 = m24;
    }
    At<f32>(loc14, 0x0) = v0;
    At<f32>(loc14, 0x4) = v7;
    f32 t9 = v0 + m30;
    f32 t10 = v7 + m31;
    At<f32>(loc14, 0x8) = v1;
    f32 t11 = v1 + m29;
    At<f32>(loc8, 0x0) = t9;
    At<f32>(loc8, 0x4) = t10;
    At<f32>(loc8, 0x8) = t11;
    new (&ret) Result(Fn_LookAt12CDEC((loc14 + 0x0), (loc8 + 0x0), (loc14 + 0xC), 1.9073486328125e-06f, t10, t11, m29, m30, m31, v17));
    return ret;
}

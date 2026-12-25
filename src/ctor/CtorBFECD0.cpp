// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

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

extern ENGINE_API u8 G_71013BFD50[] __asm__("g_71013BFD50");
extern u8 G_71018F0BC8[] __asm__("g_71018F0BC8") __attribute__((aligned(8)));
u64 Fn_7100065570(void*, void*, u64, u64) __asm__("Fn_7100065570");
Floats4f Fn_7100152420(void*, void*, void*) __asm__("Fn_7100152420");
void Fn_7100216650(u64, void*, void*, u64, u32, u64) __asm__("Fn_7100216650");
u64 Fn_71003D9C68(u64, void*, u64) __asm__("Fn_71003D9C68");
u64 Fn_71004BEABC(u64, void*, u64) __asm__("Fn_71004BEABC");
Result Fn_QuatPosToMatrix285734(void*, void*) __asm__("_Z21QuatPosToMatrix285734PKfS0_");

struct ObjBFECD0 {
    u8 mPad0[0xA8];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x8];
    u32 mUnkB4;  // 0xB4
    u32 mUnkB8;  // 0xB8
};

u64 Fn_7100BFECD0(ObjBFECD0* self, u8* a1) __asm__("Fn_7100BFECD0");

// 0x7100BFECD0
u64 Fn_7100BFECD0(ObjBFECD0* self, u8* a1) {
    alignas(4) u8 loc24[0x7C];
    alignas(4) u8 loc14[0x10];
    alignas(8) u8 loc8[0xC];
    u32 v0 = At<u32>(G_71018F0BC8, 0);
    u64 r0 = Fn_7100065570(self, (u8*)a1 + 0x38, (u64)v0, 0xE5F0B0FD);
    u64 m20;
    if ((u32)((u32)r0 + 0x1u) == 0) {
        m20 = r0;
    } else {
        u32 t0 = (u32)((u32)r0 & 0x1FFFFu);
        u64 t1 = (u64)(((u64)t0 & 0xFFFFFFFF) << 4);
        u64 t2 = (u64)((u8*)a1 + 0x570160) + t1;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m16;
        if (v1 == 0) {
            m16 = r0;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m12;
            if (v2 != (u32)r0) {
                m12 = r0;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m8;
                if (t3 != 0x2u) {
                    m8 = r0;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r1 = ((u64 (*)(u64))v5)(v1);
                    u64 m4;
                    if ((u32)r1 != 0xC0366DC7u) {
                        m4 = r1;
                    } else {
                        u32 v6 = self->mUnkB4;
                        u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
                        u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                        u64 v7 = At<u64>((void*)t6, 0x0);
                        u64 v8 = At<u64>((void*)v7, 0x0);
                        u64 v9 = At<u64>((void*)v8, 0x10);
                        ((void (*)(u64))v9)(v7);
                        u64 r3 = Fn_71003D9C68(v7, a1, v1);
                        u64 m0;
                        if ((((u32)r3 >> 0) & 1) == 0) {
                            m0 = r3;
                        } else {
                            u64 v10 = At<u64>((void*)v1, 0x20);
                            u64 v11 = At<u64>((void*)v10, 0x38);
                            At<u32>(loc24, 0x58) = 0x40C90FDB;
                            f32 v12 = At<f32>((void*)v11, 0x8);
                            f32 v13 = At<f32>((void*)v11, 0x18);
                            At<f32>(loc24, 0x30) = v12;
                            At<f32>(loc24, 0x34) = v13;
                            f32 v14 = At<f32>((void*)v11, 0x28);
                            At<f32>(loc24, 0x38) = v14;
                            Floats4f r4 = Fn_7100152420(G_71013BFD50, (loc24 + 0x30), (loc24 + 0x58));
                            At<f32>(loc14, 0x8) = r4.f2;
                            At<f32>(loc14, 0xC) = r4.f3;
                            f32 v15 = At<f32>((void*)v11, 0x2C);
                            At<f32>(loc14, 0x0) = r4.f0;
                            At<f32>(loc14, 0x4) = r4.f1;
                            f32 v16 = At<f32>((void*)v11, 0xC);
                            f32 v17 = At<f32>((void*)v11, 0x1C);
                            At<f32>(loc8, 0x8) = v15;
                            At<f32>(loc8, 0x0) = v16;
                            At<f32>(loc8, 0x4) = v17;
                            new ((loc24 + 0x0)) Result(Fn_QuatPosToMatrix285734((loc14 + 0x0), (loc8 + 0x0)));
                            u32 v18 = self->mUnkA8;
                            u64 t7 = (u64)((u64)v18 & 0x1FFFFull);
                            u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];
                            u64 v19 = At<u64>((void*)t9, 0x0);
                            u64 v20 = At<u64>((void*)v19, 0x0);
                            u64 v21 = At<u64>((void*)v20, 0x10);
                            ((void (*)(u64))v21)(v19);
                            Fn_7100216650(v19, a1, (loc24 + 0x0), 0x1, 0x0, 0x0);
                            u32 v22 = self->mUnkB8;
                            u64 t10 = (u64)((u64)v22 & 0x1FFFFull);
                            u64 t12 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t10];
                            u64 v23 = At<u64>((void*)t12, 0x0);
                            u64 v24 = At<u64>((void*)v23, 0x0);
                            u64 v25 = At<u64>((void*)v24, 0x10);
                            ((void (*)(u64))v25)(v23);
                            u64 r9 = Fn_71004BEABC(v23, a1, 0x8);
                            m0 = r9;
                        }
                        m4 = m0;
                    }
                    m8 = m4;
                }
                m12 = m8;
            }
            m16 = m12;
        }
        m20 = m16;
    }
    return m20;
}

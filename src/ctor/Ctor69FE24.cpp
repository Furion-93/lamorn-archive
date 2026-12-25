// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
Floats3f Fn_710009BEF8(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710009BEF8");
Result Fn_71001F3140(void*) __asm__("Fn_71001F3140");
Floats4f Fn_7100341A94(void*, void*) __asm__("Fn_7100341A94");
void Fn_710069F8F8(void*, void*) __asm__("Fn_710069F8F8");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Obj69F96C_C1Efbi(void*, f32, u32, s32) __asm__("_ZN9Obj69F96CC1Efbi");
Floats4f Fn_QuatFromAxisAngle(void*, void*, f32, f32) __asm__("_Z17QuatFromAxisAngleRK5QVec3RKf");
Floats4f Fn_QuatMul(void*, void*) __asm__("_Z7QuatMulRK5QuatWS1_");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
void Fn_ReservePacked12HeapArray(void*, u64) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");
void Fn_b5_Dtor3E51B0(void*) __asm__("_ZN2b510Dtor3E51B0D1Ev");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj69FE24 {
    u8 mPad0[0x9C];
    f32 mUnk9C;  // 0x9C
    u8 mPadA0[0xC];
    f32 mUnkAC;  // 0xAC
    u8 mPadB0[0xC];
    f32 mUnkBC;  // 0xBC
    u8 mPadC0[0x1C];
    f32 mUnkDC;  // 0xDC
    u8 mPadE0[0x4];
    f32 mUnkE4;  // 0xE4
};

struct Ret69FE24 {
    f32 mUnk00;  // 0x00
    u8 mPad4[0x10];
    f32 mUnk14;  // 0x14
    u8 mPad18[0x10];
    f32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
};

Ret69FE24 Init69FE24(Obj69FE24* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710069FE24
Ret69FE24 Init69FE24(Obj69FE24* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc68[0x1B8];
    alignas(8) u8 loc58[0x10];
    alignas(8) u8 loc48[0x10];
    alignas(8) u8 loc38[0x10];
    alignas(8) u8 loc28[0x10];
    alignas(8) u8 loc8[0x20];
    Ret69FE24 ret;
    f32 v0 = self->mUnk9C;
    f32 v1 = At<f32>(a1, 0xC);
    f32 t0 = v1 - v0;
    u32 t1 = __builtin_bit_cast(u32, t0);
    if ((u32)(0x7F800000u & (u32)~t1) == 0) {
        ret.mUnk00 = 1.0f;  // cold
        At<u32>(&ret, 0x4) = 0x0;  // cold
        At<u32>(&ret, 0x8) = 0x0;  // cold
        At<u32>(&ret, 0xC) = 0x0;  // cold
        At<u32>(&ret, 0x10) = 0x0;  // cold
        ret.mUnk14 = 1.0f;  // cold
        At<u32>(&ret, 0x18) = 0x0;  // cold
        At<u32>(&ret, 0x1C) = 0x0;  // cold
        At<u32>(&ret, 0x20) = 0x0;  // cold
        At<u32>(&ret, 0x24) = 0x0;  // cold
        ret.mUnk28 = 1.0f;  // cold
        At<u32>(&ret, 0x2C) = 0x0;  // cold
        return ret;  // cold
    } else {
        f32 v2 = self->mUnkAC;
        f32 v3 = At<f32>(a1, 0x1C);
        f32 t2 = v3 - v2;
        u32 t3 = __builtin_bit_cast(u32, t2);
        if ((u32)(0x7F800000u & (u32)~t3) == 0) {
            ret.mUnk00 = 1.0f;  // cold
            At<u32>(&ret, 0x4) = 0x0;  // cold
            At<u32>(&ret, 0x8) = 0x0;  // cold
            At<u32>(&ret, 0xC) = 0x0;  // cold
            At<u32>(&ret, 0x10) = 0x0;  // cold
            ret.mUnk14 = 1.0f;  // cold
            At<u32>(&ret, 0x18) = 0x0;  // cold
            At<u32>(&ret, 0x1C) = 0x0;  // cold
            At<u32>(&ret, 0x20) = 0x0;  // cold
            At<u32>(&ret, 0x24) = 0x0;  // cold
            ret.mUnk28 = 1.0f;  // cold
            At<u32>(&ret, 0x2C) = 0x0;  // cold
            return ret;  // cold
        } else {
            f32 v4 = self->mUnkBC;
            f32 v5 = At<f32>(a1, 0x2C);
            f32 t4 = v5 - v4;
            u32 t5 = __builtin_bit_cast(u32, t4);
            if ((u32)(0x7F800000u & (u32)~t5) == 0) {
                ret.mUnk00 = 1.0f;  // cold
                At<u32>(&ret, 0x4) = 0x0;  // cold
                At<u32>(&ret, 0x8) = 0x0;  // cold
                At<u32>(&ret, 0xC) = 0x0;  // cold
                At<u32>(&ret, 0x10) = 0x0;  // cold
                ret.mUnk14 = 1.0f;  // cold
                At<u32>(&ret, 0x18) = 0x0;  // cold
                At<u32>(&ret, 0x1C) = 0x0;  // cold
                At<u32>(&ret, 0x20) = 0x0;  // cold
                At<u32>(&ret, 0x24) = 0x0;  // cold
                ret.mUnk28 = 1.0f;  // cold
                At<u32>(&ret, 0x2C) = 0x0;  // cold
                return ret;  // cold
            } else {
                f32 t6 = t2 * t2;
                f32 t7 = __builtin_elementwise_fma(t0, t0, t6);
                f32 v6 = At<f32>(G_71013BE960, 0);
                f32 t8 = __builtin_elementwise_fma(t4, t4, t7);
                if (!(t8 >= v6)) {
                    ret.mUnk00 = 1.0f;
                    At<u32>(&ret, 0x4) = 0x0;
                    At<u32>(&ret, 0x8) = 0x0;
                    At<u32>(&ret, 0xC) = 0x0;
                    At<u32>(&ret, 0x10) = 0x0;
                    ret.mUnk14 = 1.0f;
                    At<u32>(&ret, 0x18) = 0x0;
                    At<u32>(&ret, 0x1C) = 0x0;
                    At<u32>(&ret, 0x20) = 0x0;
                    At<u32>(&ret, 0x24) = 0x0;
                    ret.mUnk28 = 1.0f;
                    At<u32>(&ret, 0x2C) = 0x0;
                    return ret;
                } else {
                    f32 v7 = self->mUnkDC;
                    if (v7 <= 0.0f) {
                        Fn_memcpy(&ret, a1, 0x30);  // cold
                        return ret;  // cold
                    } else {
                        f32 v8 = self->mUnkE4;
                        f32 v9 = At<f32>(a2, 0xA8);
                        f32 t9 = v8 * v9;
                        Floats3f r1 = Fn_710009BEF8(a2, t9, v9, 0.0f, v5, t6, 1.0f, f6, f7);
                        At<f32>(loc8, 0x8) = r1.f1;
                        At<f32>(loc8, 0xC) = r1.f0;
                        At<f32>(loc8, 0x4) = r1.f2;
                        new ((loc68 + 0x12C)) Result(Fn_71001F3140((u8*)self + 0x90));
                        new ((loc68 + 0x120)) Result(Fn_71001F3140(a1));
                        f32 v10 = At<f32>(loc68, 0x130);
                        f32 v11 = At<f32>(loc68, 0x124);
                        f32 v12 = At<f32>(G_71013BE4D4, 0);
                        f32 t10 = v10 * v12;
                        f32 t11 = v11 * v12;
                        f32 t12 = __builtin_fabsf(t10 - t11);
                        f32 m1;
                        if (!(t12 < 180.0f)) {
                            u32 m0;  // cold
                            if (v10 > v11) {  // cold
                                m0 = 0x43B40000;  // cold
                            } else {
                                m0 = 0xC3B40000;  // cold
                            }
                            f32 t13 = __builtin_bit_cast(f32, m0);  // cold
                            f32 t14 = t11 + t13;  // cold
                            m1 = t14;  // cold
                        } else {
                            m1 = t11;
                        }
                        f32 v13 = At<f32>(loc68, 0x120);
                        f32 t15 = m1 - t10;
                        f32 v14 = At<f32>(loc68, 0x128);
                        f32 v15 = At<f32>(loc68, 0x12C);
                        f32 v16 = At<f32>(loc68, 0x134);
                        f32 t16 = v15 * v12;
                        f32 t17 = v13 * v12;
                        f32 t18 = t15 / 3.0f;
                        f32 t19 = v16 * v12;
                        f32 t20 = v14 * v12;
                        At<f32>(loc68, 0x114) = t16;
                        At<f32>(loc68, 0x118) = t10;
                        f32 t21 = t17 - t16;
                        f32 t22 = t20 - t19;
                        At<f32>(loc68, 0x108) = t17;
                        At<f32>(loc68, 0x10C) = m1;
                        At<f32>(loc68, 0x11C) = t19;
                        At<f32>(loc68, 0x110) = t20;
                        f32 t23 = t10 + t18;
                        f32 t24 = t21 / 3.0f;
                        f32 t25 = m1 - t18;
                        f32 t26 = t16 + t24;
                        At<f32>(loc68, 0xFC) = t26;
                        At<f32>(loc68, 0x100) = t23;
                        f32 t27 = t22 / 3.0f;
                        f32 t28 = t19 + t27;
                        At<f32>(loc68, 0x104) = t28;
                        f32 t29 = t17 - t24;
                        At<f32>(loc68, 0xF0) = t29;
                        At<f32>(loc68, 0xF4) = t25;
                        f32 t30 = t20 - t27;
                        At<f32>(loc68, 0xF8) = t30;
                        Fn_Obj69F96C_C1Efbi((loc68 + 0x10), 1.0f, 0x0, 0x3);
                        At<u64>(loc68, 0x0) = 0x0;
                        At<u64>(loc68, 0x8) = 0x0;
                        Fn_ReservePacked12HeapArray((loc68 + 0x0), 0x4);
                        Fn_710069F8F8((loc68 + 0x0), (loc68 + 0x114));
                        Fn_710069F8F8((loc68 + 0x0), (loc68 + 0xFC));
                        Fn_710069F8F8((loc68 + 0x0), (loc68 + 0xF0));
                        Fn_710069F8F8((loc68 + 0x0), (loc68 + 0x108));
                        Floats4f r10 = Fn_7100341A94((loc68 + 0x10), (loc68 + 0x0));
                        f32 v17 = self->mUnkE4;
                        f32 v18 = At<f32>(loc68, 0xB8);
                        f32 t31 = v17 * v18;
                        Floats3f r11 = Fn_710009BEF8((loc68 + 0x10), t31, v18, r10.f2, r10.f3, 0.0f, 0.0f, 0.0f, 0.0f);
                        f32 v19 = At<f32>(G_71013BEF24, 0);
                        f32 v20 = At<f32>(G_71013BEE04, 0);
                        f32 t32 = r11.f1 * v19;
                        f32 t33 = r11.f0 * v19;
                        f32 v21 = At<f32>(G_71013BE478, 0);
                        f32 t34 = t32 * v20;
                        f32 t35 = __builtin_bit_cast(f32, (u32)(t34 != t34 ? 0 : t34 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t34 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t34));
                        f32 t36 = (f32)__builtin_bit_cast(s32, t35);
                        f32 t37 = __builtin_elementwise_fma(-(t36), v21, t32);
                        f32 t38 = t37 + v21;
                        f32 t39 = (t37 < 0.0f) ? t38 : t37;
                        f32 t40 = r11.f2 * v19;
                        At<f32>(loc68, 0x190) = t40;
                        At<f32>(loc68, 0x194) = t33;
                        Floats4f r12 = Fn_QuatFromAxisAngle(G_71013BFD50, (loc68 + 0x190), t40, t37);
                        At<f32>(loc58, 0x0) = r12.f0;
                        At<f32>(loc58, 0x4) = r12.f1;
                        At<f32>(loc58, 0x8) = r12.f2;
                        At<f32>(loc58, 0xC) = r12.f3;
                        Floats4f r13 = Fn_QuatFromAxisAngle((G_71013BFA88 + 0x18), (loc68 + 0x194), r12.f0, r12.f1);
                        At<f32>(loc48, 0x0) = r13.f0;
                        At<f32>(loc48, 0x4) = r13.f1;
                        f32 t41 = t39 * v12;
                        At<f32>(loc48, 0x8) = r13.f2;
                        At<f32>(loc48, 0xC) = r13.f3;
                        f32 t42 = t41 * v19;
                        At<f32>(loc28, 0x0) = t42;
                        Floats4f r14 = Fn_QuatFromAxisAngle(G_71013BFA88, (loc28 + 0x0), t41, t42);
                        At<f32>(loc38, 0x0) = r14.f0;
                        At<f32>(loc38, 0x4) = r14.f1;
                        At<f32>(loc38, 0x8) = r14.f2;
                        At<f32>(loc38, 0xC) = r14.f3;
                        Floats4f r15 = Fn_QuatMul((loc38 + 0x0), (loc48 + 0x0));
                        At<f32>(loc8, 0x10) = r15.f0;
                        At<f32>(loc8, 0x14) = r15.f1;
                        At<f32>(loc8, 0x18) = r15.f2;
                        At<f32>(loc8, 0x1C) = r15.f3;
                        Floats4f r16 = Fn_QuatMul((loc8 + 0x10), (loc58 + 0x0));
                        At<f32>(loc28, 0x0) = r16.f0;
                        At<f32>(loc28, 0x4) = r16.f1;
                        At<f32>(loc28, 0x8) = r16.f2;
                        At<f32>(loc28, 0xC) = r16.f3;
                        Floats3f r17 = Fn_QuatRotate((loc28 + 0x0), G_71013BFD50);
                        At<f32>(loc8, 0x0) = r17.f0;
                        Floats3f r18 = Fn_QuatRotate((loc28 + 0x0), (G_71013BFA88 + 0x18));
                        Floats3f r19 = Fn_QuatRotate((loc28 + 0x0), G_71013BFA88);
                        u64 v22 = At<u64>(loc68, 0x8);
                        Fn_Free(v22);
                        Fn_b5_Dtor3E51B0((loc68 + 0x10));
                        f32 v23 = At<f32>(loc8, 0x0);
                        f32 v24 = At<f32>(loc8, 0x4);
                        f32 v25 = At<f32>(loc8, 0x8);
                        f32 v26 = At<f32>(loc8, 0xC);
                        ret.mUnk00 = r18.f0;
                        At<f32>(&ret, 0x4) = r19.f0;
                        At<f32>(&ret, 0x8) = v23;
                        At<f32>(&ret, 0xC) = v26;
                        At<f32>(&ret, 0x10) = r18.f1;
                        ret.mUnk14 = r19.f1;
                        At<f32>(&ret, 0x18) = r17.f1;
                        At<f32>(&ret, 0x1C) = v25;
                        At<f32>(&ret, 0x20) = r18.f2;
                        At<f32>(&ret, 0x24) = r19.f2;
                        ret.mUnk28 = r17.f2;
                        At<f32>(&ret, 0x2C) = v24;
                        return ret;
                    }
                }
            }
        }
    }
}

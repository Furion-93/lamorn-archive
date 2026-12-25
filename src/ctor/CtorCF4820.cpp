// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_7101A676D0[] __asm__("g_7101A676D0") __attribute__((aligned(8)));
extern u8 G_7101A67704[] __asm__("g_7101A67704") __attribute__((aligned(4)));
void Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u32 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
Result Fn_MatrixFromColumns650EBC(void*, void*, void*, void*) __asm__("_Z23MatrixFromColumns650EBCPK4Vec3S1_S1_S1_");
void Fn_MatrixOwner2857D8_SetMatrix(u64, void*) __asm__("_ZN17MatrixOwner2857D89SetMatrixEPK8Matrix34");
Floats3f Fn_RotateVector(u64, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");

struct ObjCF4820 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void Fn_7100CF4820(ObjCF4820* self, u8* a1) __asm__("Fn_7100CF4820");

// 0x7100CF4820
void Fn_7100CF4820(ObjCF4820* self, u8* a1) {
    alignas(4) u8 loc54[0xC];
    alignas(4) u8 loc24[0x30];
    alignas(8) u8 loc18[0xC];
    alignas(4) u8 locC[0xC];
    alignas(8) u8 loc0[0xC];
    u32 v0 = At<u32>(G_7101A67704, 0);
    u32 r0 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v0);
    void* m14;
    if ((u32)(r0 + 0x1u) == 0) {
        m14 = self;
    } else {
        u32 t0 = (u32)(r0 & 0x1FFFFu);
        u64 t1 = (u64)((u64)(u64)a1 + ((u64)(u32)t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        void* m11;
        if (v1 == 0) {
            m11 = self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            void* m8;
            if (v2 != r0) {
                m8 = self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                void* m5;
                if (t3 != 0x2u) {
                    m5 = self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x20);
                    void* m2;
                    if (v4 == 0) {
                        m2 = self;
                    } else {
                        u64 v5 = self->mUnk20;
                        u64 v6 = At<u64>((void*)v5, 0x38);
                        u64 v7 = self->mUnk30;
                        f32 v8 = At<f32>((void*)v6, 0xC);
                        f32 v9 = At<f32>((void*)v6, 0x1C);
                        f32 v10 = At<f32>((void*)v6, 0x2C);
                        Floats3f r1 = Fn_RotateVector(v6, (u8*)v7 + 0x4F8);
                        f32 t4 = v8 + r1.f0;
                        f32 t5 = v9 + r1.f1;
                        f32 t6 = v10 + r1.f2;
                        f32 v11 = At<f32>((void*)v6, 0x20);
                        f32 v12 = At<f32>((void*)v6, 0x24);
                        At<f32>(loc54, 0x0) = t4;
                        At<f32>(loc54, 0x4) = t5;
                        At<f32>(loc54, 0x8) = t6;
                        f32 v13 = At<f32>((void*)v6, 0x10);
                        f32 v14 = At<f32>((void*)v6, 0x14);
                        f32 t7 = -(v11);
                        f32 v15 = At<f32>((void*)v6, 0x0);
                        At<f32>(loc18, 0x8) = t7;
                        f32 v16 = At<f32>((void*)v6, 0x28);
                        f32 t8 = -(v13);
                        f32 t9 = -(v15);
                        f32 t10 = -(v16);
                        At<f32>(loc18, 0x0) = t9;
                        At<f32>(loc18, 0x4) = t8;
                        f32 v17 = At<f32>((void*)v6, 0x8);
                        f32 v18 = At<f32>((void*)v6, 0x18);
                        At<f32>(locC, 0x8) = t10;
                        f32 t11 = -(v17);
                        f32 t12 = -(v18);
                        At<f32>(locC, 0x0) = t11;
                        At<f32>(locC, 0x4) = t12;
                        f32 v19 = At<f32>((void*)v6, 0x4);
                        At<f32>(loc0, 0x8) = v12;
                        At<f32>(loc0, 0x0) = v19;
                        At<f32>(loc0, 0x4) = v14;
                        new ((loc24 + 0x0)) Result(Fn_MatrixFromColumns650EBC((loc18 + 0x0), (loc0 + 0x0), (locC + 0x0), (loc54 + 0x0)));
                        Fn_MatrixOwner2857D8_SetMatrix(v4, (loc24 + 0x0));
                        m2 = self;
                    }
                    m5 = m2;
                }
                m8 = m5;
            }
            m11 = m8;
        }
        m14 = m11;
    }
    u32 v20 = At<u32>(G_7101A676D0, 0);
    Fn_CEntityComponent_SendState(m14, (u64)v20, a1);
}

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

extern u8 G_7101A5E74C[] __asm__("g_7101A5E74C");
extern u8 G_7101A5E750[] __asm__("g_7101A5E750");
extern u8 G_7101A5E760[] __asm__("g_7101A5E760");
extern u8 G_7101A5E764[] __asm__("g_7101A5E764");
u64 Fn_71007B5704(void*, void*) __asm__("Fn_71007B5704");
u64 Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_FindEntity5DCEB0(u64, void*) __asm__("_Z16FindEntity5DCEB0RK8ParamSetP11EntityWorld");
u64 Fn_IsPositive5339D0(u64, void*) __asm__("_Z16IsPositive5339D0P11Table5339D0PKj");
void Fn_SendStateFrom(void*, u64, void*, void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
Result Fn_TranslationMatrix(void*) __asm__("_Z17TranslationMatrixRK5Vec3f");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj7B5580 {
    f32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
};

u64 Fn_71007B5580(Obj7B5580* self, u8* a1, u8* a2) __asm__("Fn_71007B5580");

// 0x71007B5580
u64 Fn_71007B5580(Obj7B5580* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x68];
    u64 r0 = Fn_71007B5704(a1, a2);
    u64 m5;
    if ((((u32)r0 >> 0) & 1) == 0) {
        m5 = r0;
    } else {
        u64 v0 = At<u64>(a1, 0x30);
        u32 v1 = self->mUnk08;
        u32 v2 = (u32)At<u8>(a1, 0xBC);
        u32 v3 = At<u32>((void*)v0, 0x8);
        u64 m1;
        if (((s32)v1 < (s32)v3) ? v2 != 0x0u : 1) {
            m1 = r0;
        } else {
            u64 v4 = At<u64>(a1, 0x20);
            u64 v5 = At<u64>((void*)v4, 0x38);
            new ((loc8 + 0x38)) Result(Fn_TranslationMatrix((u8*)v5 + 0x3C));
            u64 r2 = Fn_FindEntity5DCEB0(v4, a2);
            if (!(r2 == 0)) {
                u64 v6 = At<u64>((void*)r2, 0x30);
                f32 v7 = At<f32>(loc8, 0x54);
                f32 v8 = At<f32>(loc8, 0x44);
                f32 v9 = At<f32>((void*)v6, 0xDA8);
                f32 t0 = v9 * 0.0f;
                f32 t1 = v9 + v7;
                At<f32>(loc8, 0x54) = t1;
                f32 v10 = At<f32>(loc8, 0x64);
                f32 t2 = t0 + v8;
                f32 t3 = t0 + v10;
                At<f32>(loc8, 0x44) = t2;
                At<f32>(loc8, 0x64) = t3;
            }
            u64 v11 = At<u64>(a2, 0x10);
            u64 v12 = At<u64>((void*)v11, 0x8);
            u64 t4 = (u64)(v12) + 0x7F5F0ull;
            u64 v13 = At<u64>((void*)t4, 0x0);
            u64 v14 = At<u64>(a1, 0x30);
            u64 r3 = Fn_IsPositive5339D0(v13, (u8*)v14 + 0x24);
            u32 v15 = At<u32>((void*)v4, 0x18);
            At<u8>(loc8, 0x34) = 0x1;
            At<u32>(loc8, 0x0) = v15;
            Fn_memcpy((loc8 + 0x4), (loc8 + 0x38), 0x30);
            u64 t5 = (u64)(((u32)((u32)r3 & 0x1u) != 0) ? (u64)(u64)G_7101A5E760 : (u64)(u64)G_7101A5E74C);
            u32 v16 = At<u32>((void*)t5, 0x0);
            u64 t6 = (u64)(((u32)((u32)r3 & 0x1u) != 0) ? (u64)(u64)G_7101A5E764 : (u64)(u64)G_7101A5E750);
            u32 v17 = At<u32>((void*)t6, 0x0);
            Fn_SendStateFrom(a1, (u64)v16, a2, (loc8 + 0x0));
            u64 r6 = Fn_CEntityComponent_SendState(a1, (u64)v17, a2);
            u32 v18 = self->mUnk04;
            u32 v19 = self->mUnk08;
            u32 t7 = (u32)(v18 + 0x1u);
            self->mUnk04 = t7;
            if (!(v19 != 0)) {
                u64 v20 = At<u64>(a1, 0x30);
                f32 v21 = At<f32>((void*)v20, 0xC);
                self->mUnk0C = 0x1;
                self->mUnk00 = v21;
            }
            u32 t8 = (u32)(v19 + 0x1u);
            self->mUnk08 = t8;
            m1 = r6;
        }
        m5 = m1;
    }
    return m5;
}

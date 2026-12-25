// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
void Fn_7100821E40(void*, void*) __asm__("Fn_7100821E40");
u64 Fn_71008B311C(void*) __asm__("Fn_71008B311C");
Result Fn_71008B3250(void*, u64, u64) __asm__("Fn_71008B3250");
u64 Fn_71008B3290(void*) __asm__("Fn_71008B3290");
u64 Fn_AllocTagged(void*, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj8B2F64 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

u32 Init8B2F64(Obj8B2F64* self);

// 0x71008B2F64
u32 Init8B2F64(Obj8B2F64* self) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk48;
    if (v0 == 0) {
        u64 r0 = Fn_71008B311C(self);
        self->mUnk50 = r0;
        u64 r1 = Fn_71008B3290(self);
        u64 t0 = (u64)(s32)(u32)r1;
        u64 r2 = Fn_AllocTagged((u8*)r0 + 0x1, 0x2, 0x1, t0, G_71013B3A56, G_710139F555);
        At<u64>(frame, 0x8) = r2;
        u32 t1 = (u32)((r2 != 0x0ull) ? 1 : 0);
        At<u8>(frame, 0x0) = (u8)t1;
        Fn_7100821E40((u8*)self + 0x40, (frame + 0x0));
        u32 v1 = (u32)At<u8>(frame, 0x0);
        if (v1 != 0) {
            u64 v2 = At<u64>(frame, 0x8);
            if (!(v2 == 0)) {
                u64 v3 = At<u64>(G_710182C348, 0x10);
                u64 v4 = At<u64>(G_710182C348, 0);
                u64 t2 = (u64)(v2 - v4);
                u64 t3 = (u64)(t2 >> 17);
                u64 t4 = (u64)(t3 & 0x7FFFFFFFFFF8ull);
                u64 t5 = (u64)((u8*)v3) + t4;
                u64 v5 = At<u64>((void*)t5, 0x0);
                u64 v6 = At<u64>(G_710182C348, 0x20);
                u64 t6 = (u64)((v5 == 0x0ull) ? v6 : v5);
                if (!(t6 == 0)) {
                    u64 v7 = At<u64>((void*)t6, 0x0);
                    u64 v8 = At<u64>((void*)v7, 0x30);
                    ((void (*)(u64, u64))v8)(t6, v2);
                }
            }
        }
        u64 v9 = self->mUnk48;
        u64 v10 = self->mUnk50;
        new ((frame + 0x0)) Result(Fn_71008B3250(self, v9, v10));
        u64 v11 = self->mUnk30;
        u64 v12 = At<u64>(frame, 0x0);
        if (!(v11 == v12)) {
            u64 v13 = self->mUnk38;
            u32 m19;
            u32 t8 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m19 = t8;
            if ((s32)m19 <= (s32)0x0u) {
                u64 v14 = self->mUnk38;
                u64 v15 = At<u64>((void*)v14, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x8);
                ((void (*)(u64))v16)(v14);
            }
            u64 v17 = At<u64>(frame, 0x0);
            u64 v18 = At<u64>(frame, 0x8);
            u64 v19 = At<u64>(G_7101822E08, 0);
            self->mUnk30 = v17;
            self->mUnk38 = v18;
            At<u64>(frame, 0x0) = 0x0;
            At<u64>(frame, 0x8) = v19;
            __atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        u64 v20 = At<u64>(frame, 0x8);
        u32 m25;
        u32 t16 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m25 = t16;
        if (!((s32)m25 > (s32)0x0u)) {
            u64 v21 = At<u64>(frame, 0x8);
            u64 v22 = At<u64>((void*)v21, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x8);
            ((void (*)(u64))v23)(v21);
        }
    }
    u64 v24 = self->mUnk30;
    u64 v25 = At<u64>((void*)v24, 0x0);
    u64 v26 = At<u64>((void*)v25, 0x18);
    u64 r8 = ((u64 (*)(u64))v26)(v24);
    if ((((u32)r8 >> 0) & 1) != 0) {
        u64 v27 = self->mUnk48;
        u64 v28 = self->mUnk50;
        u64 t19 = (u64)((u8*)v27) + v28;
        At<u8>((void*)t19, 0x0) = 0x0;
    }
    u32 t20 = (u32)((u32)r8 & 0x1u);
    return t20;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
void Fn_7100678A6C(u64, void*, void*, void*, u32, u32, f32, f32) __asm__("Fn_7100678A6C");
u64 Fn_71006806D0(u64) __asm__("Fn_71006806D0");
void Fn_710071AAC0(u64, void*, void*, void*, void*, f32, f32, f32) __asm__("Fn_710071AAC0");
u64 Fn_CastEntity71AAFC(u64) __asm__("_Z16CastEntity71AAFCP10EntityBase");
void Fn_memcpy(void*, void*, u32) __asm__("memcpy");

struct Obj71A91C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void Init71A91C(Obj71A91C* self, u8* a1, u8* a2);

// 0x710071A91C
void Init71A91C(Obj71A91C* self, u8* a1, u8* a2) {
    alignas(4) u8 locC[0x74];
    alignas(8) u8 loc0[0xC];
    u64 v0 = At<u64>(a2, 0x0);
    if (!(v0 == 0)) {
        u64 t0 = (u64)(a1) + 0x6F0268ull;
        u64 v1 = At<u64>((void*)t0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x820);
        At<u64>(locC, 0x4C) = v2;
        if (v2 != 0) {
            __atomic_add_fetch((u32*)((u8*)v2 + 0x30), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
        }
        At<u8>(locC, 0x30) = 0x1;
        Fn_memcpy((locC + 0x0), G_71013C0168, 0x30);
        u64 v3 = self->mUnk30;
        u32 v4 = At<u32>((void*)v3, 0x4C);
        u32 v5 = At<u32>(a2, 0x24);
        u64 m4;
        if (v5 == v4) {
            m4 = (u64)((u64)a2 + 0x8);  // cold
        } else {
            u32 v6 = At<u32>((void*)v3, 0x38);
            u64 t5 = (u64)((v5 == v6) ? (u64)((u64)a2 + 0x10) : (u64)(u64)a2);
            m4 = t5;
        }
        u64 v7 = At<u64>((void*)m4, 0x0);
        u64 v8 = self->mUnk20;
        u64 v9 = At<u64>((void*)v7, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x28);
        ((void (*)(u64, u64, void*, u32, void*, u32, u32, void*))v10)(v7, v8, a1, 0x0, (locC + 0x4C), 0xA, 0x0, (locC + 0x0));
        u32 v11 = At<u32>(a2, 0x20);
        u64 m12;
        u64 m9;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v11);
        if (!ent0) {
            m9 = 0x0;  // cold
        } else {
            u64 m7;
            u64 m6;
            u64 v12 = (u64)ent0;
            m6 = v12;
            m7 = m6;
            m9 = m7;
        }
        m12 = m9;
        u64 r2 = Fn_CastEntity71AAFC(m12);
        if (!(r2 == 0)) {
            f32 v15 = At<f32>(a2, 0x38);
            f32 v16 = At<f32>(a2, 0x3C);
            f32 v17 = At<f32>(a2, 0x48);
            f32 v18 = At<f32>(a2, 0x4C);
            f32 v19 = At<f32>(a2, 0x40);
            f32 v20 = At<f32>(a2, 0x44);
            f32 v21 = At<f32>(a2, 0x5C);
            f32 t10 = v20 - v15;
            f32 t11 = v17 - v16;
            At<f32>(loc0, 0x0) = t10;
            At<f32>(loc0, 0x4) = t11;
            f32 t12 = v18 - v19;
            At<f32>(loc0, 0x8) = t12;
            Fn_710071AAC0(r2, a1, (u8*)a2 + 0x24, (u8*)a2 + 0x18, (loc0 + 0x0), v21, t12, t11);
            f32 v22 = At<f32>(a2, 0x58);
            f32 v23 = At<f32>(a2, 0x5C);
            u32 v24 = At<u32>(a2, 0x50);
            u32 v25 = At<u32>(a2, 0x54);
            Fn_7100678A6C(r2, a1, (u8*)a2 + 0x24, (u8*)a2 + 0x18, (u64)v24, (u64)v25, v23, v22);
        }
        u64 v26 = At<u64>(locC, 0x4C);
        if (!(v26 == 0)) {
            Fn_71006806D0(v26);
        }
    }
}

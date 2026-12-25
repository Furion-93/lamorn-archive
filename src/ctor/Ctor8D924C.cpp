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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_7100627ECC(void*, u32, u32) __asm__("Fn_7100627ECC");
u64 Fn_71008D94BC(void*) __asm__("Fn_71008D94BC");
u64 Fn_71008D94CC(void*, u64) __asm__("Fn_71008D94CC");
u64 Fn_71008DA02C(void*, u64, void*, u64, u32) __asm__("Fn_71008DA02C");
u64 Fn_Init8D9DDC(void*, u64) __asm__("_Z10Init8D9DDCP9Obj8D9DDCPh");

struct Obj8D924C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x90];
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x8];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x8];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x8];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x1C0];
    u64 mUnk298;  // 0x298
    u64 mUnk2A0;  // 0x2A0
    u64 mUnk2A8;  // 0x2A8
    u8 mPad2B0[0x1C];
    u8 mUnk2CC;  // 0x2CC
};

void Fn_71008D924C(Obj8D924C* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_71008D924C");

// 0x71008D924C
void Fn_71008D924C(Obj8D924C* self, u8* a1, u64 a2, u64 a3) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = self->mUnk08;
    u32 m19;
    u32 m41;
    if (v0 == 0) {
        u32 v1 = (u32)self->mUnk2CC;  // warm 10
        u32 t0 = (u32)(v1 & 0xFFFFFFFEu);  // warm 10
        m19 = t0;  // warm 10
        goto tail0;  // warm 10
    }
    {
        u64 v2 = self->mUnkB0;
        u32 v3 = (u32)self->mUnk2CC;
        u32 t1 = (u32)(v3 & 0xFFFFFFFEu);
        u32 t2 = (u32)((v2 != 0x0ull) ? 1 : 0);
        u32 t3 = (u32)(t1 | t2);
        self->mUnk2CC = (u8)t3;
        if (!(v2 == 0)) {
            u64 v4 = At<u64>((void*)v0, 0x88);
            u64 r0 = Fn_71008D94BC((u8*)v4 + 0x18);
            u64 v5 = self->mUnk00;
            u64 v6 = At<u64>((void*)v5, 0x80);
            new ((loc8 + 0x0)) Result(((Result (*)(void*, u64))v6)(self, r0));
            u64 v7 = At<u64>(loc8, 0x0);
            u64 v8 = At<u64>(loc8, 0x8);
            self->mUnk298 = v7;
            u64 v9 = At<u64>(loc8, 0x10);
            self->mUnk2A0 = v8;
            self->mUnk2A8 = v9;
            u64 r2 = Fn_71008D94CC(self, v0);
            u32 v10 = (u32)self->mUnk2CC;
            u32 t4 = (u32)(((u32)((u32)r2 & 0x1u) != 0) ? 0x2u : 0x0u);
            u32 t5 = (u32)(v10 & 0xFFFFFFFDu);
            u32 t6 = (u32)(t5 | t4);
            self->mUnk2CC = (u8)t6;
            u64 r3 = Fn_7100627ECC(self, 0x0, 0x0);
            u32 v11 = (u32)self->mUnk2CC;
            u32 t7 = (u32)((u32)r3 & v11);
            u32 t8 = (u32)((v11 & ~(u32)0x1) | ((t7 >> 0) & 0x1));
            self->mUnk2CC = (u8)t8;
            u64 v12 = At<u64>(a1, 0x0);
            u64 r4 = Fn_Init8D9DDC(self, v12);
            u32 v13 = (u32)self->mUnk2CC;
            u32 t9 = (u32)((u32)a3 & 0x1u);
            u32 t10 = (u32)((u32)r4 & v13);
            u32 t11 = (u32)((v13 & ~(u32)0x1) | ((t10 >> 0) & 0x1));
            self->mUnk2CC = (u8)t11;
            u64 r5 = Fn_71008DA02C(self, v0, a1, a2, (u64)t9);
            u32 v14 = (u32)self->mUnk2CC;
            u32 t12 = (u32)((u32)r5 & v14);
            u32 t13 = (u32)((v14 & ~(u32)0x1) | ((t12 >> 0) & 0x1));
            m19 = t13;
            goto tail0;
        }
        m41 = t3;
        goto tail1;
    }
    tail0:;
    {
        self->mUnk2CC = (u8)m19;
        m41 = m19;
    }
    tail1:;
    if (((m41 >> 0) & 1) == 0) {
        u64 v15 = At<u64>(self, 0x10);  // warm 10
        u32 m44;  // warm 10
        u32 t15 = __atomic_sub_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
        m44 = t15;  // warm 10
        if (!((s32)m44 > (s32)0x0u)) {  // warm 10
            u64 v16 = At<u64>(self, 0x10);
            u64 v17 = At<u64>((void*)v16, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x8);
            ((u64 (*)(u64))v18)(v16);
        }
        self->mUnk08 = 0x0;  // warm 10
        At<void*>(self, 0x10) = G_7101825338;  // warm 10
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
        u64 v19 = At<u64>(self, 0xA8);  // warm 10
        u32 m67;  // warm 10
        u32 t23 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
        m67 = t23;  // warm 10
        if (!((s32)m67 > (s32)0x0u)) {  // warm 10
            u64 v20 = At<u64>(self, 0xA8);
            u64 v21 = At<u64>((void*)v20, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x8);
            ((u64 (*)(u64))v22)(v20);
        }
        self->mUnkA0 = 0x0;  // warm 10
        At<void*>(self, 0xA8) = G_7101825338;  // warm 10
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
        u64 v23 = At<u64>(self, 0xC8);  // warm 10
        u32 m90;  // warm 10
        u32 t31 = __atomic_sub_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
        m90 = t31;  // warm 10
        if ((s32)m90 <= (s32)0x0u) {  // warm 10
            u64 v24 = At<u64>(self, 0xC8);  // cold
            u64 v25 = At<u64>((void*)v24, 0x0);  // cold
            u64 v26 = At<u64>((void*)v25, 0x8);  // cold
            ((u64 (*)(u64))v26)(v24);  // cold
        }
        self->mUnkC0 = 0x0;  // warm 10
        At<void*>(self, 0xC8) = G_7101825338;  // warm 10
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
        u64 v27 = At<u64>(self, 0xD8);  // warm 10
        u32 m113;  // warm 10
        u32 t39 = __atomic_sub_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
        m113 = t39;  // warm 10
        if ((s32)m113 <= (s32)0x0u) {  // warm 10
            u64 v28 = At<u64>(self, 0xD8);  // cold
            u64 v29 = At<u64>((void*)v28, 0x0);  // cold
            u64 v30 = At<u64>((void*)v29, 0x8);  // cold
            ((u64 (*)(u64))v30)(v28);  // cold
        }
        self->mUnkD0 = 0x0;  // warm 10
        At<void*>(self, 0xD8) = G_7101825338;  // warm 10
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
    }
}

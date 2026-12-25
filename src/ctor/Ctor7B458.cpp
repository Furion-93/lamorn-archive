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

extern u64 G_71018237E0 __asm__("g_71018237E0");
extern u64 G_710182E6B0 __asm__("g_710182E6B0");
extern u64 G_710182E6F8 __asm__("g_710182E6F8");
extern u8 G_710182F000[] __asm__("g_710182F000");
extern ENGINE_API u8 G_710182F520[] __asm__("g_710182F520");
extern u64 G_710182FB30 __asm__("g_710182FB30");
u64 Fn_710000E460(u32, u32) __asm__("Fn_710000E460");
u64 Fn_7100015BC8() __asm__("Fn_7100015BC8");
void Fn_710007B744(u64, void*) __asm__("Fn_710007B744");
void Fn_710007BF50(void*, void*) __asm__("Fn_710007BF50");
u64 Fn_7100131530(void*) __asm__("Fn_7100131530");
void Fn_Init55450(void*, void*) __asm__("_Z9Init55450P8Obj55450m");
void Fn_memset(void*, int, u32) __asm__("memset");

struct Obj7B458 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_710007B458(Obj7B458* self, u8* a1, u8* a2, u8* a3, u64 a4, u8* a5) __asm__("Fn_710007B458");

// 0x710007B458
void Fn_710007B458(Obj7B458* self, u8* a1, u8* a2, u8* a3, u64 a4, u8* a5) {
    alignas(16) u8 frame[0x400];
    At<u32>(frame, 0xC) = (u32)a4;
    Fn_memset((frame + 0x188), 0x0, 0x1E8);
    u32 v0 = At<u32>(a2, 0x18);
    u32 v1 = At<u32>(a2, 0x1C);
    u64 v2 = At<u64>(a2, 0x8);
    u64 v3 = At<u64>(a2, 0x10);
    At<void*>(frame, 0x2D0) = a2;
    u32 v4 = At<u32>(a5, 0x0);
    At<u16>(frame, 0x18C) = 0x1;
    At<u32>(frame, 0x170) = v1;
    At<u64>(frame, 0x178) = v2;
    At<u64>(frame, 0x180) = v3;
    At<u32>(frame, 0x188) = v0;
    At<u64>(frame, 0x190) = v2;
    At<u64>(frame, 0x198) = v3;
    u32 m7;
    if (v4 != 0) {
        u64 r1 = Fn_7100131530(G_710182F520);  // cold
        u32 m0;  // cold
        if ((u32)(v1 + 0x2u) != 0) {  // cold
            m0 = v1;  // cold
        } else {
            At<u32>(frame, 0x170) = (u32)r1;  // cold
            m0 = (u32)r1;  // cold
        }
        u32 t0 = (u32)(v0 | v4);  // cold
        At<u64>(frame, 0x178) = v2;  // cold
        At<u64>(frame, 0x180) = v3;  // cold
        At<u32>(frame, 0x188) = t0;  // cold
        At<void*>(frame, 0x2D8) = (frame + 0x10);  // cold
        At<u16>(frame, 0x18C) = 0x2;  // cold
        At<u64>(frame, 0x1A0) = 0x0;  // cold
        At<u64>(frame, 0x1A8) = 0x0;  // cold
        m7 = m0;  // cold
    } else {
        m7 = v1;
    }
    u64 v5 = self->mUnk00;
    u64 v6 = self->mUnk08;
    At<u32>(frame, 0x40) = 0xFFFFFFFF;
    At<u8>(frame, 0x16C) = 0x0;
    At<u64>(frame, 0x48) = 0x1;
    At<u64>(frame, 0x50) = 0x0;
    u32 v7 = At<u32>((void*)v6, 0x170);
    u32 v8 = At<u32>((void*)v6, 0x10);
    At<u64>(frame, 0x10) = 0xFFFFFFFFFFFFFFFF;
    At<u32>(frame, 0x18) = 0x0;
    At<void*>(frame, 0x390) = (frame + 0x170);
    u32 t1 = (u32)((m7 == v7) ? v8 : ~0x0u);
    u64 t2 = (u64)((m7 != v7) ? 0x9ull + 1 : 0x9ull);
    u64 r2 = Fn_710000E460((u64)m7, (u64)t1);
    u64 v9 = At<u64>((void*)r2, 0x0);
    u64 v10 = At<u64>((void*)v9, 0x0);
    u64 t3 = (u64)&((u64*)((u8*)v10))[t2];
    u64 v11 = At<u64>((void*)t3, 0x0);
    u64 r3 = ((u64 (*)(u64, u64, void*, u64, void*))v11)(v9, v5, (frame + 0x390), v6, (frame + 0x10));
    u64 m70;
    if (!((((u32)r3 >> 0) & 1) == 0)) {
        goto tail0;
    }
    {
        u64 v12 = G_710182FB30;
        u64 m27;
        if (v12 == 0) {
            m27 = r3;
        } else {
            u64 v13 = At<u64>((void*)v9, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x30);
            new ((frame + 0x370)) Result(((Result (*)(u64, void*, void*))v14)(v9, (frame + 0x390), (frame + 0x10)));
            u32 v15 = (u32)At<u8>(frame, 0x388);
            u64 m19;
            if (v15 == 0) {
                m19 = 0x0;
            } else {
                u64 v16 = G_710182FB30;
                u64 r5 = Fn_7100015BC8();
                u64 v17 = At<u64>((void*)v16, 0x0);
                u64 v18 = At<u64>((void*)v17, 0x20);
                u64 r6 = ((u64 (*)(u64, u64, void*, u64))v18)(v16, v9, (frame + 0x370), (u64)(u32)r5);
                u64 m13;
                if ((((u32)r6 >> 0) & 1) == 0) {
                    m13 = r6;
                } else {
                    u64 v19 = At<u64>((void*)v9, 0x0);
                    u64 t4 = (u64)&((u64*)((u8*)v19))[t2];
                    u64 v20 = At<u64>((void*)t4, 0x0);
                    u64 r7 = ((u64 (*)(u64, u64, void*, u64, void*))v20)(v9, v5, (frame + 0x390), v6, (frame + 0x10));
                    if (!((((u32)r7 >> 0) & 1) == 0)) {
                        goto tail0;
                    }
                    m13 = r7;
                }
                m19 = m13;
            }
            m27 = m19;
        }
        m70 = m27;
        goto tail1;
    }
    tail0:;
    {
        u64 v21 = self->mUnk00;
        At<u64>((void*)v21, 0x640) = 0x0;
        At<u64>((void*)v21, 0x648) = 0xFFFFFFFFFFFFFFFF;
        At<u32>((void*)v21, 0x650) = 0x0;
        At<u64>((void*)v21, 0x698) = 0x0;
        At<u64>((void*)v21, 0x6A0) = 0xFFFFFFFFFFFFFFFF;
        At<u32>((void*)v21, 0x6A8) = 0x0;
        u64 v22 = self->mUnk00;
        u64 t5 = (u64)((u8*)v22) + 0x1010ull;
        At<u8>((void*)t5, 0x0) = 0x1;
        u64 v23 = At<u64>((void*)v22, 0x978);
        u64 v24 = G_71018237E0;
        u64 v25 = At<u64>((void*)v24, 0x0);
        ((void (*)(void*, u32))v25)((u8*)v23 + 0x28, 0x1);
        u64 v26 = At<u64>(a1, 0x6F0);
        if (!(v26 == 0)) {
            u64 v27 = At<u64>(a3, 0x0);
            u64 v28 = At<u64>((void*)v27, 0x8);
            if (!(v28 == 0)) {
                u32 v29 = At<u32>(frame, 0xC);
                u32 t6 = (u32)(v29 << 4);
                u64 v30 = At<u64>(a1, 0x978);
                Fn_710007BF50((u8*)a1 + 0x9B0, a1);
                u64 v31 = At<u64>(a1, 0x640);
                if (v31 != 0) {
                    Fn_Init55450(a1, (u8*)v30 + 0x28);  // cold
                }
                u64 v32 = At<u64>(a1, 0x6F0);
                Fn_710007B744(v32, a1);
                u64 v33 = At<u64>((void*)v27, 0x8);
                u32 v34 = At<u32>((void*)v27, 0x18);
                u64 v35 = At<u64>((void*)v33, 0x90);
                u64 t7 = (u64)(v35 + (u64)v34);
                u64 t8 = (u64)(t7 + (u64)(u32)t6);
                u64 v36 = G_710182E6F8;
                ((void (*)(void*, u32, u64))v36)((u8*)v30 + 0x28, 0x0, t8);
            }
        }
        u64 v37 = self->mUnk00;
        u64 v38 = At<u64>((void*)v37, 0x978);
        u64 v39 = G_710182E6B0;
        ((void (*)(void*, u32))v39)((u8*)v38 + 0x28, 0x21);
        u64 v40 = At<u64>((void*)v9, 0x0);
        u64 v41 = self->mUnk00;
        u64 v42 = At<u64>((void*)v40, 0x58);
        ((void (*)(u64, u64, void*))v42)(v9, v41, (frame + 0x10));
        u64 v43 = self->mUnk00;
        u64 t9 = (u64)((u8*)v43) + 0x1010ull;
        At<u8>((void*)t9, 0x0) = 0x0;
        u64 v44 = At<u64>((void*)v43, 0x978);
        u64 v45 = At<u64>((void*)v24, 0x0);
        u64 r15 = ((u64 (*)(void*, u32))v45)((u8*)v44 + 0x28, 0x0);
        m70 = r15;
    }
    tail1:;
}

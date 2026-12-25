// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_CopyMemory(u64, void*, u64) __asm__("_Z10CopyMemoryPvPKvm");

struct Obj189A60 {
    u64 mUnk00;  // 0x00
};

u64 Fn_7100189A60(Obj189A60* self, u8* a1, u8* a2) __asm__("Fn_7100189A60");

// 0x7100189A60
u64 Fn_7100189A60(Obj189A60* self, u8* a1, u8* a2) {
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc8[0x4];
    u32 v0 = (u32)At<u16>(a1, 0x4);
    u64 v1 = At<u64>(a2, 0x0);
    u32 t0 = (u32)(v0 - 0x54u);
    u64 m77;
    if (t0 > 0x1Du) {
        u64 v2 = At<u64>((void*)v1, 0x30);  // cold
        u64 r0 = ((u64 (*)(void*, u64))v2)(a2, (u64)v0);  // cold
        u64 m27;  // cold
        if (r0 == 0) {  // cold
            m27 = r0;  // cold
        } else {
            u32 v3 = (u32)At<u8>(a1, 0x7);  // warm 1
            u32 v4 = (u32)At<u16>(a1, 0x4);  // warm 1
            u32 t1 = (u32)(v4 - 0x54u);  // warm 1
            u64 t2 = (u64)((u8*)r0) + ((u64)v3 << 2);  // warm 1
            f32 v5 = At<f32>((void*)t2, 0x0);  // warm 1
            u64 v6 = self->mUnk00;  // warm 1
            At<f32>(locC, 0x0) = v5;  // warm 1
            u64 m19;  // warm 1
            if (t1 > 0x1Du) {  // warm 1
                u64 v7 = At<u64>((void*)v6, 0x30);  // warm 1
                u64 r1 = ((u64 (*)(void*, u64))v7)(self, (u64)v4);  // warm 1
                u64 m0;  // warm 1
                if (r1 == 0) {  // warm 1
                    m0 = r1;  // warm 1
                } else {
                    u32 v8 = (u32)At<u8>(a1, 0x7);  // warm 2
                    u64 t3 = (u64)((u8*)r1) + ((u64)v8 << 2);  // warm 2
                    At<f32>((void*)t3, 0x0) = v5;  // warm 2
                    m0 = 0x1;  // warm 2
                }
                m19 = m0;  // warm 3
            } else {
                u64 v9 = At<u64>((void*)v6, 0x20);  // warm 4
                u64 r2 = ((u64 (*)(void*, u64))v9)(self, (u64)v4);  // warm 4
                u64 m11;  // warm 4
                if (r2 == 0) {  // warm 4
                    m11 = r2;  // warm 4
                } else {
                    u32 v10 = (u32)At<u8>(a1, 0x7);  // warm 5
                    u64 t4 = (u64)((u64)v10 << 2);  // warm 5
                    u64 v11 = At<u64>((void*)r2, 0x0);  // warm 5
                    u32 t5 = (u32)((u32)t4 + 0x4u);  // warm 5
                    u64 v12 = At<u64>((void*)v11, 0x28);  // warm 5
                    u64 r3 = ((u64 (*)(u64))v12)(r2);  // warm 5
                    u32 m5;  // warm 5
                    if (t5 > (u32)r3) {  // warm 5
                        m5 = 0x0;  // warm 5
                    } else {
                        u64 v13 = At<u64>((void*)r2, 0x0);  // warm 6
                        u64 v14 = At<u64>((void*)v13, 0x18);  // warm 6
                        u64 r4 = ((u64 (*)(u64))v14)(r2);  // warm 6
                        u64 t6 = (u64)(r4 + t4);  // warm 6
                        Fn_CopyMemory(t6, (locC + 0x0), 0x4);  // warm 6
                        m5 = 0x1;  // warm 6
                    }
                    m11 = (u64)m5;  // warm 7
                }
                m19 = m11;  // warm 8
            }
            m27 = m19;  // warm 9
        }
        m77 = m27;  // warm 10
    } else {
        u64 v15 = At<u64>((void*)v1, 0x20);
        u64 r6 = ((u64 (*)(void*, u64))v15)(a2, (u64)v0);
        u64 m69;
        if (r6 == 0) {
            m69 = r6;
        } else {
            u64 v16 = At<u64>((void*)r6, 0x0);
            u32 v17 = (u32)At<u8>(a1, 0x7);
            u64 v18 = At<u64>((void*)v16, 0x20);
            u64 r7 = ((u64 (*)(u64))v18)(r6);
            u64 m60;
            if (r7 == 0) {
                m60 = r7;
            } else {
                u32 v19 = (u32)At<u16>(a1, 0x4);
                u32 t7 = (u32)(v19 - 0x54u);
                u64 t8 = (u64)((u8*)r7) + ((u64)v17 << 2);
                f32 v20 = At<f32>((void*)t8, 0x0);
                u64 v21 = self->mUnk00;
                At<f32>(loc8, 0x0) = v20;
                u64 m51;
                if (t7 > 0x1Du) {
                    u64 v22 = At<u64>((void*)v21, 0x30);  // warm 11
                    u64 r8 = ((u64 (*)(void*, u64))v22)(self, (u64)v19);  // warm 11
                    u64 m31;  // warm 11
                    if (r8 == 0) {  // warm 11
                        m31 = r8;  // warm 11
                    } else {
                        u32 v23 = (u32)At<u8>(a1, 0x7);  // warm 12
                        u64 t9 = (u64)((u8*)r8) + ((u64)v23 << 2);  // warm 12
                        At<f32>((void*)t9, 0x0) = v20;  // warm 12
                        m31 = 0x1;  // warm 12
                    }
                    m51 = m31;  // warm 13
                } else {
                    u64 v24 = At<u64>((void*)v21, 0x20);
                    u64 r9 = ((u64 (*)(void*, u64))v24)(self, (u64)v19);
                    u64 m42;
                    if (r9 == 0) {
                        m42 = r9;
                    } else {
                        u32 v25 = (u32)At<u8>(a1, 0x7);
                        u64 t10 = (u64)((u64)v25 << 2);
                        u64 v26 = At<u64>((void*)r9, 0x0);
                        u32 t11 = (u32)((u32)t10 + 0x4u);
                        u64 v27 = At<u64>((void*)v26, 0x28);
                        u64 r10 = ((u64 (*)(u64))v27)(r9);
                        u32 m36;
                        if (t11 > (u32)r10) {
                            m36 = 0x0;  // warm 14
                        } else {
                            u64 v28 = At<u64>((void*)r9, 0x0);
                            u64 v29 = At<u64>((void*)v28, 0x18);
                            u64 r11 = ((u64 (*)(u64))v29)(r9);
                            u64 t12 = (u64)(r11 + t10);
                            Fn_CopyMemory(t12, (loc8 + 0x0), 0x4);
                            m36 = 0x1;
                        }
                        m42 = (u64)m36;
                    }
                    m51 = m42;
                }
                m60 = m51;
            }
            m69 = m60;
        }
        m77 = m69;
    }
    return m77;
}

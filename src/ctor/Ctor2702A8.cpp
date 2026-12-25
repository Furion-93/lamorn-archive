// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
void Fn_7100083558(void*, void*, u64, void*, void*) __asm__("Fn_7100083558");
u64 Fn_7100270460(void*, void*) __asm__("Fn_7100270460");
void Fn_7100588AC0(void*) __asm__("Fn_7100588AC0");
u64 Fn_FindKeyIndex(void*, u64, f32) __asm__("_Z12FindKeyIndexfP11EntityWorldRK8ParamSet");
void Fn_Free(u64) __asm__("_Z4FreePv");
u32 Fn_RandomRangeI(u64, u64, u64) __asm__("_Z12RandomRangeIPjii");

struct Obj2702A8 {
    u8 mPad0[0xE4];
    u32 mUnkE4;  // 0xE4
};

u64 Init2702A8(Obj2702A8* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x71002702A8
u64 Init2702A8(Obj2702A8* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnkE4;
    if (v0 != 0x1u) {
        if (v0 > 0x5u) {
            return 0xFFFFFFFF;
        } else {
            switch (v0) {
            case 1:
                {
                    return 0xFFFFFFFF;
                }
            case 2:
            case 3:
                {
                    u64 v1 = At<u64>(a2, 0x20);
                    u64 v2 = At<u64>((void*)v1, 0x38);
                    return Fn_7100270460(a1, (u8*)v2 + 0x3C);
                }
            case 0:
                {
                    u64 v3 = At<u64>(a2, 0x0);
                    At<u64>(frame, 0x0) = 0x0;
                    At<u64>(frame, 0x8) = 0x0;
                    u64 v4 = At<u64>((void*)v3, 0x100);
                    u32 r1 = ((u32 (*)(void*))v4)(a2);
                    At<void*>(frame, 0x28) = G_7101809EB8;
                    Fn_7100083558(a2, (u8*)a1 + 0x38, (u64)r1, (frame + 0x28), (frame + 0x0));
                    Fn_7100588AC0((frame + 0x28));
                    u32 v5 = At<u32>(frame, 0x0);
                    u64 m0;
                    u32 m2;
                    if (v5 == 0) {
                        u64 v6 = At<u64>(frame, 0x8);
                        m0 = v6;
                        m2 = 0xFFFFFFFF;
                    } else {
                        u64 v7 = At<u64>(a2, 0x20);
                        u32 t0 = (u32)(v5 - 0x1u);
                        u64 v8 = At<u64>((void*)v7, 0x90);
                        u32 r4 = Fn_RandomRangeI(v8, 0x0, (u64)t0);
                        u64 v9 = At<u64>(frame, 0x8);
                        u64 t1 = (u64)((u8*)v9) + ((u64)(s32)r4 << 2);
                        u32 v10 = At<u32>((void*)t1, 0x0);
                        m0 = v9;
                        m2 = v10;
                    }
                    Fn_Free(m0);
                    return (u64)m2;
                }
            case 4:
                {
                    u64 v11 = At<u64>(a2, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0xB8);
                    return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v12)(a2, v12, a2, a3, a4, a5, a6, a7);
                }
            case 5:
                {
                    u64 v13 = At<u64>(a2, 0x0);
                    u64 v14 = At<u64>((void*)v13, 0xB8);
                    u32 r7 = ((u32 (*)(void*))v14)(a2);
                    if ((u32)(r7 + 0x1u) == 0) {
                        return 0xFFFFFFFF;
                    } else {
                        u32 t2 = (u32)(r7 & 0x1FFFFu);
                        u64 t3 = (u64)((u64)(u64)a1 + ((u64)(u32)t2 << 4));
                        u64 t4 = (u64)((u8*)t3) + 0x570160ull;
                        u64 v15 = At<u64>((void*)t4, 0x0);
                        if (v15 == 0) {
                            return 0xFFFFFFFF;
                        } else {
                            u32 v16 = At<u32>((void*)v15, 0x18);
                            if (v16 != r7) {
                                return 0xFFFFFFFF;
                            } else {
                                u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
                                u32 t5 = (u32)(v17 & 0x6u);
                                if (t5 != 0x2u) {
                                    return 0xFFFFFFFF;
                                } else {
                                    u64 v18 = At<u64>((void*)v15, 0x20);
                                    if (v18 == 0) {
                                        return 0xFFFFFFFF;
                                    } else {
                                        return Fn_FindKeyIndex(a1, v18, 2.0f);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        u64 t6 = (u64)(a1) + 0x6F0268ull;
        u64 v19 = At<u64>((void*)t6, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x20);
        u32 m4;
        if (v20 == 0) {
            m4 = 0xFFFFFFFF;
        } else {
            u32 v21 = At<u32>((void*)v20, 0x18);
            m4 = v21;
        }
        return (u64)m4;
    }
}

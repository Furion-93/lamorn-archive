// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71006D86B0(void*, u64) __asm__("Fn_71006D86B0");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");

struct Obj6D857C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Get6D857C(Obj6D857C* self, u8* a1, u64 a2, u64 a3);

// 0x71006D857C
u64 Get6D857C(Obj6D857C* self, u8* a1, u64 a2, u64 a3) {
    if ((u32)a2 > 0x4u) {
        return 0xFFFFFFFF;
    } else {
        switch ((u32)a2) {
        case 0:
            {
                u64 v0 = self->mUnk20;
                u64 t0 = (u64)((v0 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)v0 + 0x18));
                u32 v1 = At<u32>((void*)t0, 0x0);
                return (u64)v1;
            }
        case 2:
            {
                return 0xFFFFFFFF;
            }
        case 1:
            {
                u64 t1 = (u64)(a1) + 0x6F0268ull;
                u64 v2 = At<u64>((void*)t1, 0x0);
                u64 v3 = At<u64>((void*)v2, 0x20);
                u32 m0;
                if (v3 == 0) {
                    m0 = 0xFFFFFFFF;
                } else {
                    u32 v4 = At<u32>((void*)v3, 0x18);
                    m0 = v4;
                }
                return (u64)m0;
            }
        case 3:
            {
                u64 t2 = (u64)(((u32)a3 == 0x0u) ? 0xDE24917Cull : 0x531E6D56ull);
                return Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, t2);
            }
        case 4:
            {
                u64 t3 = (u64)(((u32)a3 == 0x0u) ? 0x531E6D56ull : 0xDE24917Cull);
                u64 r1 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, t3);
                if ((u32)((u32)r1 + 0x1u) == 0) {
                    return r1;
                } else {
                    u32 t4 = (u32)((u32)r1 & 0x1FFFFu);
                    u64 t5 = (u64)((u64)(u64)a1 + ((u64)(u32)t4 << 4));
                    u64 t6 = (u64)((u8*)t5) + 0x570160ull;
                    u64 v5 = At<u64>((void*)t6, 0x0);
                    if (v5 == 0) {
                        return 0xFFFFFFFF;  // cold
                    } else {
                        u32 v6 = At<u32>((void*)v5, 0x18);
                        if (v6 != (u32)r1) {
                            return 0xFFFFFFFF;  // cold
                        } else {
                            u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                            u32 t7 = (u32)(v7 & 0x6u);
                            if (t7 != 0x2u) {
                                return 0xFFFFFFFF;  // cold
                            } else {
                                u64 v8 = At<u64>((void*)v5, 0x20);
                                if (v8 == 0) {
                                    return 0xFFFFFFFF;  // cold
                                } else {
                                    return Fn_71006D86B0(a1, v8);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

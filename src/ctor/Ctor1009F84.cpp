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

extern u8 G_710100A128[] __asm__("g_710100A128");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
u64 Fn_710075EB74(u64) __asm__("Fn_710075EB74");
Result Fn_71008E34E4(u64, void*, u64, u64, f32) __asm__("Fn_71008E34E4") NOCAPTURE;
Result Fn_71010153C0(u64, void*, u64, f32) __asm__("Fn_71010153C0") NOCAPTURE;
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u32 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u32 Fn_KeyValueLists703620_Lookup(u64, void*, u64) __asm__("_ZNK19KeyValueLists7036206LookupEPvj");

struct Obj1009F84 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    void* mUnk40;  // 0x40
};

u64 Fn_7101009F84(Obj1009F84* self, u8* a1) __asm__("Fn_7101009F84");

// 0x7101009F84
u64 Fn_7101009F84(Obj1009F84* self, u8* a1) {
    alignas(8) u8 loc8[0x48];
    self->mUnk40 = a1;
    u32 r0 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x6119320C);
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk38;
    u32 v2 = (u32)At<u8>((void*)v0, 0x10);
    f32 v3 = At<f32>((void*)v0, 0x8);
    u64 t0 = (u64)((u64)v2 << 1);
    u64 t1 = (u64)((0x2000ull & ~((u64)0xFF << 1)) | (((u64)v2 & 0xFF) << 1));
    u32 v4 = (u32)At<u8>((void*)v0, 0x11);
    u64 t2 = (u64)((v4 == 0x0u) ? t0 : t1);
    u32 v5 = (u32)At<u8>((void*)v0, 0x12);
    u64 t3 = (u64)(t2 | 0x4000ull);
    u32 v6 = (u32)At<u8>((void*)v0, 0x13);
    u64 t4 = (u64)((v5 == 0x0u) ? t2 : t3);
    u64 t5 = (u64)(t4 | 0x8000ull);
    u64 t6 = (u64)((v6 == 0x0u) ? t4 : t5);
    if (v1 != 0) {
        self->mUnk38 = 0x0;  // cold
        u64 v7 = At<u64>((void*)v1, 0x0);  // cold
        u64 v8 = At<u64>((void*)v7, 0x8);  // cold
        ((void (*)(u64))v8)(v1);  // cold
    }
    f32 t7 = -(v3);
    u64 m21;
    if ((u32)(r0 + 0x1u) == 0) {
        u64 t8 = (u64)(a1) + 0x6F0268ull;
        u64 v9 = At<u64>((void*)t8, 0x0);
        At<void*>(loc8, 0x20) = self;
        At<void*>(loc8, 0x28) = G_710100A128;
        u64 v10 = self->mUnk30;
        At<u64>(loc8, 0x30) = 0x0;
        At<u64>(loc8, 0x38) = 0x0;
        u32 v11 = At<u32>((void*)v10, 0xC);
        new ((loc8 + 0x40)) Result(Fn_71008E34E4(v9, (loc8 + 0x20), (u64)v11, t6, t7));
        u64 v12 = At<u64>(loc8, 0x40);
        At<u64>(loc8, 0x40) = 0x0;
        u64 v13 = self->mUnk38;
        u64 m9;
        if ((u8*)v13 != (u8*)v12) {
            self->mUnk38 = v12;  // cold
            u64 m8;  // cold
            if (v13 == 0) {  // cold
                m8 = v13;  // cold
            } else {
                u64 v14 = At<u64>((void*)v13, 0x0);  // cold
                u64 v15 = At<u64>((void*)v14, 0x8);  // cold
                ((void (*)(u64))v15)(v13);  // cold
                u64 v16 = At<u64>(loc8, 0x40);  // cold
                u64 m6;  // cold
                if (v16 == 0) {  // cold
                    m6 = v16;  // cold
                } else {
                    At<u64>(loc8, 0x40) = 0x0;  // cold
                    u64 v17 = At<u64>((void*)v16, 0x0);  // cold
                    u64 v18 = At<u64>((void*)v17, 0x8);  // cold
                    u64 r4 = ((u64 (*)(u64))v18)(v16);  // cold
                    m6 = r4;  // cold
                }
                m8 = m6;  // cold
            }
            m9 = m8;  // cold
        } else {
            m9 = v13;
        }
        m21 = m9;
    } else {
        u64 r5 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)r0);
        u64 m20;
        if (r5 == 0) {
            m20 = r5;
        } else {
            u64 v19 = At<u64>((void*)r5, 0x20);
            u64 m19;
            if (v19 == 0) {
                m19 = v19;
            } else {
                u32 r6 = Fn_KeyValueLists703620_Lookup(v19, (u8*)a1 + 0x38, 0xFDD83489);
                u64 r7 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)r6);
                u64 r8 = Fn_710075EB74(r7);
                u64 m18;
                if (r8 == 0) {
                    m18 = r8;
                } else {
                    At<void*>(loc8, 0x0) = self;
                    At<void*>(loc8, 0x8) = G_710100A128;
                    At<u64>(loc8, 0x10) = 0x0;
                    At<u64>(loc8, 0x18) = 0x0;
                    new ((loc8 + 0x40)) Result(Fn_71010153C0(r8, (loc8 + 0x0), t6, t7));
                    u64 v20 = At<u64>(loc8, 0x40);
                    At<u64>(loc8, 0x40) = 0x0;
                    u64 v21 = self->mUnk38;
                    u64 m17;
                    if ((u8*)v21 != (u8*)v20) {
                        self->mUnk38 = v20;  // cold
                        u64 m16;  // cold
                        if (v21 == 0) {  // cold
                            m16 = v21;  // cold
                        } else {
                            u64 v22 = At<u64>((void*)v21, 0x0);  // cold
                            u64 v23 = At<u64>((void*)v22, 0x8);  // cold
                            ((void (*)(u64))v23)(v21);  // cold
                            u64 v24 = At<u64>(loc8, 0x40);  // cold
                            u64 m14;  // cold
                            if (v24 == 0) {  // cold
                                m14 = v24;  // cold
                            } else {
                                At<u64>(loc8, 0x40) = 0x0;  // cold
                                u64 v25 = At<u64>((void*)v24, 0x0);  // cold
                                u64 v26 = At<u64>((void*)v25, 0x8);  // cold
                                u64 r11 = ((u64 (*)(u64))v26)(v24);  // cold
                                m14 = r11;  // cold
                            }
                            m16 = m14;  // cold
                        }
                        m17 = m16;  // cold
                    } else {
                        m17 = v21;
                    }
                    m18 = m17;
                }
                m19 = m18;
            }
            m20 = m19;
        }
        m21 = m20;
    }
    return m21;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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
void Fn_710011E630(void*, void*) __asm__("Fn_710011E630");
void Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
Result Fn_Holder5BF390_Get(u64) __asm__("_ZNK12Holder5BF3903GetEv");

struct Obj11E958 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u8 mUnk88;  // 0x88
    u8 mPad89[0x7];
    u8 mUnk90;  // 0x90
};

void Fn_710011E958(Obj11E958* self, u8* a1, u32 a2) __asm__("Fn_710011E958");

// 0x710011E958
void Fn_710011E958(Obj11E958* self, u8* a1, u32 a2) {
    alignas(16) u8 frame[0x10];
    Fn_710011E630(self, a1);
    u64 v0 = self->mUnk30;
    u64 t0 = (u64)(a1) + 0x6F0260ull;
    u64 v1 = At<u64>((void*)t0, 0x0);
    u32 v2 = (u32)At<u8>((void*)v0, 0x18);
    if (v2 != 0) {
        new ((frame + 0x0)) Result(Fn_Holder5BF390_Get(v1));  // cold
    } else {
        u64 v3 = At<u64>((void*)v1, 0x30);
        u64 v4 = At<u64>((void*)v1, 0x38);
        u64 m5;
        if ((u8*)v4 == (u8*)v3) {
            At<u64>(frame, 0x0) = 0x0;
            m5 = (u64)(u64)G_7101825338;
        } else {
            u64 v5 = At<u64>((void*)v0, 0x8);
            u64 m3;
            u64 l0 = v3;
            for (;;) {
                u64 v6 = At<u64>((void*)l0, 0x10);
                u64 v7 = At<u64>((void*)v6, 0x10);
                if (v7 == v5) {
                    u64 v8 = At<u64>((void*)v6, 0x18);
                    u64 v9 = At<u64>((void*)v0, 0x10);
                    if (v8 != v9) {
                        u64 v10 = At<u64>((void*)l0, 0x8);
                        if (v10 != v4) {
                            l0 = v10;
                            continue;
                        } else {
                            At<u64>(frame, 0x0) = 0x0;
                            m3 = (u64)(u64)G_7101825338;
                            break;
                        }
                    } else {
                        u64 v11 = At<u64>((void*)l0, 0x18);  // cold
                        At<u64>(frame, 0x0) = v6;  // cold
                        m3 = v11;  // cold
                        break;  // cold
                    }
                } else {
                    u64 v12 = At<u64>((void*)l0, 0x8);
                    if (v12 != v4) {
                        l0 = v12;
                        continue;
                    } else {
                        At<u64>(frame, 0x0) = 0x0;
                        m3 = (u64)(u64)G_7101825338;
                        break;
                    }
                }
            }
            m5 = m3;
        }
        At<u64>(frame, 0x8) = m5;
        __atomic_add_fetch((u32*)((u8*)m5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v13 = At<u64>(frame, 0x0);
    if (v13 == 0) {
        if ((((u32)a2 >> 0) & 1) != 0) {  // cold
            self->mUnk90 = 0x0;  // cold
            Fn_CEntityComponent_SendState(self, 0x138651DB, a1);  // cold
        } else {
            u32 v14 = (u32)self->mUnk90;  // cold
            if (!(v14 == 0)) {  // cold
                u32 v15 = (u32)self->mUnk88;  // cold
                if (!(v15 != 0)) {  // cold
                    self->mUnk90 = 0x0;  // cold
                    Fn_CEntityComponent_SendState(self, 0x138651DB, a1);  // cold
                }
            }
        }
    } else {
        u64 t5 = (u64)(v13 + 0x3ECFull);
        u32 v16 = (u32)At<u8>((void*)t5, 0x0);
        u32 v17 = (u32)At<u8>((void*)t5, 0x1);
        u32 t6 = (u32)(((v16 != 0x0u) ? v17 == 0x0u : 0) ? 1 : 0);
        if ((((u32)a2 >> 0) & 1) != 0) {
            self->mUnk90 = (u8)t6;  // cold
            u64 t7 = (u64)((t6 != 0x0u) ? 0xCCA7AE4Full : 0x138651DBull);  // cold
            Fn_CEntityComponent_SendState(self, t7, a1);  // cold
        } else {
            u32 v18 = (u32)self->mUnk90;
            if (v18 != t6) {
                u32 v19 = (u32)self->mUnk88;  // cold
                if (!(v19 != 0)) {  // cold
                    self->mUnk90 = (u8)t6;  // cold
                    u64 t8 = (u64)((t6 != 0x0u) ? 0xCCA7AE4Full : 0x138651DBull);  // cold
                    Fn_CEntityComponent_SendState(self, t8, a1);  // cold
                }
            }
        }
    }
    ReleaseRefAtCold((u8*)frame + 0x8);
}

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

extern u8 G_7101822E08[] __asm__("g_7101822E08");
Result Fn_71002A9C2C(u64, u64) __asm__("Fn_71002A9C2C") NOCAPTURE;
void Fn_ResHandleArray_Reserve(void*, u64) __asm__("_ZN14ResHandleArray7ReserveEm");

struct Obj2A9A88 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x100];
    u32 mUnk110;  // 0x110
    u32 mUnk114;  // 0x114
    u64 mUnk118;  // 0x118
};

u32 Init2A9A88(Obj2A9A88* self, u8* a1, u64 a2);

// 0x71002A9A88
u32 Init2A9A88(Obj2A9A88* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x10];
    u64 v0 = (u64)(s32)At<u32>(a1, 0x8);
    u64 v1 = self->mUnk08;
    u64 t0 = (u64)(v1 + (v0 << 4));
    u64 v2 = At<u64>((void*)t0, 0x0);
    u64 v3 = At<u64>((void*)t0, 0x8);
    __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 m14;
    if (v2 == 0) {
        m14 = (u64)((u64)v3 + 0x8);
    } else {
        new ((loc10 + 0x0)) Result(Fn_71002A9C2C(v2, a2));
        u64 v4 = At<u64>(loc10, 0x0);
        u64 m10;
        if (v4 == 0) {
            m10 = (u64)((u64)v3 + 0x8);
        } else {
            u64 v5 = (u64)(s32)self->mUnk110;
            u64 v6 = (u64)(s32)self->mUnk114;
            u64 m5;
            u64 m3;
            u64 m4;
            if ((u64)((u64)v5 + 0x1) > v6) {
                u32 t5 = (u32)((u32)v6 << 1);  // cold
                At<void*>(loc8, 0x0) = (u8*)v3 + 0x8;  // cold
                u32 t6 = (u32)((t5 > 0x1u) ? t5 : 0x0u + 1);  // cold
                u64 t7 = (u64)(s32)t6;  // cold
                u64 l0 = t7;  // cold
                for (;;) {  // cold
                    u64 t8 = (u64)(l0 << 1);  // cold
                    if (l0 < (u64)((u64)v5 + 0x1)) {  // cold
                        l0 = t8;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                Fn_ResHandleArray_Reserve((u8*)self + 0x110, l0);  // cold
                u32 v7 = self->mUnk110;  // cold
                u32 v8 = self->mUnk114;  // cold
                u64 v9 = At<u64>(loc8, 0x0);  // cold
                m5 = (u64)v7;  // cold
                m3 = (u64)v8;  // cold
                m4 = v9;  // cold
            } else {
                m5 = v5;
                m3 = v6;
                m4 = (u64)((u64)v3 + 0x8);
            }
            u64 m7;
            u64 m6;
            if ((s32)(u32)m5 >= (s32)(u32)m3) {
                u32 t9 = (u32)((u32)m3 << 1);  // cold
                At<u64>(loc8, 0x0) = m4;  // cold
                u32 t10 = (u32)(((u32)m3 == 0x0u) ? 0x4u : t9);  // cold
                u64 t11 = (u64)(s32)t10;  // cold
                Fn_ResHandleArray_Reserve((u8*)self + 0x110, t11);  // cold
                u32 v10 = self->mUnk110;  // cold
                u64 v11 = At<u64>(loc8, 0x0);  // cold
                m7 = (u64)v10;  // cold
                m6 = v11;  // cold
            } else {
                m7 = m5;
                m6 = m4;
            }
            u64 v12 = self->mUnk118;
            u32 t12 = (u32)((u32)m7 + 0x1u);
            self->mUnk110 = t12;
            u64 t13 = (u64)(v12 + ((u64)(s32)(u32)m7 << 4));
            u64 v13 = At<u64>(loc10, 0x0);
            At<u64>((void*)t13, 0x0) = v13;
            u64 v14 = At<u64>(loc10, 0x8);
            u64 v15 = At<u64>(G_7101822E08, 0);
            At<u64>((void*)t13, 0x8) = v14;
            At<u64>(loc10, 0x0) = 0x0;
            At<u64>(loc10, 0x8) = v15;
            __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m10 = m6;
        }
        u64 v16 = At<u64>(loc10, 0x8);
        u32 m13;
        u32 t19 = __atomic_sub_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m13 = t19;
        if (!((s32)m13 > (s32)0x0u)) {
            u64 v17 = At<u64>(loc10, 0x8);
            u64 v18 = At<u64>((void*)v17, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x8);
            ((void (*)(u64))v19)(v17);
        }
        m14 = m10;
    }
    u32 m15;
    u32 t23 = __atomic_sub_fetch((u32*)((u8*)m14), 0x1u, __ATOMIC_ACQ_REL);
    m15 = t23;
    if ((s32)m15 <= (s32)0x0u) {
        u64 v20 = At<u64>((void*)v3, 0x0);  // cold
        u64 v21 = At<u64>((void*)v20, 0x8);  // cold
        ((void (*)(u64))v21)(v3);  // cold
    }
    u32 t26 = (u32)((v2 != 0x0ull) ? 1 : 0);
    return t26;
}

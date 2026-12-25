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

extern u64 G_7101822E08 __asm__("g_7101822E08");
Result Fn_71002EDCB0(void*, u32, u64) __asm__("Fn_71002EDCB0");
u64 Fn_71009D6B70(void*, void*, u64, u32) __asm__("Fn_71009D6B70");
u64 Fn_7100BDAE88(void*, void*) __asm__("Fn_7100BDAE88");
void Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct ObjA548F0 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
};

u64 Fn_7100A548F0(ObjA548F0* self, u8* a1, u64 a2) __asm__("Fn_7100A548F0");

// 0x7100A548F0
u64 Fn_7100A548F0(ObjA548F0* self, u8* a1, u64 a2) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u32 v0 = self->mUnk10;
    u64 r0 = Fn_71009D6B70(self, a1, a2, (u64)v0);
    u64 m30;
    if ((u32)r0 == 0) {
        m30 = r0;
    } else {
        u64 v1 = G_7101822E08;  // cold
        u64 m27;  // cold
        u64 l0 = 0x0;  // cold
        for (;;) {  // cold
            u32 v2 = (u32)At<u8>(a1, 0x29);  // cold
            At<u32>(loc10, 0x0) = 0x0;  // cold
            u32 m0;  // cold
            if (v2 == 0) {  // cold
                Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);  // cold
                u32 v3 = At<u32>(loc10, 0x0);  // cold
                m0 = v3;  // cold
            } else {  // cold
                u64 v4 = At<u64>(a1, 0x20);  // cold
                u64 v5 = At<u64>(a1, 0x8);  // cold
                u64 t0 = (u64)((u8*)v4) + v5;  // cold
                u32 v6 = At<u32>((void*)t0, 0x0);  // cold
                At<void*>(a1, 0x8) = (u8*)v5 + 0x4;  // cold
                u64 v7 = At<u64>(a1, 0x30);  // cold
                At<void*>(a1, 0x30) = (u8*)v7 + 0x4;  // cold
                m0 = v6;  // cold
            }
            u32 v8 = At<u32>(a1, 0x38);  // cold
            if (v8 == 0) {  // cold
                u32 t1 = (u32)__builtin_bswap32(m0);  // cold
                if (t1 != 0) {  // cold
                    new ((loc0 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)t1, a2));  // cold
                } else {  // cold
                    At<u64>(loc0, 0x0) = 0x0;  // cold
                    At<u64>(loc0, 0x8) = v1;  // cold
                    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                }
            } else {  // cold
                if (m0 == 0) {
                    At<u64>(loc0, 0x0) = 0x0;  // cold
                    At<u64>(loc0, 0x8) = v1;  // cold
                    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                } else {
                    new ((loc0 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m0, a2));  // cold
                }
            }
            u64 v9 = At<u64>(loc0, 0x0);  // cold
            u64 v10 = At<u64>(loc0, 0x8);  // cold
            At<u64>(loc10, 0x0) = v9;  // cold
            At<u64>(loc10, 0x8) = v10;  // cold
            __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            u64 r4 = Fn_7100BDAE88(self, (loc10 + 0x0));  // cold
            u64 v11 = At<u64>(loc10, 0x8);  // cold
            u32 m8;  // cold
            u32 t15 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m8 = t15;  // cold
            u64 m13;  // cold
            if ((s32)m8 <= (s32)0x0u) {  // cold
                u64 v12 = At<u64>(loc10, 0x8);  // cold
                u64 v13 = At<u64>((void*)v12, 0x0);  // cold
                u64 v14 = At<u64>((void*)v13, 0x8);  // cold
                u64 r5 = ((u64 (*)(u64))v14)(v12);  // cold
                m13 = r5;  // cold
            } else {  // cold
                m13 = r4;  // cold
            }
            u64 v15 = At<u64>(loc0, 0x8);  // cold
            u32 m16;  // cold
            u32 t19 = __atomic_sub_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m16 = t19;  // cold
            u64 m21;  // cold
            if ((s32)m16 <= (s32)0x0u) {  // cold
                u64 v16 = At<u64>(loc0, 0x8);  // cold
                u64 v17 = At<u64>((void*)v16, 0x0);  // cold
                u64 v18 = At<u64>((void*)v17, 0x8);  // cold
                u64 r6 = ((u64 (*)(u64))v18)(v16);  // cold
                m21 = r6;  // cold
            } else {  // cold
                m21 = m13;  // cold
            }
            u32 t22 = (u32)((u32)l0 + 0x1u);  // cold
            if (t22 != (u32)r0) {  // cold
                l0 = (u64)t22;  // cold
                continue;  // cold
            } else {  // cold
                m27 = m21;  // cold
                break;  // cold
            }
        }
        m30 = m27;  // cold
    }
    return m30;
}

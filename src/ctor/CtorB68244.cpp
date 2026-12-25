// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100BAE808(u64, u64) __asm__("Fn_7100BAE808");
u64 Fn_7100BAE95C(u64, u64) __asm__("Fn_7100BAE95C");

struct ObjB68244 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u32 GetB68244(ObjB68244* self, u64 a1, u8* a2);

// 0x7100B68244
u32 GetB68244(ObjB68244* self, u64 a1, u8* a2) {
    u64 v0 = (u64)Got_7101822E08;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v1 = self->mUnk30;
    u64 v2 = self->mUnk38;
    u64 m19;
    u32 m20;
    if (v1 == v2) {
        u64 v3 = (u64)Got_7101822E08;
        m19 = v3;
        m20 = 0x0;
    } else {
        u32 v4 = At<u32>(a2, 0x0);
        u64 v5 = (u64)Got_7101822E08;
        u64 m15;
        u32 m16;
        u64 l0 = v1;
        for (;;) {
            u64 v6 = At<u64>((void*)l0, 0x10);
            u32 v7 = At<u32>((void*)v6, 0xC);
            if (v7 == v4) {
                u32 m2;
                u32 t5 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m2 = t5;
                if ((s32)m2 <= (s32)0x0u) {
                    u64 v8 = At<u64>((void*)v5, 0x0);  // cold
                    u64 v9 = At<u64>((void*)v8, 0x8);  // cold
                    ((void (*)(u64))v9)(v5);  // cold
                }
                u64 v10 = At<u64>((void*)l0, 0x10);
                u64 v11 = At<u64>((void*)l0, 0x18);
                __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                if (v10 == 0) {
                    m15 = v11;
                    m16 = 0x0;
                    break;
                } else {
                    u64 r1 = Fn_7100BAE808(v10, a1);
                    if ((((u32)r1 >> 0) & 1) == 0) {
                        m15 = v11;
                        m16 = 0x0;
                        break;
                    } else {
                        u64 r2 = Fn_7100BAE95C(v10, a1);
                        if ((((u32)r2 >> 0) & 1) == 0) {
                            m15 = v11;
                            m16 = 0x0;
                            break;
                        } else {
                            m15 = v11;
                            m16 = 0x1;
                            break;
                        }
                    }
                }
            } else {
                u64 v12 = At<u64>((void*)l0, 0x8);
                if (v12 != v2) {
                    l0 = v12;
                    continue;
                } else {
                    m15 = v5;
                    m16 = 0x0;
                    break;
                }
            }
        }
        m19 = m15;
        m20 = m16;
    }
    u32 m22;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)m19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m22 = t13;
    if ((s32)m22 <= (s32)0x0u) {
        u64 v13 = At<u64>((void*)m19, 0x0);  // cold
        u64 v14 = At<u64>((void*)v13, 0x8);  // cold
        ((void (*)(u64))v14)(m19);  // cold
    }
    return m20;
}

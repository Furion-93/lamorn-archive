// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100063580(u64) __asm__("Fn_7100063580");
u64 Fn_710012C764(u64, u64, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710012C764");
void Fn_71001C0B60(u64, void*) __asm__("Fn_71001C0B60");
bool Fn_7100213190(u64, void*, u64, u64) __asm__("Fn_7100213190");
Pair2 Fn_710021325C(void*, u64, void*, u64) __asm__("Fn_710021325C");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");
void Fn_nn_os(void*, u64, u64, u64) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_4(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj212FE8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x98];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x21];
    u8 mUnkE9;  // 0xE9
    u8 mUnkEA;  // 0xEA
};

u64 Fn_7100212FE8(Obj212FE8* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_7100212FE8");

// 0x7100212FE8
u64 Fn_7100212FE8(Obj212FE8* self, u64 a1, u64 a2, u64 a3) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 v1 = self->mUnk20;
    u32 v2 = (u32)self->mUnkE9;
    u64 m26;
    u64 m27;
    u64 m28;
    if (v2 == 0) {
        m26 = a1;
        m27 = a2;
        m28 = a3;
    } else {
        u64 v3 = self->mUnkC0;
        self->mUnkE9 = 0x0;
        u64 m9;
        u64 m10;
        u64 m11;
        if (v3 == 0) {
            m9 = a1;
            m10 = a2;
            m11 = v3;
        } else {
            u64 v4 = At<u64>((void*)v1, 0x38);
            Pair2 p0 = Fn_710021325C(self, a1, (u8*)v4 + 0x30, v3);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            m9 = y0;
            m10 = 0x0;
            m11 = 0x0;
        }
        m26 = m9;
        m27 = m10;
        m28 = m11;
    }
    u32 v5 = (u32)self->mUnkEA;
    u64 v6 = self->mUnkC0;
    u32 m41;
    u32 m39;
    u64 m99;
    u64 m102;
    if ((t0 == 0xD8u) ? v5 == 0x0u : 1) {
        u32 v7 = (u32)At<u8>((void*)v6, 0x48);
        if (!(((v7 >> 1) & 1) == 0)) {
            m41 = v7;
            m39 = 0x0;
            goto tail0;
        }
    } else {
        u32 v8 = (u32)At<u8>((void*)v6, 0x48);
        f32 v9 = At<f32>((void*)v6, 0xA4);
        bool t1 = (v9 > 0.0f);
        bool t2 = ((u32)(v8 & 0x2u) == 0);
        bool t3 = t1 ^ t2;
        if (!t3) {
            u32 t4 = (u32)((v9 > 0.0f) ? 1 : 0);
            u32 t5 = (u32)(t4 << 1);
            m41 = v8;
            m39 = t5;
            goto tail0;
        }
    }
    m99 = m27;
    m102 = m28;
    goto tail1;
    tail0:;
    {
        u32 t6 = (u32)(m41 & 0xFFFFFFFDu);
        u32 t7 = (u32)(t6 | m39);
        At<u8>((void*)v6, 0x48) = (u8)t7;
        u64 m77;
        u64 m80;
        if (((m41 >> 2) & 1) != 0) {
            m77 = m27;
            m80 = m28;
        } else {
            u32 t8 = (u32)(t7 & 0x3u);
            u64 m55;
            u64 m58;
            if (t8 != 0x3u) {
                m55 = m27;
                m58 = m28;
            } else {
                u64 v10 = At<u64>((void*)v6, 0x28);
                u64 l0 = v10;
                for (;;) {
                    u64 v11 = At<u64>((void*)l0, 0x0);
                    if (v11 != 0) {
                        l0 = v11;
                        continue;
                    } else {
                        break;
                    }
                }
                Fn_nn_os((u8*)l0 + 0x78, m26, m27, m28);
                u64 v12 = At<u64>((void*)l0, 0x30);
                At<u64>((void*)v6, 0x18) = v12;
                At<u64>((void*)v6, 0x20) = 0x0;
                if (!(v12 == 0)) {
                    At<u64>((void*)v12, 0x20) = v6;
                }
                u64 v13 = At<u64>((void*)l0, 0x38);
                At<void*>((void*)l0, 0x38) = (u8*)v13 + 0x1;
                u64 v14 = At<u64>((void*)l0, 0x28);
                if (v14 == 0) {
                    At<u64>((void*)l0, 0x28) = v6;
                }
                u64 v15 = At<u64>((void*)l0, 0x30);
                if (!(v15 != v12)) {
                    At<u64>((void*)l0, 0x30) = v6;
                }
                u64 r2 = Fn_7100063580(l0);
                u64 v16 = At<u64>((void*)r2, 0x0);
                Fn_71001C0B60(v16, (u8*)v6 + 0x38);
                Fn_nn_os_4((u8*)l0 + 0x78);
                u32 v17 = (u32)At<u8>((void*)v6, 0x48);
                u32 t9 = (u32)(v17 | 0x4u);
                At<u8>((void*)v6, 0x48) = (u8)t9;
                m55 = 0x0;
                m58 = 0x0;
            }
            m77 = m55;
            m80 = m58;
        }
        m99 = m77;
        m102 = m80;
    }
    tail1:;
    u64 v18 = self->mUnkC0;
    u64 v19 = At<u64>((void*)v1, 0x38);
    bool r5 = Fn_7100213190(v19, (u8*)v18 + 0x110, m99, m102);
    if (!r5) {
        At<u8>((void*)v18, 0x60) = 0x1;
        Floats4f r6 = Fn_memcpy((u8*)v18 + 0x110, v19, 0x30);
        return Fn_710012C764(v18, v19, r6.f0, r6.f1, r6.f2, r6.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6));
    } else {
        return r5;
    }
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101850DF8[] __asm__("g_7101850DF8") __attribute__((aligned(8)));
u64 Fn_71003E9F74(void*, void*) __asm__("Fn_71003E9F74");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj3E89AC {
    u8 mPad0[0x30];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
    u8 mUnk40;  // 0x40
    u8 mPad41[0xB];
    u32 mUnk4C;  // 0x4C
    u8 mUnk50;  // 0x50
    u8 mPad51[0x7];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u8 mPad70[0x10];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x1C];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u8 mUnkBC;  // 0xBC
    u8 mPadBD[0x3];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
};

u64 Fn_71003E89AC(Obj3E89AC* self, u8* a1, u8* a2) __asm__("Fn_71003E89AC");

// 0x71003E89AC
u64 Fn_71003E89AC(Obj3E89AC* self, u8* a1, u8* a2) {
    // frame: entry sp - 0x40
    alignas(8) u8 loc18[0x28];
    Fn_memcpy(self, a2, 0x30);
    self->mUnk30 = 0x20202020;
    u64 v0 = At<u64>(a2, 0x28);
    self->mUnkC0 = 0x0;
    self->mUnk50 = 0xFF;
    self->mUnk40 = 0x0;
    self->mUnk4C = 0x0;
    At<u64>(self, 0x44) = 0x0;
    At<u32>(self, 0x52) = 0x0;
    self->mUnk80 = 0x0;
    At<u64>(self, 0x75) = 0x0;
    self->mUnkB8 = 0x0;
    self->mUnkBC = 0x0;
    self->mUnk38 = v0;
    self->mUnkB0 = (u8*)self + 0x88;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = 0x0;
    self->mUnk68 = 0x0;
    At<u64>(self, 0x70) = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkD0 = 0x0;
    u64 v1 = (u64)Got_7101822E08;
    self->mUnkD8 = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnkE0 = 0x0;
    self->mUnkE8 = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v2 = At<u64>(a1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x58);
    u64 r1 = ((u64 (*)(void*))v3)(a1);
    u64 v4 = At<u64>(a1, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x60);
    u64 r2 = ((u64 (*)(void*))v5)(a1);
    u32 v6 = (u32)At<u8>((void*)r1, 0x2);
    u32 t8 = (u32)((v6 != 0x0u) ? 1 : 0);
    self->mUnk40 = (u8)t8;
    u32 v7 = At<u32>((void*)r1, 0x3);
    self->mUnk30 = v7;
    u32 m5;
    u32 m4;
    u64 m54;
    if (v7 == 0x33534152u) {
        u32 v8 = At<u32>((void*)r1, 0x7);
        self->mUnkB8 = v8;
        u32 v9 = (u32)At<u8>((void*)r1, 0xB);
        u32 t9 = (u32)((v9 != 0x0u) ? 1 : 0);
        m5 = t9;
        m4 = 0xC;
        goto tail0;
    }
    {
        if (v7 != 0x5355504Fu) {
            self->mUnkB8 = 0x0;
            m5 = 0x0;
            m4 = 0x7;
            goto tail0;
        }
        u32 v10 = At<u32>((void*)r1, 0x7);
        self->mUnkB8 = v10;
        m54 = r2;
        goto tail1;
    }
    tail0:;
    {
        self->mUnkBC = (u8)m5;
        u64 t10 = (u64)(r1 + (u64)m4);
        u32 v11 = (u32)At<u16>((void*)t10, 0x0);
        u32 v12 = (u32)At<u16>((void*)t10, 0x2);
        u32 v13 = At<u32>((void*)t10, 0x4);
        u32 v14 = At<u32>((void*)t10, 0x8);
        At<u32>(self, 0x48) = v13;
        self->mUnk4C = v14;
        u64 v15 = self->mUnk38;
        At<u16>(self, 0x44) = (u16)v11;
        At<u16>(self, 0x46) = (u16)v12;
        if (!(v15 != 0)) {
            u64 v16 = At<u64>(G_7101850DF8, 0);
            u64 v17 = At<u64>((void*)v16, 0x220);
            self->mUnk38 = v17;
        }
        u64 t11 = (u64)(((m5 == 0x0u) ? v7 == 0x33534152u : 0) ? (u64)v12 : 0x0ull);
        u64 t12 = (u64)(t11 + (u64)v11);
        u64 r3 = Fn__ZnamPKcPv(t12, G_71013B3A56, 0x0);
        u64 v18 = self->mUnkC0;
        if (v18 != r3) {
            self->mUnkC0 = r3;  // cold
            if (!(v18 == 0)) {  // cold
                HeapFree((void*)v18);  // cold
            }
        }
        u32 v25 = self->mUnk30;
        u32 m31;
        if (v25 == 0x33534152u) {
            u32 v26 = (u32)self->mUnkBC;  // cold
            u32 v27 = self->mUnkB8;  // cold
            u32 t18 = (u32)((v26 == 0x0u) ? 0x0u : v27);  // cold
            u32 v28 = (u32)At<u16>(self, 0x46);  // cold
            u32 t19 = (u32)(t18 + v28);  // cold
            m31 = t19;  // cold
        } else {
            u32 v29 = At<u32>(self, 0x48);
            m31 = v29;
        }
        u64 v30 = self->mUnk38;
        At<u64>(loc18, 0x0) = 0x0;
        u64 v31 = At<u64>((void*)v30, 0x0);
        u64 v32 = At<u64>((void*)v31, 0x60);
        bool r5 = ((bool (*)(u64, u64, void*))v32)(v30, 0x17, (loc18 + 0x0));
        u64 m34;
        if (!r5) {
            u64 v33 = self->mUnkC8;
            m34 = v33;
        } else {
            u64 v34 = At<u64>(loc18, 0x0);
            u64 v35 = At<u64>((void*)v34, 0x0);
            u64 v36 = At<u64>((void*)v35, 0x10);
            u64 r6 = ((u64 (*)(u64, u64, u64, u64, u64, u64))v36)(v34, (u64)m31, 0x40, 0x2402, 0x15, 0x0);
            self->mUnkC8 = r6;
            m34 = r6;
        }
        u64 m47;
        if (m34 == 0) {
            m47 = m34;
        } else {
            u64 v37 = At<u64>((void*)m34, 0x8);
            u8 t20 = __atomic_load_n((u8*)((u8*)v37 + 0x18), __ATOMIC_ACQUIRE);
            u64 m40;
            if ((u32)t20 != 0x3u) {
                m40 = m34;
            } else {
                u64 r7 = Fn_71003E9F74(self, a1);
                m40 = r7;
            }
            m47 = m40;
        }
        m54 = m47;
    }
    tail1:;
    return m54;
}


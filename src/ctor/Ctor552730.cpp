// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_71005528D4(u64, u64) __asm__("Fn_71005528D4");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj552730 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mUnk14;  // 0x14
    u8 mPad15[0x3];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x1C];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x10];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
};

void Fn_7100552730(Obj552730* self, u64 a1) __asm__("Fn_7100552730");

// 0x7100552730
void Fn_7100552730(Obj552730* self, u64 a1) {
    alignas(16) u8 frame[0x60];
    u64 v0 = At<u64>(G_7101822E08, 0);
    u64 v1 = self->mUnk00;
    u64 v2 = self->mUnk08;
    At<u64>(frame, 0x0) = v1;
    At<u64>(frame, 0x8) = v2;
    self->mUnk00 = 0x0;
    self->mUnk08 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 v3 = self->mUnk10;
    self->mUnk10 = 0x0;
    At<u32>(frame, 0x10) = v3;
    u32 v4 = self->mUnk18;
    u32 v5 = (u32)self->mUnk14;
    At<u8>(frame, 0x14) = (u8)v5;
    self->mUnk14 = 0x0;
    At<u32>(frame, 0x18) = v4;
    if (!((s32)v4 < (s32)0x1u)) {
        u64 t4 = (u64)((u64)v4 + ((u64)v4 << 2));
        u64 t5 = (u64)(t4 << 2);
        Fn_memcpy((frame + 0x1C), (u8*)self + 0x1C, t5);
    }
    u32 v6 = At<u32>(self, 0x30);
    u32 v7 = At<u32>(self, 0x34);
    u64 v8 = self->mUnk38;
    self->mUnk18 = 0x0;
    At<u64>(self, 0x30) = 0x0;
    self->mUnk38 = 0x0;
    At<u32>(frame, 0x30) = v6;
    At<u32>(frame, 0x34) = v7;
    u64 t6 = (u64)((v5 == 0x0u) ? (u64)(u64)((frame + 0x1C)) : v8);
    At<u64>(frame, 0x38) = v8;
    At<u64>(frame, 0x40) = t6;
    At<Copy8<24>>(frame, 0x48) = At<Copy8<24>>(self, 0x48);
    self->mUnk58 = 0x0;
    At<void*>(self, 0x48) = G_71013BF994;
    self->mUnk50 = 0x0;
    Fn_71005528D4((u64)(u64)self, a1);
    u64 r2 = Fn_71005528D4(a1, (u64)(u64)(frame + 0x0));
    u64 v12 = At<u64>(frame, 0x50);
    u64 m38;
    if (v12 != 0) {
        u32 m24;  // cold
        u32 t7 = __atomic_fetch_sub((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m24 = (u32)(t7 != 0x1u);  // cold
        u64 m29;  // cold
        if (m24 != 0) {  // cold
            m29 = r2;  // cold
        } else {
            u64 v13 = At<u64>(frame, 0x50);  // cold
            u64 r3 = Fn_Free(v13);  // cold
            m29 = r3;  // cold
        }
        m38 = m29;  // cold
    } else {
        m38 = r2;
    }
    u64 v14 = At<u64>(frame, 0x38);
    u64 m57;
    u64 m56;
    if (v14 != 0) {
        u64 v15 = At<u64>(G_710182C348, 0x10);  // cold
        u64 v16 = At<u64>(G_710182C348, 0);  // cold
        u64 t11 = (u64)(v14 - v16);  // cold
        u64 t12 = (u64)(t11 >> 17);  // cold
        u64 t13 = (u64)(t12 & 0x7FFFFFFFFFF8ull);  // cold
        u64 v17 = At<u64>((u8*)v15 + (u64)t13, 0x0);  // cold
        u64 v18 = At<u64>(G_710182C368, 0);  // cold
        u64 t15 = (u64)((v17 == 0x0ull) ? v18 : v17);  // cold
        u64 m48;  // cold
        u64 m47;  // cold
        if (t15 == 0) {  // cold
            m48 = v14;  // cold
            m47 = t15;  // cold
        } else {
            u64 v19 = At<u64>((void*)t15, 0x0);  // cold
            u64 v20 = At<u64>((void*)v19, 0x30);  // cold
            Pair2 p4 = ((Pair2 (*)(u64, u64))v20)(t15, v14);  // cold
            u64 r4 = p4.x;  // cold
            u64 y4 = p4.y;  // cold
            m48 = y4;  // cold
            m47 = r4;  // cold
        }
        m57 = m48;  // cold
        m56 = m47;  // cold
    } else {
        m57 = v14;
        m56 = m38;
    }
    u64 v21 = At<u64>(frame, 0x8);
    u32 m62;
    u32 t17 = __atomic_sub_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m62 = t17;
    u64 m67;
    if ((s32)m62 <= (s32)0x0u) {
        u64 v22 = At<u64>(frame, 0x8);  // cold
        u64 v23 = At<u64>((void*)v22, 0x0);  // cold
        u64 v24 = At<u64>((void*)v23, 0x8);  // cold
        u64 r5 = ((u64 (*)(u64, u64))v24)(v22, m57);  // cold
        m67 = r5;  // cold
    } else {
        m67 = m56;
    }
}

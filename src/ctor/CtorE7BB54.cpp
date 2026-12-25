// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100E7BF7C[] __asm__("g_7100E7BF7C");
extern u8 G_71017B6B98[] __asm__("g_71017B6B98");
extern u8 G_71017B6C68[] __asm__("g_71017B6C68");
extern u8 G_71017B6CA8[] __asm__("g_71017B6CA8");
extern u8 G_71017B6CD8[] __asm__("g_71017B6CD8");
extern u8 G_71017B6EC8[] __asm__("g_71017B6EC8");
extern u8 G_71017B6FA8[] __asm__("g_71017B6FA8");
extern u8 G_71017B7008[] __asm__("g_71017B7008");
extern u8 G_7101874BA8[] __asm__("g_7101874BA8") __attribute__((aligned(8)));
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjE7BB54 {
    u8 mPad0[0x190];
    void* mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x4];
    void* mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    void* mUnk1B8;  // 0x1B8
    void* mUnk1C0;  // 0x1C0
    void* mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u32 mUnk1D8;  // 0x1D8
    u8 mPad1DC[0x4];
    void* mUnk1E0;  // 0x1E0
    void* mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    void* mUnk200;  // 0x200
    void* mUnk208;  // 0x208
    u8 mPad210[0x80];
    void* mUnk290;  // 0x290
    u64 mUnk298;  // 0x298
    u16 mUnk2A0;  // 0x2A0
    u8 mPad2A2[0x6];
    u8 mUnk2A8;  // 0x2A8
    u8 mPad2A9[0x7];
    u16 mUnk2B0;  // 0x2B0
    u8 mPad2B2[0x6];
    u64 mUnk2B8;  // 0x2B8
};

u32 InitE7BB54(ObjE7BB54* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5);

// 0x7100E7BB54
u32 InitE7BB54(ObjE7BB54* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5) {
    At<u64>(a1, 0x0) = a3;
    At<u64>(a2, 0x0) = a4;
    u32 v0 = (u32)self->mUnk2B0;
    if (!(((v0 >> 1) & 1) == 0)) {
        u32 v1 = (u32)self->mUnk2A8;
        u64 m6;
        if (v1 != 0) {
            u64 v2 = self->mUnk2B8;  // cold
            m6 = v2;  // cold
        } else {
            u64 v3 = self->mUnk2B8;
            self->mUnk2A8 = 0x1;
            self->mUnk1A0 = 0x0;
            self->mUnk190 = G_71017B6B98;
            self->mUnk198 = 0x0;
            self->mUnk1A8 = G_71017B6C68;
            self->mUnk1B0 = v3;
            self->mUnk1B8 = G_71017B6CA8;
            self->mUnk1C0 = G_71017B6CD8;
            u64 v4 = At<u64>(G_7101874BA8, 0);
            u64 v5 = At<u64>(G_7101874BA8, 0x8);
            self->mUnk1C8 = G_71017B6EC8;
            self->mUnk1D0 = 0x0;
            self->mUnk1F0 = v4;
            self->mUnk1F8 = v5;
            self->mUnk1D8 = 0x0;
            self->mUnk200 = G_7100E7BF7C;
            self->mUnk208 = (u8*)self + 0x190;
            self->mUnk1E0 = G_71017B6FA8;
            self->mUnk1E8 = G_71017B7008;
            Fn_memset((u8*)self + 0x210, 0x0, 0x80);
            self->mUnk298 = 0x0;
            self->mUnk2A0 = (u16)(u32)a5;
            self->mUnk290 = (u8*)self + 0x1C8;
            m6 = v3;
        }
        u64 v6 = At<u64>((void*)m6, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x28);
        u64 r1 = ((u64 (*)(u64))v7)(m6);
        u64 m11;
        if (r1 >= (u64)a3) {
            u64 v8 = At<u64>((void*)m6, 0x0);  // cold
            u64 v9 = At<u64>((void*)v8, 0x28);  // cold
            u64 r2 = ((u64 (*)(u64))v9)(m6);  // cold
            m11 = r2;  // cold
        } else {
            m11 = a3;
        }
        At<u64>(a1, 0x0) = m11;
        u64 t0 = (u64)((u64)a3 + (u64)a4);
        u64 v10 = self->mUnk2B8;
        u64 v11 = At<u64>((void*)v10, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x18);
        u64 r3 = ((u64 (*)(u64))v12)(v10);
        u64 v13 = At<u64>((void*)v10, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x10);
        u64 r4 = ((u64 (*)(u64))v14)(v10);
        u64 t1 = (u64)(r4 + r3);
        u64 t2 = (u64)((r3 > (u64)a3) ? r3 : (u64)a3);
        u64 t3 = (u64)((t0 < t1) ? t0 : t1);
        u64 t4 = (u64)(t3 - t2);
        u64 t5 = (u64)((t3 < t2) ? 0x0ull : t4);
        At<u64>(a2, 0x0) = t5;
    }
    u32 v15 = (u32)self->mUnk2A8;
    return v15;
}

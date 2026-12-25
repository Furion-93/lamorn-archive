// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
void Fn_71001FB310(void*) __asm__("Fn_71001FB310");
u64 Fn_7100526B90(void*, u64, void*) __asm__("Fn_7100526B90");
void Fn_Helper52755C_C2EP11Ow(void*, void*, u64) __asm__("_ZN12Helper52755CC2EP11Owner52755CPv");

struct Obj527690 {
    u8 mPad0[0x470];
    u64 mUnk470;  // 0x470
};

u32 Fn_7100527690(Obj527690* self, u64 a1, u8* a2) __asm__("Fn_7100527690");

// 0x7100527690
u32 Fn_7100527690(Obj527690* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x60];
    Fn_Helper52755C_C2EP11Ow((frame + 0x0), self, a1);
    u32 v0 = At<u32>(a2, 0x0);
    u32 v1 = At<u32>(G_71013CB294, 0);
    u32 m6;
    u32 m7;
    if (v0 == v1) {
        m6 = 0x0;  // cold
        m7 = 0x0;  // cold
    } else {
        u64 v2 = self->mUnk470;
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x18);
        u64 r1 = ((u64 (*)(u64))v4)(v2);
        u64 v5 = At<u64>((void*)r1, 0x8);
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x38);
        u64 r2 = ((u64 (*)(u64))v7)(v5);
        u32 v8 = At<u32>((void*)r2, 0x0);
        u32 v9 = At<u32>(a2, 0x0);
        u32 m2;
        u32 m3;
        if (v8 == v9) {
            At<u8>(frame, 0x48) = 0x0;  // cold
            u64 r3 = Fn_7100526B90(self, a1, (frame + 0x48));  // cold
            u32 t0 = (u32)((u32)r3 & 0x1u);  // cold
            m2 = t0;  // cold
            m3 = 0x1;  // cold
        } else {
            u64 v10 = self->mUnk470;
            At<u32>(frame, 0x48) = 0x0;
            At<u16>(frame, 0x4C) = 0x1;
            At<u8>(frame, 0x4E) = 0x0;
            u64 v11 = At<u64>((void*)v10, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x18);
            u64 r4 = ((u64 (*)(u64))v12)(v10);
            u64 v13 = At<u64>((void*)r4, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x80);
            u64 r5 = ((u64 (*)(u64, void*, void*, void*))v14)(r4, (frame + 0x0), a2, (frame + 0x48));
            u32 t1 = (u32)(((u32)r5 >> 8) & 0xFF);
            m2 = (u32)r5;
            m3 = t1;
        }
        m6 = m2;
        m7 = m3;
    }
    Fn_71001FB310((frame + 0x0));
    u32 t2 = (u32)(m6 & 0xFFu);
    u32 t3 = (u32)(t2 | (m7 << 8));
    return t3;
}

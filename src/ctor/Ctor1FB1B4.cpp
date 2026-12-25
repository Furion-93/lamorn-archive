// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71017C7638[] __asm__("g_71017C7638");
void Fn_71001FB310(void*) __asm__("Fn_71001FB310");
bool Fn_71001FB4D0(void*, u64, f32) __asm__("Fn_71001FB4D0");
f32 Fn_ApplyModifier964E50(void*, u64, f32) __asm__("_Z19ApplyModifier964E50P21ModifierContext964E50fP19ValueModifier964E50");

struct Obj1FB1B4 {
    u8 mPad0[0x470];
    u64 mUnk470;  // 0x470
};

u32 Fn_71001FB1B4(Obj1FB1B4* self, u64 a1, u8* a2, u64 a3) __asm__("Fn_71001FB1B4");

// 0x71001FB1B4
u32 Fn_71001FB1B4(Obj1FB1B4* self, u64 a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x30];
    At<void*>(frame, 0x10) = self;
    At<void*>(frame, 0x18) = (u8*)self + 0xE0;
    u64 v0 = self->mUnk470;
    At<void*>(frame, 0x0) = G_71017C7638;
    At<u64>(frame, 0x8) = a1;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x20);
    u64 r0 = ((u64 (*)(u64))v2)(v0);
    u64 v3 = At<u64>((void*)r0, 0x0);
    u64 v4 = At<u64>((void*)v3, 0xD8);
    u64 r1 = ((u64 (*)(u64))v4)(r0);
    At<u64>(frame, 0x20) = r1;
    u64 v5 = self->mUnk470;
    u64 v6 = At<u64>((void*)v5, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x20);
    u64 r2 = ((u64 (*)(u64))v7)(v5);
    u64 v8 = At<u64>((void*)r2, 0x0);
    u64 v9 = At<u64>((void*)v8, 0xB8);
    bool r3 = ((bool (*)(u64))v9)(r2);
    u32 t0 = r3;
    At<u8>(frame, 0x29) = 0x0;
    At<u8>(frame, 0x28) = (u8)t0;
    u32 v10 = At<u32>(a2, 0x0);
    u32 v11 = At<u32>(G_71013CB294, 0);
    u32 m6;
    u32 m7;
    if (v10 == v11) {
        m6 = 0x0;  // cold
        m7 = 0x0;  // cold
    } else {
        u64 v12 = self->mUnk470;
        u64 v13 = At<u64>((void*)v12, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x18);
        u64 r4 = ((u64 (*)(u64))v14)(v12);
        u64 v15 = At<u64>((void*)r4, 0x8);
        u64 v16 = At<u64>((void*)v15, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x38);
        u64 r5 = ((u64 (*)(u64))v17)(v15);
        u32 v18 = At<u32>((void*)r5, 0x0);
        u64 v19 = self->mUnk470;
        u32 v20 = At<u32>(a2, 0x0);
        u64 v21 = At<u64>((void*)v19, 0x0);
        u32 m2;
        u32 m3;
        if (v18 == v20) {
            u64 v22 = At<u64>((void*)v21, 0x20);  // cold
            u64 r6 = ((u64 (*)(u64))v22)(v19);  // cold
            u64 v23 = At<u64>((void*)r6, 0x0);  // cold
            u64 v24 = At<u64>((void*)v23, 0xD0);  // cold
            f32 r7 = ((f32 (*)(u64))v24)(r6);  // cold
            f32 r8 = Fn_ApplyModifier964E50((frame + 0x0), a3, r7);  // cold
            bool r9 = Fn_71001FB4D0(self, a1, r8);  // cold
            u32 t1 = r9;  // cold
            m2 = t1;  // cold
            m3 = 0x1;  // cold
        } else {
            u64 v25 = At<u64>((void*)v21, 0x18);
            u64 r10 = ((u64 (*)(u64))v25)(v19);
            u64 v26 = At<u64>((void*)r10, 0x0);
            u64 v27 = At<u64>((void*)v26, 0x98);
            u32 r11 = ((u32 (*)(u64, void*, void*, u64))v27)(r10, (frame + 0x0), a2, a3);
            u32 t2 = (u32)((r11 >> 8) & 0xFF);
            m2 = r11;
            m3 = t2;
        }
        m6 = m2;
        m7 = m3;
    }
    Fn_71001FB310((frame + 0x0));
    u32 t3 = (u32)(m6 & 0xFFu);
    u32 t4 = (u32)(t3 | (m7 << 8));
    return t4;
}

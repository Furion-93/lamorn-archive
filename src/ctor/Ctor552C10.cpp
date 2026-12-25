// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100552730(u64, u64, void*) __asm__("Fn_7100552730");
void Fn_71005528D4(u64, void*) __asm__("Fn_71005528D4");
u64 Fn_7100552AC0(void*) __asm__("Fn_7100552AC0");
void Fn_7100552B48(void*, void*) __asm__("Fn_7100552B48");
void Fn_7100552F74(u64, u64) __asm__("Fn_7100552F74");

struct Obj552C10 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Init552C10(Obj552C10* self, u8* a1, u8* a2);

// 0x7100552C10
void Init552C10(Obj552C10* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x90];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = self->mUnk00;
    u32 v2 = At<u32>((void*)v0, 0x0);
    u32 v3 = At<u32>((void*)v1, 0x0);
    u32 m1;
    u64 m0;
    if (v2 >= v3) {
        m1 = v2;
        m0 = (u64)(u64)self;
    } else {
        u64 v4 = At<u64>((void*)v0, 0x0);
        u64 v5 = At<u64>((void*)v0, 0x8);
        u32 v6 = At<u32>((void*)v0, 0x10);
        u64 v7 = At<u64>((void*)v1, 0x0);
        u64 v8 = At<u64>((void*)v1, 0x8);
        At<u64>((void*)v1, 0x0) = v4;
        At<u64>((void*)v1, 0x8) = v5;
        u32 v9 = At<u32>((void*)v1, 0x10);
        At<u32>((void*)v1, 0x10) = v6;
        At<u64>((void*)v0, 0x0) = v7;
        At<u64>((void*)v0, 0x8) = v8;
        At<u32>((void*)v0, 0x10) = v9;
        u64 v10 = self->mUnk08;
        u64 v11 = At<u64>(a1, 0x8);
        u64 r0 = Fn_7100552730(v10, v11, a2);
        u64 v12 = At<u64>(a1, 0x0);
        u32 v13 = At<u32>((void*)v12, 0x0);
        m1 = v13;
        m0 = r0;
    }
    u64 v14 = At<u64>(a2, 0x0);
    u32 v15 = At<u32>((void*)v14, 0x0);
    u64 m7;
    if (v15 >= m1) {
        m7 = m0;
    } else {
        Fn_7100552B48((frame + 0x0), a2);
        u64 v16 = At<u64>(a1, 0x0);
        u64 v17 = At<u64>(a2, 0x0);
        u64 v18 = At<u64>((void*)v16, 0x0);
        u64 v19 = At<u64>((void*)v16, 0x8);
        u32 v20 = At<u32>((void*)v16, 0x10);
        At<u32>((void*)v17, 0x10) = v20;
        At<u64>((void*)v17, 0x0) = v18;
        At<u64>((void*)v17, 0x8) = v19;
        u64 v21 = At<u64>(a1, 0x8);
        u64 v22 = At<u64>(a2, 0x8);
        Fn_7100552F74(v22, v21);
        u64 v23 = self->mUnk00;
        u32 v24 = At<u32>(frame, 0x0);
        u64 v25 = At<u64>(a1, 0x0);
        u32 v26 = At<u32>((void*)v23, 0x0);
        u64 m6;
        void* m5;
        if (v24 >= v26) {
            m6 = v25;
            m5 = (u8*)a1 + 0x8;
        } else {
            u64 v27 = At<u64>((void*)v23, 0x0);
            u64 v28 = At<u64>((void*)v23, 0x8);
            u32 v29 = At<u32>((void*)v23, 0x10);
            At<u32>((void*)v25, 0x10) = v29;
            At<u64>((void*)v25, 0x0) = v27;
            At<u64>((void*)v25, 0x8) = v28;
            u64 v30 = At<u64>(a1, 0x8);
            u64 v31 = self->mUnk08;
            Fn_7100552F74(v30, v31);
            u64 v32 = self->mUnk00;
            m6 = v32;
            m5 = (u8*)self + 0x8;
        }
        u64 v33 = At<u64>(frame, 0x0);
        u64 v34 = At<u64>(frame, 0x8);
        u32 v35 = At<u32>(frame, 0x10);
        At<u32>((void*)m6, 0x10) = v35;
        At<u64>((void*)m6, 0x0) = v33;
        At<u64>((void*)m6, 0x8) = v34;
        u64 v36 = At<u64>((void*)m5, 0x0);
        Fn_71005528D4(v36, (frame + 0x18));
        u64 r5 = Fn_7100552AC0((frame + 0x0));
        m7 = r5;
    }

}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

void Fn_7100041148(void*) __asm__("Fn_7100041148");
u64 Fn_710027F348(u64) __asm__("Fn_710027F348");
u64 Fn_71008F3A28(u64, u32) __asm__("Fn_71008F3A28");
void Fn_71008F78A4(void*, void*) __asm__("Fn_71008F78A4");
u64 Fn_7100978F38(u64, u32) __asm__("Fn_7100978F38");
void Fn_7100978F4C(u64, void*) __asm__("Fn_7100978F4C");
void Fn_7100978FD8(u64) __asm__("Fn_7100978FD8");
void Fn_7100978FEC(u64, u32, void*) __asm__("Fn_7100978FEC");
void Fn_7100979A8C(u64, f32) __asm__("Fn_7100979A8C");
void Fn_7100979AC8(u64, u32) __asm__("Fn_7100979AC8");
void Fn_7100979AEC(u64, u64) __asm__("Fn_7100979AEC");
Result Fn_7100979BD8(u64, void*, u32) __asm__("Fn_7100979BD8");
u64 Fn_CheckChild8C4788(u64) __asm__("_Z16CheckChild8C4788P11Owner8C4788");

struct Obj978E2C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

void Init978E2C(Obj978E2C* self, u8* a1, u8* a2);

// 0x7100978E2C
void Init978E2C(Obj978E2C* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    u32 v0 = At<u32>(a2, 0x10);
    u64 v1 = self->mUnk08;
    u32 m0;
    if ((u32)(v0 + 0x1u) == 0) {
        u64 t0 = (u64)((u8*)v1) + 0x4098ull;
        u32 v2 = At<u32>((void*)t0, 0x0);
        m0 = v2;
    } else {
        m0 = v0;
    }
    At<u8>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    u64 r0 = Fn_7100978F38(v1, (u64)m0);
    void* m7;
    if ((((u32)r0 >> 0) & 1) == 0) {
        u64 v3 = At<u64>(a1, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x8);
        new ((frame + 0x0)) Result(Fn_7100979BD8(v4, a2, 0x1));
        Fn_71008F78A4((frame + 0x10), (frame + 0x0));
        Fn_7100041148((frame + 0x0));
        m7 = a1;
    } else {
        u64 v5 = self->mUnk08;
        Fn_7100978FEC(v5, (u64)m0, (frame + 0x10));
        u64 v6 = At<u64>(frame, 0x18);
        u64 r5 = Fn_CheckChild8C4788(v6);
        void* m3;
        if ((((u32)r5 >> 0) & 1) != 0) {
            u64 v7 = At<u64>(frame, 0x18);
            Fn_7100979AC8(v7, 0x0);
            u64 v8 = At<u64>(frame, 0x18);
            Fn_7100979A8C(v8, 0.0f);
            u64 v9 = At<u64>(a1, 0x0);
            u64 v10 = At<u64>(frame, 0x18);
            u64 v11 = At<u64>((void*)v9, 0x8);
            u64 r8 = Fn_71008F3A28(v11, 0x0);
            Fn_7100979AEC(v10, r8);
            u64 v12 = At<u64>(frame, 0x18);
            u64 r10 = Fn_710027F348(v12);
            Fn_7100978FD8(r10);
            m3 = a1;
        } else {
            m3 = a1;
        }
        m7 = m3;
    }
    u64 v13 = At<u64>((void*)m7, 0x0);
    Fn_7100978F4C(v13, (frame + 0x10));
    Fn_7100041148((frame + 0x10));
}

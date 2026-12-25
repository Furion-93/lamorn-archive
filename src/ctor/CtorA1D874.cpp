// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_7100134850(void*, void*, void*) __asm__("Fn_7100134850");
void Fn_7100A1DAEC(u64, u64, u64, u64) __asm__("Fn_7100A1DAEC");
void Fn_7100A1DE88(void*, void*) __asm__("Fn_7100A1DE88");
Result Fn_7100A225C4(void*, u64) __asm__("Fn_7100A225C4");

struct ObjA1D874 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

void Fn_7100A1D874(ObjA1D874* self, u64 a1, u64 a2, u64 a3, u8* a4) __asm__("Fn_7100A1D874");

// 0x7100A1D874
void Fn_7100A1D874(ObjA1D874* self, u64 a1, u64 a2, u64 a3, u8* a4) {
    alignas(16) u8 frame[0x60];
    u32 t0 = (u32)((u32)a2 & 0xFFu);
    void* m27;
    void* m26;
    if (t0 != 0x1u) {
        u32 t1 = (u32)(s8)(u32)a2;
        void* m25;
        void* m24;
        if (t1 != 0) {
            m25 = self;  // cold
            m24 = a4;  // cold
        } else {
            u64 v0 = At<u64>(a4, 0x8);
            u64 v1 = (u64)Got_7101822E08;
            At<u64>(frame, 0x50) = v0;
            At<u64>(frame, 0x58) = 0x100000001;
            At<u64>(frame, 0x40) = 0x0;
            At<u64>(frame, 0x48) = v1;
            __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            At<u64>(frame, 0x30) = 0x0;
            At<u64>(frame, 0x38) = v1;
            __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            Fn_7100134850((u8*)self + 0x48, (frame + 0x50), (frame + 0x40));
            Fn_7100134850((u8*)self + 0x2C0, (frame + 0x50), (frame + 0x30));
            u64 v2 = At<u64>(frame, 0x40);
            u64 v3 = At<u64>(frame, 0x48);
            At<u64>(frame, 0x0) = v2;
            At<u64>(frame, 0x8) = v3;
            __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v4 = At<u64>(frame, 0x30);
            u64 v5 = At<u64>(frame, 0x38);
            At<u64>(frame, 0x10) = v4;
            At<u64>(frame, 0x18) = v5;
            __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            new ((frame + 0x20)) Result(Fn_7100A225C4((frame + 0x0), 0x2));
            u64 v6 = self->mUnk38;
            u64 v7 = At<u64>(frame, 0x20);
            if (!(v6 == v7)) {
                ReleaseRefAtWarm1((u8*)self + 0x40);
                u64 v12 = At<u64>(frame, 0x20);
                u64 v13 = At<u64>(frame, 0x28);
                At<u64>(frame, 0x20) = 0x0;
                At<u64>(frame, 0x28) = v1;
                self->mUnk38 = v12;
                self->mUnk40 = v13;
                __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            ReleaseRefAtWarm1((u8*)frame + 0x28);
            ReleaseRefAtWarm1((u8*)frame + 0x18);
            ReleaseRefAtWarm1((u8*)frame + 0x8);
            ReleaseRefAtWarm1((u8*)frame + 0x38);
            ReleaseRefAt((u8*)frame + 0x48);
            m25 = self;
            m24 = a4;
        }
        m27 = m25;
        m26 = m24;
    } else {
        Fn_7100A1DE88((u8*)self + 0x38, (u8*)self + 0x8);
        m27 = self;
        m26 = a4;
    }
    u64 v34 = At<u64>((void*)m27, 0x8);
    u32 v35 = At<u32>((void*)m26, 0x0);
    u32 v36 = At<u32>((void*)m26, 0x4);
    Fn_7100A1DAEC(v34, a1, (u64)v35, (u64)v36);
}

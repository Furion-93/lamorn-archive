// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_7100DB2BD4[] __asm__("g_7100DB2BD4");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_7100128C90(void*, void*) __asm__("Fn_7100128C90");
Result Fn_71008499AC(u64, u64, u64, void*) __asm__("Fn_71008499AC");
void Fn_7100849A54(void*) __asm__("Fn_7100849A54");

struct Obj84980C {
    u8 mPad0[0x68];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x8C];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u8 mPad118[0x68];
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
};

void Init84980C(Obj84980C* self, u64 a1);

// 0x710084980C
void Init84980C(Obj84980C* self, u64 a1) {
    alignas(16) u8 frame[0x100];
    u32 v0 = self->mUnk68;
    new ((frame + 0x0)) Result(Fn_71008499AC(a1, (u64)v0, a1, G_7100DB2BD4));
    u64 v1 = self->mUnkF8;
    u64 v2 = At<u64>(frame, 0xE0);
    u64 v3 = (u64)Got_7101822E08;
    if (!(v1 == v2)) {
        u64 v4 = self->mUnk100;
        u32 m1;
        u32 t1 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m1 = t1;
        if ((s32)m1 <= (s32)0x0u) {
            u64 v5 = self->mUnk100;  // warm 1
            u64 v6 = At<u64>((void*)v5, 0x0);  // warm 1
            u64 v7 = At<u64>((void*)v6, 0x8);  // warm 1
            ((void (*)(u64))v7)(v5);  // warm 1
        }
        u64 v8 = At<u64>(frame, 0xE0);
        u64 v9 = At<u64>(frame, 0xE8);
        At<u64>(frame, 0xE0) = 0x0;
        At<u64>(frame, 0xE8) = v3;
        self->mUnkF8 = v8;
        self->mUnk100 = v9;
        __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v10 = self->mUnk108;
    u64 v11 = At<u64>(frame, 0xD0);
    if (!(v10 == v11)) {
        u64 v12 = self->mUnk110;
        u32 m7;
        u32 t9 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m7 = t9;
        if ((s32)m7 <= (s32)0x0u) {
            u64 v13 = self->mUnk110;  // cold
            u64 v14 = At<u64>((void*)v13, 0x0);  // cold
            u64 v15 = At<u64>((void*)v14, 0x8);  // cold
            ((void (*)(u64))v15)(v13);  // cold
        }
        u64 v16 = At<u64>(frame, 0xD0);
        u64 v17 = At<u64>(frame, 0xD8);
        At<u64>(frame, 0xD0) = 0x0;
        At<u64>(frame, 0xD8) = v3;
        self->mUnk108 = v16;
        self->mUnk110 = v17;
        __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    Fn_7100128C90((u8*)self + 0x118, (frame + 0x68));
    u64 v18 = self->mUnk180;
    u64 v19 = At<u64>(frame, 0xF0);
    if (!(v18 == v19)) {
        u64 v20 = self->mUnk188;
        u32 m13;
        u32 t17 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m13 = t17;
        if ((s32)m13 <= (s32)0x0u) {
            u64 v21 = self->mUnk188;  // warm 1
            u64 v22 = At<u64>((void*)v21, 0x0);  // warm 1
            u64 v23 = At<u64>((void*)v22, 0x8);  // warm 1
            ((void (*)(u64))v23)(v21);  // warm 1
        }
        u64 v24 = At<u64>(frame, 0xF0);
        u64 v25 = At<u64>(frame, 0xF8);
        At<u64>(frame, 0xF0) = 0x0;
        At<u64>(frame, 0xF8) = v3;
        self->mUnk180 = v24;
        self->mUnk188 = v25;
        __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    Fn_7100128C90((u8*)self + 0x70, (frame + 0x0));
    Fn_7100849A54((frame + 0x0));
}

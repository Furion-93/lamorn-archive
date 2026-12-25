// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000412A0(void*) __asm__("Fn_71000412A0");
void Fn_7100041318(void*) __asm__("Fn_7100041318");
void Fn_7100041598(void*) __asm__("Fn_7100041598");
void Fn_7100041770(void*) __asm__("Fn_7100041770");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj41188 {
    u8 mPad0[0x7F578];
    u64 mUnk7F578;  // 0x7F578
    u8 mPad7F580[0x30];
    u64 mUnk7F5B0;  // 0x7F5B0
    u8 mPad7F5B8[0x2640];
    u64 mUnk81BF8;  // 0x81BF8
    u8 mPad81C00[0x10];
    u64 mUnk81C10;  // 0x81C10
    u8 mPad81C18[0x8];
    u64 mUnk81C20;  // 0x81C20
};

u64 Fn_7100041188(Obj41188* self) __asm__("Fn_7100041188");

// 0x7100041188
u64 Fn_7100041188(Obj41188* self) {
    u64 t0 = (u64)(self) + 0x81C18ull;
    u32 v0 = (u32)At<u8>((void*)t0, 0x0);
    if (!(v0 == 0)) {
        u64 v1 = self->mUnk81C20;
        if (!(v1 == 0)) {
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x8);
            ((void (*)(u64))v3)(v1);
        }
    }
    u64 v4 = self->mUnk81C10;
    u32 m13;
    u32 t2 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m13 = t2;
    if ((s32)m13 <= (s32)0x0u) {
        u64 v5 = self->mUnk81C10;  // cold
        u64 v6 = At<u64>((void*)v5, 0x0);  // cold
        u64 v7 = At<u64>((void*)v6, 0x8);  // cold
        ((void (*)(u64))v7)(v5);  // cold
    }
    u64 v8 = self->mUnk81BF8;
    Fn_Free(v8);
    Fn_7100041770((u8*)self + 0x7F630);
    Fn_7100041598((u8*)self + 0x7F5F0);
    Fn_7100041318((u8*)self + 0x7F5D8);
    u64 r6 = Fn_71000412A0((u8*)self + 0x7F5D0);
    u64 v9 = self->mUnk7F5B0;
    u64 m33;
    if (v9 != 0) {
        u32 m22;  // cold
        u32 t5 = __atomic_fetch_sub((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m22 = (u32)(t5 != 0x1u);  // cold
        u64 m27;  // cold
        if (m22 != 0) {  // cold
            m27 = r6;  // cold
        } else {
            u64 v10 = self->mUnk7F5B0;  // cold
            u64 r7 = Fn_Free(v10);  // cold
            m27 = r7;  // cold
        }
        m33 = m27;  // cold
    } else {
        m33 = r6;
    }
    u64 v11 = self->mUnk7F578;
    u32 m36;
    u32 t10 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m36 = t10;
    if ((s32)m36 <= (s32)0x0u) {
        u64 v12 = self->mUnk7F578;  // cold
        u64 v13 = At<u64>((void*)v12, 0x0);  // cold
        u64 v14 = At<u64>((void*)v13, 0x8);  // cold
        return ((u64 (*)(u64, u64))v14)(v12, v14);  // cold
    } else {
        return m33;
    }
}

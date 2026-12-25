// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u64 G_7101823EC0 __asm__("g_7101823EC0");
extern u8 G_71018272B8[] __asm__("g_71018272B8");
extern u8 G_71018BFD10[] __asm__("g_71018BFD10") __attribute__((aligned(8)));
void Fn_7100015B50(u64, void*, void*) __asm__("Fn_7100015B50");
void Fn_7100085A70(u64, void*, u64, void*) __asm__("Fn_7100085A70");
Result Fn_710061577C(void*, void*, u64, u64, void*) __asm__("Fn_710061577C");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
u64 Fn_7100B34CB8(u64) __asm__("Fn_7100B34CB8");
u64 Fn_7100B34D00(u64, void*, u64) __asm__("Fn_7100B34D00");
u64 Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct ObjB34B20 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
};

u64 Fn_7100B34B20(ObjB34B20* self, u8* a1) __asm__("Fn_7100B34B20");

// 0x7100B34B20
u64 Fn_7100B34B20(ObjB34B20* self, u8* a1) {
    alignas(8) u8 loc8[0xA8];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m72;
    if (t0 != 0xD8u) {
        m72 = (u64)(u64)self;
    } else {
        u8 t1 = __atomic_load_n((u8*)(G_71018BFD10), __ATOMIC_ACQUIRE);
        if ((((u32)t1 >> 0) & 1) == 0) {
            u64 r0 = Fn___cxa_guard_acquire(G_71018BFD10);  // cold
            if (!((u32)r0 == 0)) {  // cold
                u64 v1 = G_7101823EC0;  // cold
                Fn_7100015B50(v1, G_71018272B8, G_71017725E0);  // cold
                Fn___cxa_guard_release(G_71018BFD10);  // cold
            }
        }
        new ((loc8 + 0x68)) Result(Fn_710061577C(self, (u8*)a1 + 0x38, 0xA388CCF8, 0x46033F8D, G_71018272B8));
        new ((loc8 + 0x0)) Result(Fn_71007195F0((loc8 + 0x68)));
        u64 v2 = At<u64>(loc8, 0x0);
        u64 v3 = At<u64>(loc8, 0x8);
        u64 m59;
        if ((u8*)v2 == (u8*)v3) {
            goto tail0;  // cold
        }
        {
            u64 m39;
            f32 l0 = 0.0f;
            u64 l1 = 0x0;
            for (;;) {
                u32 v4 = At<u32>(loc8, 0x60);
                u64 m26;
                if ((u32)(v4 + 0x1u) == 0) {
                    goto tail1;
                }
                {
                    u64 t2 = (u64)((u64)v4 & 0x1FFFFull);
                    u64 t4 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t2];
                    u64 v5 = At<u64>((void*)t4, 0x0);
                    if (v5 == 0) {
                        goto tail1;
                    }
                    u32 v6 = At<u32>((void*)v5, 0x18);
                    if (v6 != v4) {
                        goto tail1;
                    }
                    u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                    u32 t5 = (u32)(v7 & 0x6u);
                    if (t5 != 0x2u) {
                        goto tail1;
                    }
                    m26 = v5;
                    goto tail3;
                }
                tail1:;
                {
                    m26 = 0x0;
                }
                tail3:;
                u64 r5 = Fn_7100B34CB8(m26);
                f32 m30;
                u64 m31;
                if (r5 == 0) {
                    m30 = l0;
                    m31 = l1;
                } else {
                    f32 v8 = At<f32>((void*)r5, 0xE8);
                    f32 t6 = (v8 > l0) ? v8 : l0;
                    u64 t7 = (u64)((v8 > l0) ? r5 : l1);
                    m30 = t6;
                    m31 = t7;
                }
                u64 v9 = At<u64>(loc8, 0x8);
                u64 v10 = At<u64>(loc8, 0x10);
                Fn_7100085A70(v10, (loc8 + 0x0), v9, (loc8 + 0x18));
                u64 v11 = At<u64>(loc8, 0x0);
                u64 v12 = At<u64>(loc8, 0x8);
                if ((u8*)v11 != (u8*)v12) {
                    f32 nl0 = m30;
                    u64 nl1 = m31;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m39 = m31;
                    break;
                }
            }
            if (m39 == 0) {
                goto tail0;  // cold
            }
            u64 r7 = Fn_7100B34D00(m39, a1, 0x1);
            m59 = r7;
            goto tail4;
        }
        tail0:;
        {
            u64 r8 = Fn_CEntityComponent_SendState(self, 0xC6C39EE1, a1);
            m59 = r8;
        }
        tail4:;
        m72 = m59;
    }
    return m72;
}

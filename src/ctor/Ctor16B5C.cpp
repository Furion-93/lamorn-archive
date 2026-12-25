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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u64 G_71018233B8 __asm__("g_71018233B8");
u64 Fn_7100016CB0(u32) __asm__("Fn_7100016CB0");
void Fn_7100016CB8(void*, u64) __asm__("Fn_7100016CB8");
u64 Fn_7100016D40(u32) __asm__("Fn_7100016D40");
u64 Fn_7100103500(u64, u64, void*, void*, u32) __asm__("Fn_7100103500");
Result Fn_71001036B0(u32, u64, void*, void*) __asm__("Fn_71001036B0");
void Fn_710016BDA0(void*) __asm__("Fn_710016BDA0");
void Fn_7100582B44(void*, u32, u32) __asm__("Fn_7100582B44");
void Fn_7100582B4C(void*, u32) __asm__("Fn_7100582B4C");
u64 Fn_AllocTagged(u32, s32, s32, u32, void*, u64) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_Holder582B70_Reset(u64) __asm__("_ZN12Holder582B705ResetEv");

struct Obj16B5C {
    u8 mPad0[0x630];
    u64 mUnk630;  // 0x630
    u8 mPad638[0x230];
    u64 mUnk868;  // 0x868
};

u32 Init16B5C(Obj16B5C* self);

// 0x7100016B5C
u32 Init16B5C(Obj16B5C* self) {
    alignas(16) u8 frame[0x80];
    u64 v0 = self->mUnk868;
    u32 m12;
    if (v0 != 0) {
        m12 = 0x1;
    } else {
        u64 r0 = Fn_7100016D40(0x800);
        u64 r1 = Fn_7100016CB0(0x40);
        u64 t0 = (u64)(s32)(u32)r0;
        Fn_7100582B4C((frame + 0x68), 0x6);
        Fn_7100582B44((frame + 0x0), 0x0, (u64)(u32)r1);
        new ((frame + 0x40)) Result(Fn_71001036B0(0x40, t0, (frame + 0x68), (frame + 0x0)));
        u64 v1 = At<u64>(frame, 0x40);
        u32 m6;
        if (v1 == 0) {
            m6 = 0x1;
        } else {
            u64 v2 = G_71018233B8;
            u64 v3 = At<u64>((void*)v2, 0x0);
            ((void (*)(void*))v3)((frame + 0x0));
            u64 r6 = Fn_AllocTagged(0x60, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);
            Fn_Holder582B70_Reset(r6);
            u64 v4 = self->mUnk630;
            At<u64>(frame, 0x68) = r6;
            u64 r8 = Fn_7100103500(r6, v4, (frame + 0x0), (frame + 0x40), 0x40);
            u32 m2;
            if ((((u32)r8 >> 0) & 1) == 0) {
                m2 = 0x1;
            } else {
                At<u64>(frame, 0x68) = 0x0;
                Fn_7100016CB8((u8*)self + 0x868, r6);
                m2 = 0x0;
            }
            Fn_710016BDA0((frame + 0x68));
            m6 = m2;
        }
        u64 v5 = At<u64>(frame, 0x48);
        u32 m8;
        for (;;) {
            u32 t1 = __atomic_load_n((u32*)((u8*)v5 + 0x8), __ATOMIC_ACQUIRE);
            u32 t2 = (u32)(t1 - 0x1u);
            u32 t3 = t1;
            u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v5 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t4 != 0) {
                continue;
            } else {
                m8 = t2;
                break;
            }
        }
        if ((s32)m8 <= (s32)0x0u) {
            u64 v6 = At<u64>(frame, 0x48);
            u64 v7 = At<u64>((void*)v6, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x8);
            ((void (*)(u64))v8)(v6);
        }
        u32 m11;
        if (m6 == 0) {
            m11 = 0x1;
        } else {
            m11 = 0x0;
        }
        m12 = m11;
    }
    return m12;
}

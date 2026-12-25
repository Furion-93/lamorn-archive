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

extern u8 G_71013C3774[] __asm__("g_71013C3774");
extern u8 G_71017778E8[] __asm__("g_71017778E8");
extern u64 G_7101822FD0 __asm__("g_7101822FD0");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u8 G_7101831708[] __asm__("g_7101831708");
extern u8 G_7101831728[] __asm__("g_7101831728");
void Fn_710011235C(void*, void*, u64, u64, u64) __asm__("Fn_710011235C");
Result Fn_71001392A0(void*, void*, u64, u64) __asm__("Fn_71001392A0");
void Fn_7100186000(void*, u64, void*) __asm__("Fn_7100186000");
void Fn_SmallByteBuffer186660_Resize(void*, u64) __asm__("_ZN21SmallByteBuffer1866606ResizeEm");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct ObjB81F70 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct RetB81F70 {
    u8 mPad0[0x18];
};

RetB81F70 InitB81F70(ObjB81F70* self);

// 0x7100B81F70
RetB81F70 InitB81F70(ObjB81F70* self) {
    alignas(16) u8 frame[0x4A0];
    RetB81F70 ret;
    At<u64>(frame, 0x8) = 0x0;
    At<u32>(frame, 0x10) = 0x0;
    At<u8>(frame, 0x14) = 0x0;
    At<u32>(frame, 0x18) = 0x0;
    At<u8>(frame, 0x1C) = 0x0;
    At<u32>(frame, 0x20) = 0x0;
    At<u64>(frame, 0x428) = 0x0;
    At<u64>(frame, 0x430) = 0x0;
    At<void*>(frame, 0x438) = (frame + 0x24);
    At<u32>(frame, 0x440) = 0x0;
    Fn_SmallByteBuffer186660_Resize((frame + 0x18), 0x18);
    u64 v0 = At<u64>(frame, 0x438);
    At<u16>((void*)v0, 0x10) = 0x0;
    At<void*>((void*)v0, 0x0) = G_71017778E8;
    At<u64>((void*)v0, 0x8) = 0xFFFF00000000003E;
    At<u32>((void*)v0, 0x14) = 0x1;
    u32 v1 = At<u32>(frame, 0x10);
    u32 m0;
    if (v1 == 0) {
        m0 = 0x1;
    } else {
        u64 v2 = At<u64>(frame, 0x8);
        u64 v3 = At<u64>(frame, 0x438);
        u64 t0 = (u64)(v3 + v2);
        At<u16>((void*)t0, 0xE) = 0x0;
        At<u64>(frame, 0x8) = 0x0;
        u32 v4 = At<u32>(frame, 0x10);
        u32 t1 = (u32)(v4 + 0x1u);
        m0 = t1;
    }
    At<u32>(frame, 0x10) = m0;
    u64 v5 = self->mUnk00;
    u64 v6 = self->mUnk08;
    At<u64>(frame, 0x448) = v5;
    At<u64>(frame, 0x450) = v6;
    for (;;) {
        u32 t2 = __atomic_load_n((u32*)((u8*)v6 + 0x8), __ATOMIC_ACQUIRE);
        u32 t3 = (u32)(t2 + 0x1u);
        u32 t4 = t2;
        u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v6 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t5 != 0) {
            continue;
        } else {
            break;
        }
    }
    At<u8>(frame, 0x478) = 0x0;
    At<u8>(frame, 0x498) = 0x0;
    Fn_7100186000((frame + 0x8), 0x18, (frame + 0x448));
    u32 v7 = (u32)At<u8>(frame, 0x498);
    if (v7 != 0) {
        u64 v8 = At<u64>(frame, 0x488);
        u32 m5;
        for (;;) {
            u32 t6 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
            u32 t7 = (u32)(t6 - 0x1u);
            u32 t8 = t6;
            u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t9 != 0) {
                continue;
            } else {
                m5 = t7;
                break;
            }
        }
        if (!((s32)m5 > (s32)0x0u)) {
            u64 v9 = At<u64>(frame, 0x488);
            u64 v10 = At<u64>((void*)v9, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x8);
            ((void (*)(u64))v11)(v9);
        }
    }
    u64 v12 = At<u64>(frame, 0x450);
    u32 m11;
    for (;;) {
        u32 t10 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
        u32 t11 = (u32)(t10 - 0x1u);
        u32 t12 = t10;
        u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t13 != 0) {
            continue;
        } else {
            m11 = t11;
            break;
        }
    }
    if ((s32)m11 <= (s32)0x0u) {
        u64 v13 = At<u64>(frame, 0x450);
        u64 v14 = At<u64>((void*)v13, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x8);
        ((void (*)(u64))v15)(v13);
    }
    u8 t14 = __atomic_load_n((u8*)(G_7101831728), __ATOMIC_ACQUIRE);
    if ((((u32)t14 >> 0) & 1) == 0) {
        u64 r4 = Fn___cxa_guard_acquire(G_7101831728);
        if (!((u32)r4 == 0)) {
            u64 v16 = G_7101822FD0;
            Fn_710011235C(G_7101831708, G_71013C3774, 0x1, 0x0, v16);
            Fn___cxa_guard_release(G_7101831728);
        }
    }
    new (&ret) Result(Fn_71001392A0((frame + 0x8), G_7101831708, 0x0, 0x0));
    u32 v17 = At<u32>(frame, 0x10);
    if (!(v17 == 0)) {
        u64 v18 = At<u64>(frame, 0x438);
        if (!(v18 == 0)) {
            u64 l0 = v18;
            for (;;) {
                u64 v19 = At<u64>((void*)l0, 0x0);
                u32 v20 = (u32)At<u16>((void*)l0, 0xE);
                u64 v21 = At<u64>(frame, 0x438);
                u64 t15 = (u64)(v21 + (u64)v20);
                u64 v22 = At<u64>((void*)v19, 0x0);
                ((void (*)(u64))v22)(l0);
                if (((u64)v20 != 0xFFFFull) ? v21 != 0x0ull : 0) {
                    l0 = t15;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v23 = At<u64>(frame, 0x430);
    if (v23 != 0) {
        u64 v24 = At<u64>(G_710182C348, 0x10);
        u64 v25 = At<u64>(G_710182C348, 0);
        u64 t16 = (u64)(v23 - v25);
        u64 t17 = (u64)(t16 >> 17);
        u64 t18 = (u64)(t17 & 0x7FFFFFFFFFF8ull);
        u64 t19 = (u64)((u8*)v24) + t18;
        u64 v26 = At<u64>((void*)t19, 0x0);
        u64 v27 = G_710182C368;
        u64 t20 = (u64)((v26 == 0x0ull) ? v27 : v26);
        if (!(t20 == 0)) {
            u64 v28 = At<u64>((void*)t20, 0x0);
            u64 v29 = At<u64>((void*)v28, 0x30);
            ((void (*)(u64, u64))v29)(t20, v23);
        }
    }
    return ret;
}

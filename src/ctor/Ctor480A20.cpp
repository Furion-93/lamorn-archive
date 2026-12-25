// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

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
extern u8 G_7101831708[] __asm__("g_7101831708");
extern u8 G_7101831728[] __asm__("g_7101831728") __attribute__((aligned(8)));
void Fn_710011235C(void*, void*, u64, u32, u64) __asm__("Fn_710011235C");
Result Fn_71001392A0(void*, void*, u64, u64) __asm__("Fn_71001392A0");
void Fn_7100186000(void*, u64, void*) __asm__("Fn_7100186000");
void Fn_7100186820(void*, u64) __asm__("Fn_7100186820");
Floats4f Fn_710082C34C(u64) __asm__("Fn_710082C34C");
void Fn_SmallByteBuffer186660_Resize(void*, u64) __asm__("_ZN21SmallByteBuffer1866606ResizeEm");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj480A20 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Ret480A20 {
    u8 mPad0[0x18];
};

Ret480A20 Fn_7100480A20(Obj480A20* self, u64 a1, u8* a2) __asm__("Fn_7100480A20");

// 0x7100480A20
Ret480A20 Fn_7100480A20(Obj480A20* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x4A0];
    Ret480A20 ret;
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
    At<u32>((void*)v0, 0x14) = 0x7;
    u32 v1 = At<u32>(frame, 0x10);
    u32 m0;
    if (v1 == 0) {
        m0 = 0x1;  // cold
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
    __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u8>(frame, 0x478) = 0x0;
    At<u8>(frame, 0x498) = 0x0;
    Fn_7100186000((frame + 0x8), 0x18, (frame + 0x448));
    u32 v7 = (u32)At<u8>(frame, 0x498);
    if (v7 != 0) {
        u64 v8 = At<u64>(frame, 0x488);  // cold
        u32 m5;  // cold
        u32 t7 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m5 = t7;  // cold
        if ((s32)m5 <= (s32)0x0u) {  // cold
            u64 v9 = At<u64>(frame, 0x488);  // cold
            u64 v10 = At<u64>((void*)v9, 0x0);  // cold
            u64 v11 = At<u64>((void*)v10, 0x8);  // cold
            ((void (*)(u64))v11)(v9);  // cold
        }
    }
    ReleaseRefAtWarm1((u8*)frame + 0x450);
    Floats4f r4 = Fn_710082C34C(a1);
    u64 v16 = (u64)(s32)At<u32>(frame, 0x18);
    u32 v17 = (u32)At<u8>(frame, 0x1C);
    u64 t14 = (u64)((u64)((u64)v16 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
    u64 t15 = (u64)(t14 + 0x28ull);
    u64 m36;
    if (v17 != 0) {
        u64 v18 = (u64)(s32)At<u32>(frame, 0x42C);  // cold
        if (!(t15 <= v18)) {  // cold
            u64 t16 = (u64)(v18 << 1);  // cold
            m36 = t16;  // cold
            goto tail0;  // cold
        }
    } else {
        if (t15 > 0x400ull) {
            m36 = 0x800;  // cold
            goto tail0;  // cold
        }
    }
    goto tail1;
    tail0:;
    {
        u64 t17 = (u64)(t15 - v16);
        u64 t18 = (u64)((t17 > m36) ? t17 : m36);
        u64 l0 = t18;
        for (;;) {
            u64 t19 = (u64)(l0 << 1);
            if (l0 < t15) {
                l0 = t19;
                continue;
            } else {
                break;
            }
        }
        Fn_7100186820((frame + 0x18), l0);
    }
    tail1:;
    Fn_SmallByteBuffer186660_Resize((frame + 0x18), t15);
    u64 v19 = At<u64>(frame, 0x438);
    u64 t20 = (u64)(v19 + t14);
    At<u16>((void*)t20, 0x10) = 0x0;
    At<f32>((void*)t20, 0x14) = r4.f0;
    At<f32>((void*)t20, 0x18) = r4.f1;
    At<void*>((void*)t20, 0x0) = (G_71017778E8 + 0x20);
    At<u64>((void*)t20, 0x8) = 0xFFFF00030000002E;
    At<f32>((void*)t20, 0x1C) = r4.f2;
    At<f32>((void*)t20, 0x20) = r4.f3;
    u32 v20 = At<u32>(frame, 0x10);
    u32 m46;
    if (v20 == 0) {
        m46 = 0x1;  // cold
    } else {
        u64 v21 = At<u64>(frame, 0x8);
        u64 v22 = At<u64>(frame, 0x438);
        u64 t21 = (u64)(v22 + v21);
        At<u16>((void*)t21, 0xE) = (u16)(u32)t14;
        u64 t22 = (u64)((u64)((u64)v16 + 0x7) & 0xFFF8ull);
        At<u64>(frame, 0x8) = t22;
        u32 v23 = At<u32>(frame, 0x10);
        u32 t23 = (u32)(v23 + 0x1u);
        m46 = t23;
    }
    At<u32>(frame, 0x10) = m46;
    u64 v24 = (u64)(s32)At<u32>(frame, 0x18);
    u32 v25 = (u32)At<u8>(frame, 0x1C);
    u64 t24 = (u64)((u64)((u64)v24 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
    u64 t25 = (u64)(t24 + 0x28ull);
    u64 m49;
    if (v25 != 0) {
        u64 v26 = (u64)(s32)At<u32>(frame, 0x42C);  // cold
        if (!(t25 <= v26)) {  // cold
            u64 t26 = (u64)(v26 << 1);  // cold
            m49 = t26;  // cold
            goto tail2;  // cold
        }
    } else {
        if (t25 > 0x400ull) {
            m49 = 0x800;  // cold
            goto tail2;  // cold
        }
    }
    goto tail3;
    tail2:;
    {
        u64 t27 = (u64)(t25 - v24);
        u64 t28 = (u64)((t27 > m49) ? t27 : m49);
        u64 l1 = t28;
        for (;;) {
            u64 t29 = (u64)(l1 << 1);
            if (l1 < t25) {
                l1 = t29;
                continue;
            } else {
                break;
            }
        }
        Fn_7100186820((frame + 0x18), l1);
    }
    tail3:;
    Fn_SmallByteBuffer186660_Resize((frame + 0x18), t25);
    u64 v27 = At<u64>(frame, 0x438);
    u64 t30 = (u64)(v27 + t24);
    At<u16>((void*)t30, 0x10) = 0x0;
    At<void*>((void*)t30, 0x0) = (G_71017778E8 + 0x20);
    At<u64>((void*)t30, 0x8) = 0xFFFF00030000002F;
    u64 v28 = At<u64>(a2, 0x0);
    u64 v29 = At<u64>(a2, 0x8);
    At<u64>((void*)t30, 0x1C) = v29;
    At<u64>((void*)t30, 0x14) = v28;
    u32 v30 = At<u32>(frame, 0x10);
    u32 m59;
    if (v30 == 0) {
        m59 = 0x1;  // cold
    } else {
        u64 v31 = At<u64>(frame, 0x8);
        u64 v32 = At<u64>(frame, 0x438);
        u64 t31 = (u64)(v32 + v31);
        At<u16>((void*)t31, 0xE) = (u16)(u32)t24;
        u64 t32 = (u64)((u64)((u64)v24 + 0x7) & 0xFFF8ull);
        At<u64>(frame, 0x8) = t32;
        u32 v33 = At<u32>(frame, 0x10);
        u32 t33 = (u32)(v33 + 0x1u);
        m59 = t33;
    }
    At<u32>(frame, 0x10) = m59;
    u8 t34 = __atomic_load_n((u8*)(G_7101831728), __ATOMIC_ACQUIRE);
    if ((((u32)t34 >> 0) & 1) == 0) {
        u64 r9 = Fn___cxa_guard_acquire(G_7101831728);  // cold
        if (!((u32)r9 == 0)) {  // cold
            u64 v34 = G_7101822FD0;  // cold
            Fn_710011235C(G_7101831708, G_71013C3774, 0x1, 0x0, v34);  // cold
            Fn___cxa_guard_release(G_7101831728);  // cold
        }
    }
    new (&ret) Result(Fn_71001392A0((frame + 0x8), G_7101831708, 0x0, 0x0));
    u32 v35 = At<u32>(frame, 0x10);
    f32 m96;
    f32 m97;
    f32 m98;
    u64 m100;
    if (v35 == 0) {
        m96 = 0.0f;
        m97 = 0.0f;
        m98 = 0.0f;
        m100 = 0x0;
    } else {
        u64 v36 = At<u64>(frame, 0x438);
        f32 m85;
        f32 m86;
        f32 m87;
        u64 m89;
        if (v36 == 0) {
            m85 = 0.0f;
            m86 = 0.0f;
            m87 = 0.0f;
            m89 = v36;
        } else {
            f32 m76;
            f32 m77;
            f32 m78;
            u64 m80;
            u64 l2 = v36;
            for (;;) {
                u64 v37 = At<u64>((void*)l2, 0x0);
                u32 v38 = (u32)At<u16>((void*)l2, 0xE);
                u64 v39 = At<u64>(frame, 0x438);
                u64 t35 = (u64)(v39 + (u64)v38);
                u64 v40 = At<u64>((void*)v37, 0x0);
                Floats3f r13 = ((Floats3f (*)(u64))v40)(l2);
                if (((u64)v38 != 0xFFFFull) ? v39 != 0x0ull : 0) {
                    l2 = t35;
                    continue;
                } else {
                    m76 = r13.f0;
                    m77 = r13.f1;
                    m78 = r13.f2;
                    m80 = t35;
                    break;
                }
            }
            m85 = m76;
            m86 = m77;
            m87 = m78;
            m89 = m80;
        }
        m96 = m85;
        m97 = m86;
        m98 = m87;
        m100 = m89;
    }
    u64 v41 = At<u64>(frame, 0x430);
    f32 m115;
    f32 m116;
    f32 m117;
    u64 m119;
    if (v41 != 0) {
        u64 v42 = At<u64>(G_710182C348, 0x10);  // cold
        u64 v43 = At<u64>(G_710182C348, 0);  // cold
        u64 t36 = (u64)(v41 - v43);  // cold
        u64 t37 = (u64)(t36 >> 17);  // cold
        u64 t38 = (u64)(t37 & 0x7FFFFFFFFFF8ull);  // cold
        u64 t39 = (u64)((u8*)v42) + t38;  // cold
        u64 v44 = At<u64>((void*)t39, 0x0);  // cold
        u64 v45 = At<u64>(G_710182C348, 0x20);  // cold
        u64 t40 = (u64)((v44 == 0x0ull) ? v45 : v44);  // cold
        f32 m107;  // cold
        f32 m108;  // cold
        f32 m109;  // cold
        u64 m111;  // cold
        if (t40 == 0) {  // cold
            m107 = m96;  // cold
            m108 = m97;  // cold
            m109 = m98;  // cold
            m111 = t40;  // cold
        } else {
            u64 v46 = At<u64>((void*)t40, 0x0);  // cold
            u64 v47 = At<u64>((void*)v46, 0x30);  // cold
            Floats3f r14 = ((Floats3f (*)(u64, u64))v47)(t40, v41);  // cold
            u64 xj14_0 = JUNK_X(0);  // cold
            m107 = r14.f0;  // cold
            m108 = r14.f1;  // cold
            m109 = r14.f2;  // cold
            m111 = xj14_0;  // cold
        }
        m115 = m107;  // cold
        m116 = m108;  // cold
        m117 = m109;  // cold
        m119 = m111;  // cold
    } else {
        m115 = m96;
        m116 = m97;
        m117 = m98;
        m119 = m100;
    }
    return ret;
}

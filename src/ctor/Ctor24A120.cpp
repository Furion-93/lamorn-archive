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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CFC58[] __asm__("g_71013CFC58");
Result Fn_710024A370(u64, void*) __asm__("Fn_710024A370");
void Fn_71004461C8(void*, u64) __asm__("Fn_71004461C8");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Variant44612C_C2ERKS_(u64, u64) __asm__("_ZN13Variant44612CC2ERKS_");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj24A120 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_710024A120(Obj24A120* self, u8* a1, u8* a2) __asm__("Fn_710024A120");

// 0x710024A120
u64 Fn_710024A120(Obj24A120* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x130];
    u64 v0 = At<u64>(a2, 0x38);
    f32 v1 = At<f32>((void*)v0, 0x30);
    f32 v2 = At<f32>((void*)v0, 0x34);
    f32 t0 = __builtin_fabsf(v2);
    f32 t1 = __builtin_fabsf(v1);
    f32 v3 = At<f32>((void*)v0, 0x38);
    f32 t2 = __builtin_fabsf(v3);
    u64 r0 = Fn_memcpy((frame + 0x68), v0, 0x30);
    self->mUnk00 = 0x0;
    u32 v4 = self->mUnk04;
    u32 v5 = At<u32>(a1, 0x10);
    At<f32>(frame, 0x98) = t1;
    At<f32>(frame, 0x9C) = t0;
    At<f32>(frame, 0xA0) = t2;
    At<u64>(frame, 0xA4) = 0x0;
    At<u32>(frame, 0xAC) = 0x0;
    u32 m19;
    u64 m17;
    if (v4 < v5) {
        u64 t3 = (u64)(s32)v5;
        u64 t4 = (u64)(t3 + (t3 << 1));
        u64 t5 = (u64)(t4 << 5);
        u64 r1 = Fn_AllocTagged(t5, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v6 = self->mUnk08;
        u64 v7 = (u64)(s32)self->mUnk00;
        u64 m11;
        if ((u32)v7 != 0) {
            u64 t6 = (u64)(v7 + (v7 << 1));
            u64 t7 = (u64)(t6 << 5);
            u64 l0 = v6;
            u64 l1 = r1;
            u64 l2 = v6;
            u64 l3 = t7;
            for (;;) {
                u64 r2 = Fn_Variant44612C_C2ERKS_(l1, l2);
                u64 t8 = (u64)(l3 - 0x60ull);
                if (l3 != 0x60ull) {
                    u64 nl0 = r2;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x60;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x60;
                    u64 nl3 = t8;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
            u64 v8 = self->mUnk08;
            m11 = v8;
        } else {
            m11 = v6;
        }
        u64 r3 = Fn_Free(m11);
        self->mUnk08 = r1;
        self->mUnk04 = v5;
        u32 v9 = At<u32>(a1, 0x10);
        m19 = v9;
        m17 = r3;
    } else {
        m19 = v5;
        m17 = r0;
    }
    u64 m27;
    if (m19 == 0) {
        m27 = m17;
    } else {
        u64 v10 = At<u64>(a1, 0x18);
        u64 t9 = (u64)(s32)m19;
        u64 t10 = (u64)(t9 << 4);
        u64 m25;
        u64 l4 = m17;
        u64 l5 = v10;
        u64 l6 = t10;
        for (;;) {
            u64 v11 = At<u64>((void*)l5, 0x0);
            u64 m24;
            if (v11 == 0) {
                m24 = l4;
            } else {
                new ((frame + 0x8)) Result(Fn_710024A370(l5, (frame + 0x68)));
                u32 v12 = self->mUnk00;
                u32 v13 = self->mUnk04;
                u32 m20;
                if ((s32)v12 >= (s32)v13) {
                    u32 t11 = (u32)(v13 << 1);
                    u32 t12 = (u32)((v13 == 0x0u) ? 0x4u : t11);
                    u64 t13 = (u64)(s32)t12;
                    Fn_71004461C8(self, t13);
                    u32 v14 = self->mUnk00;
                    m20 = v14;
                } else {
                    m20 = v12;
                }
                u64 v15 = self->mUnk08;
                u32 t14 = (u32)(m20 + 0x1u);
                u32 v16 = At<u32>(frame, 0x8);
                self->mUnk00 = t14;
                u64 t15 = (u64)(v15 + (u64)(s64)(s32)m20 * (u64)(s64)(s32)0x60u);
                At<u32>((void*)t15, 0x0) = v16;
                u64 r6 = Fn_memcpy((u8*)t15 + 0x4, (u64)(u64)(frame + 0xC), 0x3C);
                u32 t16 = (u32)(v16 - 0x1u);
                if (!(t16 > 0x4u)) {
                    u64 t17 = (u64)(s32)m20;
                    switch (t16) {
                    case 1:
                        break;
                    case 3:
                        {
                            u64 v17 = At<u64>(frame, 0x58);
                            u64 v18 = At<u64>(frame, 0x60);
                            u64 t18 = (u64)(v15 + (u64)(s64)(s32)(u32)t17 * (u64)(s64)(s32)0x60u);
                            u64 v19 = At<u64>(frame, 0x48);
                            u64 v20 = At<u64>(frame, 0x50);
                            At<u64>((void*)t18, 0x58) = v18;
                            At<u64>((void*)t18, 0x50) = v17;
                            At<u64>((void*)t18, 0x40) = v19;
                            At<u64>((void*)t18, 0x48) = v20;
                        }
                        break;
                    case 2:
                        {
                            u64 t19 = (u64)(v15 + (u64)(s64)(s32)(u32)t17 * (u64)(s64)(s32)0x60u);
                            u64 v21 = At<u64>(frame, 0x48);
                            u64 v22 = At<u64>(frame, 0x50);
                            At<u64>((void*)t19, 0x40) = v21;
                            At<u64>((void*)t19, 0x48) = v22;
                        }
                        break;
                    case 0:
                        {
                            u64 v23 = At<u64>(frame, 0x58);
                            u64 t20 = (u64)(v15 + (u64)(s64)(s32)(u32)t17 * (u64)(s64)(s32)0x60u);
                            u64 v24 = At<u64>(frame, 0x48);
                            u64 v25 = At<u64>(frame, 0x50);
                            At<u64>((void*)t20, 0x50) = v23;
                            At<u64>((void*)t20, 0x40) = v24;
                            At<u64>((void*)t20, 0x48) = v25;
                        }
                        break;
                    case 4:
                        {
                            u64 v26 = At<u64>(frame, 0x48);
                            u64 v27 = At<u64>(frame, 0x50);
                            u64 v28 = At<u64>(frame, 0x58);
                            u64 t21 = (u64)(v15 + (u64)(s64)(s32)(u32)t17 * (u64)(s64)(s32)0x60u);
                            u32 v29 = At<u32>(frame, 0x60);
                            At<u32>((void*)t21, 0x58) = v29;
                            At<u64>((void*)t21, 0x48) = v27;
                            At<u64>((void*)t21, 0x50) = v28;
                            At<u64>((void*)t21, 0x40) = v26;
                        }
                        break;
                    }
                }
                m24 = r6;
            }
            u64 t22 = (u64)(l6 - 0x10ull);
            if (l6 != 0x10ull) {
                u64 nl4 = m24;
                u64 nl5 = (u64)(u64)(u8*)l5 + 0x10;
                u64 nl6 = t22;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m25 = m24;
                break;
            }
        }
        m27 = m25;
    }
    return m27;
}

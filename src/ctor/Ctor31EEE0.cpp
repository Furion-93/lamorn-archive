// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C2F14[] __asm__("g_71013C2F14");
extern u8 G_71013CE412[] __asm__("g_71013CE412");
extern u8 G_71017778C8[] __asm__("g_71017778C8");
extern u8 G_7101777948[] __asm__("g_7101777948");
extern u8 G_7101787F20[] __asm__("g_7101787F20");
extern ENGINE_API u8 Got_71018231E8[];  // GOT entry 0x71018231E8
extern ENGINE_API u8 Got_71018231F8[];  // GOT entry 0x71018231F8
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
Result Fn_71001392A0(void*, u64, u64, u64) __asm__("Fn_71001392A0");
Floats4f Fn_7100186820(void*, u64) __asm__("Fn_7100186820");
void Fn_NodePool31F8EC_Add(void*, void*) __asm__("_ZN14NodePool31F8EC3AddEPP17OwnedObject31F8EC");
Floats4f Fn_SmallByteBuffer186660_Resize(void*, u64) __asm__("_ZN21SmallByteBuffer1866606ResizeEm");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
Floats4f Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj31EEE0 {
    u16 mUnk00;  // 0x00
    u8 mPad2[0x2];
    u32 mUnk04;  // 0x04
    u8 mPad8[0x3C];
    u32 mUnk44;  // 0x44
};

u32 Fn_710031EEE0(Obj31EEE0* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710031EEE0");

// 0x710031EEE0
u32 Fn_710031EEE0(Obj31EEE0* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x448];
    At<u64>(loc8, 0x0) = 0x0;
    At<u32>(loc8, 0x8) = 0x0;
    At<u8>(loc8, 0xC) = 0x0;
    At<u32>(loc8, 0x10) = 0x0;
    At<u8>(loc8, 0x14) = 0x0;
    At<u32>(loc8, 0x18) = 0x0;
    At<u64>(loc8, 0x420) = 0x0;
    At<u64>(loc8, 0x428) = 0x0;
    At<void*>(loc8, 0x430) = (loc8 + 0x1C);
    At<u32>(loc8, 0x438) = 0x0;
    Floats4f r0 = Fn_SmallByteBuffer186660_Resize((loc8 + 0x10), 0x28);
    u64 v0 = At<u64>(loc8, 0x430);
    At<void*>((void*)v0, 0x0) = (G_71017778C8 + 0x40);
    At<u64>((void*)v0, 0x8) = 0xFFFF00030000002C;
    At<u16>((void*)v0, 0x10) = 0x0;
    At<u64>((void*)v0, 0x14) = 0x3F8000003F800000;
    At<u64>((void*)v0, 0x1C) = 0x3F8000003F800000;
    u32 v1 = At<u32>(loc8, 0x8);
    u32 m0;
    if (v1 == 0) {
        m0 = 0x1;
    } else {
        u64 v2 = At<u64>(loc8, 0x0);
        u64 v3 = At<u64>(loc8, 0x430);
        u64 t0 = (u64)(v3 + v2);
        At<u16>((void*)t0, 0xE) = 0x0;
        At<u64>(loc8, 0x0) = 0x0;
        u32 v4 = At<u32>(loc8, 0x8);
        u32 t1 = (u32)(v4 + 0x1u);
        m0 = t1;
    }
    At<u32>(loc8, 0x8) = m0;
    u32 v5 = self->mUnk04;
    f32 m155;
    f32 m156;
    f32 m157;
    f32 m158;
    u32 m161;
    if (v5 > 0x4u) {
        m155 = r0.f0;  // cold
        m156 = r0.f1;  // cold
        m157 = r0.f2;  // cold
        m158 = r0.f3;  // cold
        m161 = 0x0;  // cold
    } else {
        f32 m122;
        f32 m123;
        f32 m124;
        f32 m125;
        switch (v5) {
        case 1:
            {
                u64 v6 = (u64)(s32)At<u32>(loc8, 0x10);
                u32 v7 = (u32)self->mUnk00;
                u32 v8 = (u32)At<u8>(loc8, 0x14);
                u64 t2 = (u64)((u64)((u64)v6 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                u64 t3 = (u64)(t2 + 0x18ull);
                u64 t4 = (u64)(t3 - v6);
                u64 m58;
                u32 m69;
                f32 m49;
                f32 m60;
                f32 m50;
                f32 m61;
                f32 m51;
                f32 m62;
                f32 m52;
                f32 m63;
                f32 m40;
                f32 m41;
                f32 m42;
                f32 m43;
                if (((v7 >> 0) & 1) != 0) {
                    u64 m3;
                    f32 m5;
                    f32 m6;
                    f32 m7;
                    f32 m8;
                    if (v8 != 0) {
                        u64 v9 = (u64)(s32)At<u32>(loc8, 0x424);  // warm 1
                        if (!(t3 <= v9)) {  // warm 1
                            u64 t5 = (u64)(v9 << 1);  // warm 1
                            m3 = t5;  // warm 1
                            goto tail1;  // warm 1
                        }
                    } else {
                        if (t3 > 0x400ull) {
                            m3 = 0x800;  // warm 2
                            goto tail1;  // warm 2
                        }
                    }
                    m5 = r0.f0;
                    m6 = r0.f1;
                    m7 = r0.f2;
                    m8 = r0.f3;
                    goto tail2;
                    tail1:;
                    {
                        u64 t6 = (u64)((t4 > m3) ? t4 : m3);
                        u64 l0 = t6;
                        for (;;) {
                            u64 t7 = (u64)(l0 << 1);
                            if (l0 < t3) {
                                l0 = t7;
                                continue;
                            } else {
                                break;
                            }
                        }
                        Floats4f r1 = Fn_7100186820((loc8 + 0x10), l0);
                        m5 = r1.f0;
                        m6 = r1.f1;
                        m7 = r1.f2;
                        m8 = r1.f3;
                    }
                    tail2:;
                    Floats4f r2 = Fn_SmallByteBuffer186660_Resize((loc8 + 0x10), t3);
                    u64 v10 = At<u64>(loc8, 0x430);
                    u64 t8 = (u64)(v10 + t2);
                    At<void*>((void*)t8, 0x0) = (G_71017778C8 + 0x20);
                    At<u64>((void*)t8, 0x8) = 0xFFFF000000000040;
                    At<u16>((void*)t8, 0x10) = 0x0;
                    At<u32>((void*)t8, 0x14) = 0x2;
                    u32 v11 = At<u32>(loc8, 0x8);
                    u32 m10;
                    if (v11 == 0) {
                        m10 = 0x1;  // warm 3
                    } else {
                        u64 v12 = At<u64>(loc8, 0x0);
                        u64 v13 = At<u64>(loc8, 0x430);
                        u64 t9 = (u64)(v13 + v12);
                        At<u16>((void*)t9, 0xE) = (u16)(u32)t2;
                        u64 t10 = (u64)((u64)((u64)v6 + 0x7) & 0xFFF8ull);
                        At<u64>(loc8, 0x0) = t10;
                        u32 v14 = At<u32>(loc8, 0x8);
                        u32 t11 = (u32)(v14 + 0x1u);
                        m10 = t11;
                    }
                    At<u32>(loc8, 0x8) = m10;
                    u64 v15 = (u64)(s32)At<u32>(loc8, 0x10);
                    u32 v16 = (u32)At<u8>(loc8, 0x14);
                    u64 t12 = (u64)((u64)((u64)v15 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t13 = (u64)(t12 + 0x28ull);
                    u64 m13;
                    f32 m15;
                    f32 m16;
                    f32 m17;
                    f32 m18;
                    if (v16 != 0) {
                        u64 v17 = (u64)(s32)At<u32>(loc8, 0x424);  // warm 4
                        if (!(t13 <= v17)) {  // warm 4
                            u64 t14 = (u64)(v17 << 1);  // warm 4
                            m13 = t14;  // warm 4
                            goto tail3;  // warm 4
                        }
                    } else {
                        if (t13 > 0x400ull) {
                            m13 = 0x800;  // warm 5
                            goto tail3;  // warm 5
                        }
                    }
                    m15 = r2.f0;
                    m16 = r2.f1;
                    m17 = r2.f2;
                    m18 = r2.f3;
                    goto tail4;
                    tail3:;
                    {
                        u64 t15 = (u64)(t13 - v15);
                        u64 t16 = (u64)((t15 > m13) ? t15 : m13);
                        u64 l1 = t16;
                        for (;;) {
                            u64 t17 = (u64)(l1 << 1);
                            if (l1 < t13) {
                                l1 = t17;
                                continue;
                            } else {
                                break;
                            }
                        }
                        Floats4f r3 = Fn_7100186820((loc8 + 0x10), l1);
                        m15 = r3.f0;
                        m16 = r3.f1;
                        m17 = r3.f2;
                        m18 = r3.f3;
                    }
                    tail4:;
                    Floats4f r4 = Fn_SmallByteBuffer186660_Resize((loc8 + 0x10), t13);
                    u64 v18 = At<u64>(loc8, 0x430);
                    u64 t18 = (u64)(v18 + t12);
                    At<u16>((void*)t18, 0x10) = 0x0;
                    At<void*>((void*)t18, 0x0) = (G_71017778C8 + 0x40);
                    At<u64>((void*)t18, 0x8) = 0xFFFF00030000002A;
                    At<u64>((void*)t18, 0x14) = 0x0;
                    At<u64>((void*)t18, 0x1C) = 0x3F80000000000000;
                    u32 v19 = At<u32>(loc8, 0x8);
                    if (!(v19 == 0)) {
                        u64 v20 = At<u64>(loc8, 0x0);
                        u64 v21 = At<u64>(loc8, 0x430);
                        u64 t19 = (u64)(v21 + v20);
                        At<u16>((void*)t19, 0xE) = (u16)(u32)t12;
                        u64 t20 = (u64)((u64)((u64)v15 + 0x7) & 0xFFF8ull);
                        m58 = t20;
                        m49 = r4.f0;
                        m50 = r4.f1;
                        m51 = r4.f2;
                        m52 = r4.f3;
                        goto tail0;
                    }
                    m40 = r4.f0;
                    m41 = r4.f1;
                    m42 = r4.f2;
                    m43 = r4.f3;
                } else {
                    u64 m21;
                    f32 m23;
                    f32 m24;
                    f32 m25;
                    f32 m26;
                    if (v8 != 0) {
                        u64 v22 = (u64)(s32)At<u32>(loc8, 0x424);  // warm 6
                        if (!(t3 <= v22)) {  // warm 6
                            u64 t21 = (u64)(v22 << 1);  // warm 6
                            m21 = t21;  // warm 6
                            goto tail5;  // warm 6
                        }
                    } else {
                        if (t3 > 0x400ull) {
                            m21 = 0x800;  // warm 7
                            goto tail5;  // warm 7
                        }
                    }
                    m23 = r0.f0;
                    m24 = r0.f1;
                    m25 = r0.f2;
                    m26 = r0.f3;
                    goto tail6;
                    tail5:;
                    {
                        u64 t22 = (u64)((t4 > m21) ? t4 : m21);
                        u64 l2 = t22;
                        for (;;) {
                            u64 t23 = (u64)(l2 << 1);
                            if (l2 < t3) {
                                l2 = t23;
                                continue;
                            } else {
                                break;
                            }
                        }
                        Floats4f r5 = Fn_7100186820((loc8 + 0x10), l2);
                        m23 = r5.f0;
                        m24 = r5.f1;
                        m25 = r5.f2;
                        m26 = r5.f3;
                    }
                    tail6:;
                    Floats4f r6 = Fn_SmallByteBuffer186660_Resize((loc8 + 0x10), t3);
                    u64 v23 = At<u64>(loc8, 0x430);
                    u64 t24 = (u64)(v23 + t2);
                    At<u16>((void*)t24, 0x10) = 0x0;
                    At<void*>((void*)t24, 0x0) = (G_71017778C8 + 0x20);
                    At<u64>((void*)t24, 0x8) = 0xFFFF000000000040;
                    At<u32>((void*)t24, 0x14) = 0x1;
                    u32 v24 = At<u32>(loc8, 0x8);
                    u32 m29;
                    if (v24 == 0) {
                        m29 = 0x1;
                    } else {
                        u64 v25 = At<u64>(loc8, 0x0);
                        u64 v26 = At<u64>(loc8, 0x430);
                        u64 t25 = (u64)(v26 + v25);
                        At<u16>((void*)t25, 0xE) = (u16)(u32)t2;
                        u64 t26 = (u64)((u64)((u64)v6 + 0x7) & 0xFFF8ull);
                        At<u64>(loc8, 0x0) = t26;
                        u32 v27 = At<u32>(loc8, 0x8);
                        u32 t27 = (u32)(v27 + 0x1u);
                        m29 = t27;
                    }
                    At<u32>(loc8, 0x8) = m29;
                    u64 v28 = (u64)(s32)At<u32>(loc8, 0x10);
                    u32 v29 = (u32)At<u8>(loc8, 0x14);
                    u64 t28 = (u64)((u64)((u64)v28 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t29 = (u64)(t28 + 0x58ull);
                    u64 m32;
                    f32 m34;
                    f32 m35;
                    f32 m36;
                    f32 m37;
                    if (v29 != 0) {
                        u64 v30 = (u64)(s32)At<u32>(loc8, 0x424);  // warm 8
                        if (!(t29 <= v30)) {  // warm 8
                            u64 t30 = (u64)(v30 << 1);  // warm 8
                            m32 = t30;  // warm 8
                            goto tail7;  // warm 8
                        }
                    } else {
                        if (t29 > 0x400ull) {
                            m32 = 0x800;  // warm 9
                            goto tail7;  // warm 9
                        }
                    }
                    m34 = r6.f0;
                    m35 = r6.f1;
                    m36 = r6.f2;
                    m37 = r6.f3;
                    goto tail8;
                    tail7:;
                    {
                        u64 t31 = (u64)(t29 - v28);
                        u64 t32 = (u64)((t31 > m32) ? t31 : m32);
                        u64 l3 = t32;
                        for (;;) {
                            u64 t33 = (u64)(l3 << 1);
                            if (l3 < t29) {
                                l3 = t33;
                                continue;
                            } else {
                                break;
                            }
                        }
                        Floats4f r7 = Fn_7100186820((loc8 + 0x10), l3);
                        m34 = r7.f0;
                        m35 = r7.f1;
                        m36 = r7.f2;
                        m37 = r7.f3;
                    }
                    tail8:;
                    Fn_SmallByteBuffer186660_Resize((loc8 + 0x10), t29);
                    u64 v31 = At<u64>(loc8, 0x430);
                    u64 t34 = (u64)(v31 + t28);
                    u64 t35 = (u64)(t34 + 0x14ull);
                    At<u16>((void*)t34, 0x10) = 0x0;
                    At<void*>((void*)t34, 0x0) = G_7101777948;
                    At<u64>((void*)t34, 0x8) = 0xFFFF000400000052;
                    Floats4f r9 = Fn_memcpy(t35, G_71013C2F14, 0x40);
                    u32 v32 = At<u32>(loc8, 0x8);
                    if (!(v32 == 0)) {
                        u64 v33 = At<u64>(loc8, 0x0);
                        u64 v34 = At<u64>(loc8, 0x430);
                        u64 t36 = (u64)(v34 + v33);
                        At<u16>((void*)t36, 0xE) = (u16)(u32)t28;
                        u64 t37 = (u64)((u64)((u64)v28 + 0x7) & 0xFFF8ull);
                        m58 = t37;
                        m49 = r9.f0;
                        m50 = r9.f1;
                        m51 = r9.f2;
                        m52 = r9.f3;
                        goto tail0;
                    }
                    m40 = r9.f0;
                    m41 = r9.f1;
                    m42 = r9.f2;
                    m43 = r9.f3;
                }
                m69 = 0x1;
                m60 = m40;
                m61 = m41;
                m62 = m42;
                m63 = m43;
                goto tail9;
                tail0:;
                {
                    At<u64>(loc8, 0x0) = m58;
                    u32 v35 = At<u32>(loc8, 0x8);
                    u32 t38 = (u32)(v35 + 0x1u);
                    m69 = t38;
                    m60 = m49;
                    m61 = m50;
                    m62 = m51;
                    m63 = m52;
                }
                tail9:;
                At<u32>(loc8, 0x8) = m69;
                u64 v36 = (u64)(s32)At<u32>(loc8, 0x10);
                u32 v37 = self->mUnk44;
                u32 v38 = (u32)At<u8>(loc8, 0x14);
                u64 t39 = (u64)((u64)((u64)v36 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                u64 t40 = (u64)(t39 + 0x18ull);
                u64 m71;
                f32 m73;
                f32 m74;
                f32 m75;
                f32 m76;
                if (v38 != 0) {
                    u64 v39 = (u64)(s32)At<u32>(loc8, 0x424);  // warm 10
                    if (!(t40 <= v39)) {  // warm 10
                        u64 t41 = (u64)(v39 << 1);  // warm 10
                        m71 = t41;  // warm 10
                        goto tail10;  // warm 10
                    }
                } else {
                    if (t40 > 0x400ull) {
                        m71 = 0x800;  // warm 11
                        goto tail10;  // warm 11
                    }
                }
                m73 = m60;
                m74 = m61;
                m75 = m62;
                m76 = m63;
                goto tail11;
                tail10:;
                {
                    u64 t42 = (u64)(t40 - v36);
                    u64 t43 = (u64)((t42 > m71) ? t42 : m71);
                    u64 l4 = t43;
                    for (;;) {
                        u64 t44 = (u64)(l4 << 1);
                        if (l4 < t40) {
                            l4 = t44;
                            continue;
                        } else {
                            break;
                        }
                    }
                    Floats4f r10 = Fn_7100186820((loc8 + 0x10), l4);
                    m73 = r10.f0;
                    m74 = r10.f1;
                    m75 = r10.f2;
                    m76 = r10.f3;
                }
                tail11:;
                Floats4f r11 = Fn_SmallByteBuffer186660_Resize((loc8 + 0x10), t40);
                u64 v40 = At<u64>(loc8, 0x430);
                u64 t45 = (u64)(v40 + t39);
                At<u16>((void*)t45, 0x10) = 0x0;
                At<void*>((void*)t45, 0x0) = (G_71017778C8 + 0x20);
                At<u64>((void*)t45, 0x8) = 0xFFFF000000000041;
                At<u32>((void*)t45, 0x14) = v37;
                u32 v41 = At<u32>(loc8, 0x8);
                u32 m79;
                if (v41 == 0) {
                    m79 = 0x1;
                } else {
                    u64 v42 = At<u64>(loc8, 0x0);
                    u64 v43 = At<u64>(loc8, 0x430);
                    u64 t46 = (u64)(v43 + v42);
                    At<u16>((void*)t46, 0xE) = (u16)(u32)t39;
                    u64 t47 = (u64)((u64)((u64)v36 + 0x7) & 0xFFF8ull);
                    At<u64>(loc8, 0x0) = t47;
                    u32 v44 = At<u32>(loc8, 0x8);
                    u32 t48 = (u32)(v44 + 0x1u);
                    m79 = t48;
                }
                At<u32>(loc8, 0x8) = m79;
                m122 = r11.f0;
                m123 = r11.f1;
                m124 = r11.f2;
                m125 = r11.f3;
            }
            break;
        case 0:
            {
                m122 = r0.f0;
                m123 = r0.f1;
                m124 = r0.f2;
                m125 = r0.f3;
            }
            break;
        case 3:
        case 4:
            {
                __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                u64 r12 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                u64 v45 = (u64)Got_71018231F8;
                At<u64>((void*)r12, 0x10) = 0x0;
                At<void*>((void*)r12, 0x18) = G_7101825338;
                At<void*>((void*)r12, 0x0) = (u8*)v45 + 0x10;
                At<u64>((void*)r12, 0x8) = 0x50000006F;
                __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                At<u64>(loc8, 0x440) = r12;
                Fn_NodePool31F8EC_Add((loc8 + 0x0), (loc8 + 0x440));
                u64 v46 = At<u64>(loc8, 0x440);
                if (v46 != 0) {
                    u64 v47 = At<u64>((void*)v46, 0x0);  // warm 12
                    u64 v48 = At<u64>((void*)v47, 0x8);  // warm 12
                    ((void (*)(u64))v48)(v46);  // warm 12
                }
                u32 m88;
                u32 t58 = __atomic_sub_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                m88 = t58;
                if ((s32)m88 <= (s32)0x0u) {
                    u64 v49 = At<u64>(G_7101825338, 0);  // warm 13
                    u64 v50 = At<u64>((void*)v49, 0x8);  // warm 13
                    ((void (*)(void*))v50)(G_7101825338);  // warm 13
                }
                u64 r16 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                At<u32>((void*)r16, 0x20) = 0x0;
                At<void*>((void*)r16, 0x0) = G_7101787F20;
                At<u64>((void*)r16, 0x8) = 0x500000058;
                At<u64>(loc8, 0x440) = r16;
                Fn_NodePool31F8EC_Add((loc8 + 0x0), (loc8 + 0x440));
                u64 v51 = At<u64>(loc8, 0x440);
                if (v51 != 0) {
                    u64 v52 = At<u64>((void*)v51, 0x0);  // warm 14
                    u64 v53 = At<u64>((void*)v52, 0x8);  // warm 14
                    ((void (*)(u64))v53)(v51);  // warm 14
                }
                u64 v54 = (u64)(s32)At<u32>(loc8, 0x10);
                u32 v55 = (u32)At<u8>(loc8, 0x14);
                u64 t61 = (u64)((u64)((u64)v54 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                u64 t62 = (u64)(t61 + 0x28ull);
                u64 m94;
                if (v55 != 0) {
                    u64 v56 = (u64)(s32)At<u32>(loc8, 0x424);  // warm 15
                    if (!(t62 <= v56)) {  // warm 15
                        u64 t63 = (u64)(v56 << 1);  // warm 15
                        m94 = t63;  // warm 15
                        goto tail12;  // warm 15
                    }
                } else {
                    if (t62 > 0x400ull) {
                        m94 = 0x800;  // warm 16
                        goto tail12;  // warm 16
                    }
                }
                goto tail13;
                tail12:;
                {
                    u64 t64 = (u64)(t62 - v54);
                    u64 t65 = (u64)((t64 > m94) ? t64 : m94);
                    u64 l5 = t65;
                    for (;;) {
                        u64 t66 = (u64)(l5 << 1);
                        if (l5 < t62) {
                            l5 = t66;
                            continue;
                        } else {
                            break;
                        }
                    }
                    Fn_7100186820((loc8 + 0x10), l5);
                }
                tail13:;
                Floats4f r20 = Fn_SmallByteBuffer186660_Resize((loc8 + 0x10), t62);
                u64 v57 = At<u64>(loc8, 0x430);
                u64 t67 = (u64)(v57 + t61);
                At<u16>((void*)t67, 0x10) = 0x0;
                At<void*>((void*)t67, 0x0) = (G_71017778C8 + 0x40);
                At<u64>((void*)t67, 0x8) = 0xFFFF00030000002B;
                At<u64>((void*)t67, 0x14) = 0x0;
                At<u64>((void*)t67, 0x1C) = 0x3F80000000000000;
                u32 v58 = At<u32>(loc8, 0x8);
                u32 m98;
                if (v58 == 0) {
                    m98 = 0x1;
                } else {
                    u64 v59 = At<u64>(loc8, 0x0);
                    u64 v60 = At<u64>(loc8, 0x430);
                    u64 t68 = (u64)(v60 + v59);
                    At<u16>((void*)t68, 0xE) = (u16)(u32)t61;
                    u64 t69 = (u64)((u64)((u64)v54 + 0x7) & 0xFFF8ull);
                    At<u64>(loc8, 0x0) = t69;
                    u32 v61 = At<u32>(loc8, 0x8);
                    u32 t70 = (u32)(v61 + 0x1u);
                    m98 = t70;
                }
                At<u32>(loc8, 0x8) = m98;
                m122 = r20.f0;
                m123 = r20.f1;
                m124 = r20.f2;
                m125 = r20.f3;
            }
            break;
        case 2:
            {
                u64 v62 = (u64)(s32)At<u32>(loc8, 0x10);
                u32 v63 = (u32)At<u8>(loc8, 0x14);
                u64 t71 = (u64)((u64)((u64)v62 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                u64 t72 = (u64)(t71 + 0x18ull);
                u64 m101;
                f32 m103;
                f32 m104;
                f32 m105;
                f32 m106;
                if (v63 != 0) {
                    u64 v64 = (u64)(s32)At<u32>(loc8, 0x424);  // warm 17
                    if (!(t72 <= v64)) {  // warm 17
                        u64 t73 = (u64)(v64 << 1);  // warm 17
                        m101 = t73;  // warm 17
                        goto tail14;  // warm 17
                    }
                } else {
                    if (t72 > 0x400ull) {
                        m101 = 0x800;  // warm 18
                        goto tail14;  // warm 18
                    }
                }
                m103 = r0.f0;
                m104 = r0.f1;
                m105 = r0.f2;
                m106 = r0.f3;
                goto tail15;
                tail14:;
                {
                    u64 t74 = (u64)(t72 - v62);
                    u64 t75 = (u64)((t74 > m101) ? t74 : m101);
                    u64 l6 = t75;
                    for (;;) {
                        u64 t76 = (u64)(l6 << 1);
                        if (l6 < t72) {
                            l6 = t76;
                            continue;
                        } else {
                            break;
                        }
                    }
                    Floats4f r21 = Fn_7100186820((loc8 + 0x10), l6);
                    m103 = r21.f0;
                    m104 = r21.f1;
                    m105 = r21.f2;
                    m106 = r21.f3;
                }
                tail15:;
                Floats4f r22 = Fn_SmallByteBuffer186660_Resize((loc8 + 0x10), t72);
                u64 v65 = At<u64>(loc8, 0x430);
                u64 t77 = (u64)(v65 + t71);
                At<u16>((void*)t77, 0x10) = 0x0;
                At<void*>((void*)t77, 0x0) = (G_71017778C8 + 0x20);
                At<u64>((void*)t77, 0x8) = 0xFFFF000000000040;
                At<u32>((void*)t77, 0x14) = 0x0;
                u32 v66 = At<u32>(loc8, 0x8);
                u32 m109;
                if (v66 == 0) {
                    m109 = 0x1;  // warm 19
                } else {
                    u64 v67 = At<u64>(loc8, 0x0);
                    u64 v68 = At<u64>(loc8, 0x430);
                    u64 t78 = (u64)(v68 + v67);
                    At<u16>((void*)t78, 0xE) = (u16)(u32)t71;
                    u64 t79 = (u64)((u64)((u64)v62 + 0x7) & 0xFFF8ull);
                    At<u64>(loc8, 0x0) = t79;
                    u32 v69 = At<u32>(loc8, 0x8);
                    u32 t80 = (u32)(v69 + 0x1u);
                    m109 = t80;
                }
                At<u32>(loc8, 0x8) = m109;
                u64 v70 = (u64)(s32)At<u32>(loc8, 0x10);
                u32 v71 = self->mUnk44;
                u32 v72 = (u32)At<u8>(loc8, 0x14);
                u64 t81 = (u64)((u64)((u64)v70 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                u64 t82 = (u64)(t81 + 0x18ull);
                u64 m112;
                f32 m114;
                f32 m115;
                f32 m116;
                f32 m117;
                if (v72 != 0) {
                    u64 v73 = (u64)(s32)At<u32>(loc8, 0x424);  // warm 20
                    if (!(t82 <= v73)) {  // warm 20
                        u64 t83 = (u64)(v73 << 1);  // warm 20
                        m112 = t83;  // warm 20
                        goto tail16;  // warm 20
                    }
                } else {
                    if (t82 > 0x400ull) {
                        m112 = 0x800;  // warm 21
                        goto tail16;  // warm 21
                    }
                }
                m114 = r22.f0;
                m115 = r22.f1;
                m116 = r22.f2;
                m117 = r22.f3;
                goto tail17;
                tail16:;
                {
                    u64 t84 = (u64)(t82 - v70);
                    u64 t85 = (u64)((t84 > m112) ? t84 : m112);
                    u64 l7 = t85;
                    for (;;) {
                        u64 t86 = (u64)(l7 << 1);
                        if (l7 < t82) {
                            l7 = t86;
                            continue;
                        } else {
                            break;
                        }
                    }
                    Floats4f r23 = Fn_7100186820((loc8 + 0x10), l7);
                    m114 = r23.f0;
                    m115 = r23.f1;
                    m116 = r23.f2;
                    m117 = r23.f3;
                }
                tail17:;
                Floats4f r24 = Fn_SmallByteBuffer186660_Resize((loc8 + 0x10), t82);
                u64 v74 = At<u64>(loc8, 0x430);
                u64 t87 = (u64)(v74 + t81);
                At<u16>((void*)t87, 0x10) = 0x0;
                At<u32>((void*)t87, 0x14) = v71;
                At<void*>((void*)t87, 0x0) = (G_71017778C8 + 0x20);
                At<u64>((void*)t87, 0x8) = 0xFFFF000000000041;
                u32 v75 = At<u32>(loc8, 0x8);
                u32 m120;
                if (v75 == 0) {
                    m120 = 0x1;
                } else {
                    u64 v76 = At<u64>(loc8, 0x0);
                    u64 v77 = At<u64>(loc8, 0x430);
                    u64 t88 = (u64)(v77 + v76);
                    At<u16>((void*)t88, 0xE) = (u16)(u32)t81;
                    u64 t89 = (u64)((u64)((u64)v70 + 0x7) & 0xFFF8ull);
                    At<u64>(loc8, 0x0) = t89;
                    u32 v78 = At<u32>(loc8, 0x8);
                    u32 t90 = (u32)(v78 + 0x1u);
                    m120 = t90;
                }
                At<u32>(loc8, 0x8) = m120;
                m122 = r24.f0;
                m123 = r24.f1;
                m124 = r24.f2;
                m125 = r24.f3;
            }
            break;
        }
        u32 v79 = (u32)At<u8>(a1, 0x29);
        u32 m150;
        f32 m143;
        f32 m144;
        f32 m145;
        f32 m146;
        if (((v79 >> 3) & 1) != 0) {
            u64 v80 = (u64)(s32)At<u32>(loc8, 0x10);
            u32 v81 = (u32)At<u8>(loc8, 0x14);
            u64 t91 = (u64)((u64)((u64)v80 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
            u64 t92 = (u64)(t91 + 0x18ull);
            u64 m133;
            f32 m135;
            f32 m136;
            f32 m137;
            f32 m138;
            if (v81 != 0) {
                u64 v82 = (u64)(s32)At<u32>(loc8, 0x424);  // warm 22
                if (!(t92 <= v82)) {  // warm 22
                    u64 t93 = (u64)(v82 << 1);  // warm 22
                    m133 = t93;  // warm 22
                    goto tail18;  // warm 22
                }
            } else {
                if (t92 > 0x400ull) {
                    m133 = 0x800;  // warm 23
                    goto tail18;  // warm 23
                }
            }
            m135 = m122;
            m136 = m123;
            m137 = m124;
            m138 = m125;
            goto tail19;
            tail18:;
            {
                u64 t94 = (u64)(t92 - v80);
                u64 t95 = (u64)((t94 > m133) ? t94 : m133);
                u64 l8 = t95;
                for (;;) {
                    u64 t96 = (u64)(l8 << 1);
                    if (l8 < t92) {
                        l8 = t96;
                        continue;
                    } else {
                        break;
                    }
                }
                Floats4f r25 = Fn_7100186820((loc8 + 0x10), l8);
                m135 = r25.f0;
                m136 = r25.f1;
                m137 = r25.f2;
                m138 = r25.f3;
            }
            tail19:;
            Floats4f r26 = Fn_SmallByteBuffer186660_Resize((loc8 + 0x10), t92);
            u64 v83 = At<u64>(loc8, 0x430);
            u64 t97 = (u64)(v83 + t91);
            At<u16>((void*)t97, 0x10) = 0x0;
            At<u32>((void*)t97, 0x14) = 0x0;
            At<void*>((void*)t97, 0x0) = G_71017778C8;
            At<u64>((void*)t97, 0x8) = 0xFFFF00010000004D;
            u32 v84 = At<u32>(loc8, 0x8);
            u32 m141;
            if (v84 == 0) {
                m141 = 0x1;  // warm 24
            } else {
                u64 v85 = At<u64>(loc8, 0x0);
                u64 v86 = At<u64>(loc8, 0x430);
                u64 t98 = (u64)(v86 + v85);
                At<u16>((void*)t98, 0xE) = (u16)(u32)t91;
                u64 t99 = (u64)((u64)((u64)v80 + 0x7) & 0xFFF8ull);
                At<u64>(loc8, 0x0) = t99;
                u32 v87 = At<u32>(loc8, 0x8);
                u32 t100 = (u32)(v87 + 0x1u);
                m141 = t100;
            }
            At<u32>(loc8, 0x8) = m141;
            u32 t101 = (u32)(v79 | 0x5u);
            m150 = t101;
            m143 = r26.f0;
            m144 = r26.f1;
            m145 = r26.f2;
            m146 = r26.f3;
        } else {
            m150 = v79;
            m143 = m122;
            m144 = m123;
            m145 = m124;
            m146 = m125;
        }
        u32 m154;
        if (((m150 >> 1) & 1) != 0) {
            m154 = 0x2;  // warm 25
        } else {
            m154 = 0x0;
        }
        u32 t102 = (u32)(m150 & 0x4u);
        u32 t103 = (u32)(m154 | t102);
        m155 = m143;
        m156 = m144;
        m157 = m145;
        m158 = m146;
        m161 = t103;
    }
    u64 v88 = (u64)Got_71018231E8;
    new ((loc8 + 0x440)) Result(Fn_71001392A0((loc8 + 0x0), v88, 0x0, 0x0));
    u64 v89 = At<u64>(loc8, 0x440);
    At<u64>(loc8, 0x440) = 0x0;
    u64 v90 = At<u64>(a2, 0x0);
    if (v90 != v89) {
        At<u64>(a2, 0x0) = v89;
        if (!(v90 == 0)) {
            u64 v91 = At<u64>((void*)v90, 0x0);
            u64 v92 = At<u64>((void*)v91, 0x8);
            ((void (*)(u64))v92)(v90);
            u64 v93 = At<u64>(loc8, 0x440);
            if (!(v93 == 0)) {
                At<u64>(loc8, 0x440) = 0x0;
                u64 v94 = At<u64>((void*)v93, 0x0);
                u64 v95 = At<u64>((void*)v94, 0x8);
                ((void (*)(u64))v95)(v93);
            }
        }
    }
    u32 v96 = (u32)At<u8>(a3, 0x0);
    u32 t104 = (u32)(v96 | m161);
    At<u8>(a3, 0x0) = (u8)t104;
    u32 v97 = At<u32>(loc8, 0x8);
    if (!(v97 == 0)) {
        u64 v98 = At<u64>(loc8, 0x430);
        if (!(v98 == 0)) {
            u64 l9 = v98;
            for (;;) {
                u64 v99 = At<u64>((void*)l9, 0x0);
                u32 v100 = (u32)At<u16>((void*)l9, 0xE);
                u64 v101 = At<u64>(loc8, 0x430);
                u64 t105 = (u64)(v101 + (u64)v100);
                u64 v102 = At<u64>((void*)v99, 0x0);
                ((void (*)(u64))v102)(l9);
                if (((u64)v100 != 0xFFFFull) ? v101 != 0x0ull : 0) {
                    l9 = t105;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v103 = At<u64>(loc8, 0x428);
    if (v103 != 0) {
        HeapFree((void*)v103);
    }
    return 0x1;
}

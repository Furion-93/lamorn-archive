// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_710003CF6C(u64, u64) __asm__("Fn_710003CF6C");
void Fn_710003D2E8(u64, u64, u32) __asm__("Fn_710003D2E8");
void Fn_7100043294(void*, u64) __asm__("Fn_7100043294") NOCAPTURE;
void Fn_71003AD2A0(u64, u64, u64) __asm__("Fn_71003AD2A0");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj2B3E8 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

void Fn_710002B3E8(Obj2B3E8* self, u64 a1, u8* a2, u64 a3) __asm__("Fn_710002B3E8");

// 0x710002B3E8
void Fn_710002B3E8(Obj2B3E8* self, u64 a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u32>(a2, 0x0);
    At<u64>(frame, 0x0) = 0x0;
    if (!(v0 == 0)) {
        u64 t0 = (u64)(s32)v0;
        u64 t1 = (u64)(t0 << 3);
        u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
        u32 v1 = At<u32>(a2, 0x0);
        At<u64>(frame, 0x8) = r0;
        At<u32>(frame, 0x4) = v0;
        u64 m32;
        if (v1 == 0) {
            m32 = r0;  // cold
        } else {
            u64 v2 = At<u64>(a2, 0x8);
            u64 l0 = v2;
            for (;;) {
                u64 v3 = self->mUnk08;
                u64 v4 = (u64)(s32)self->mUnk00;
                if ((u32)v4 == 0) {
                    u64 t2 = (u64)(v3 + (v4 << 3));  // cold
                    if (!(v3 == t2)) {  // cold
                        u64 v5 = At<u64>((void*)v3, 0x0);  // cold
                        if (!(v5 == 0)) {  // cold
                            u32 v6 = At<u32>((void*)v5, 0xE4);  // cold
                            u32 t3 = (u32)(v6 - 0x1u);  // cold
                            At<u32>((void*)v5, 0xE4) = t3;  // cold
                            if (!((u32)a3 != 0x1u)) {  // cold
                                u32 v7 = At<u32>((void*)v5, 0xE8);  // cold
                                u32 t4 = (u32)(v7 + 0x1u);  // cold
                                At<u32>((void*)v5, 0xE8) = t4;  // cold
                            }
                            u32 v8 = (u32)At<u8>((void*)v5, 0xF0);  // cold
                            if (!((t3 != 0x0u) ? v8 != 0x0u : 0)) {  // cold
                                u32 v9 = (u32)At<u8>((void*)v5, 0xE0);  // cold
                                if (v9 != 0) {  // cold
                                    u64 v10 = At<u64>((void*)v5, 0xA0);  // cold
                                    u64 v11 = At<u64>((void*)v5, 0x48);  // cold
                                    At<u64>((void*)v5, 0xF8) = v10;  // cold
                                    At<u64>((void*)v5, 0x100) = v11;  // cold
                                    Fn_71003AD2A0(v5, a1, 0xFFFFFFFF);  // cold
                                } else {
                                    Fn_710003D2E8(v5, a1, 0x0);  // cold
                                }
                                u32 v12 = (u32)At<u8>((void*)v5, 0xED);  // cold
                                if (!(v12 == 0)) {  // cold
                                    u32 v13 = At<u32>(frame, 0x0);  // cold
                                    u32 v14 = At<u32>(frame, 0x4);  // cold
                                    u32 m5;  // cold
                                    if ((s32)v13 >= (s32)v14) {  // cold
                                        u32 t5 = (u32)(v14 << 1);  // cold
                                        u32 t6 = (u32)((v14 == 0x0u) ? 0x4u : t5);  // cold
                                        u64 t7 = (u64)(s32)t6;  // cold
                                        Fn_7100043294((frame + 0x0), t7);  // cold
                                        u32 v15 = At<u32>(frame, 0x0);  // cold
                                        m5 = v15;  // cold
                                    } else {
                                        m5 = v13;  // cold
                                    }
                                    u32 t8 = (u32)(m5 + 0x1u);  // cold
                                    At<u32>(frame, 0x0) = t8;  // cold
                                    u64 v16 = At<u64>(frame, 0x8);  // cold
                                    u64 t9 = (u64)((u8*)v16) + ((u64)(s32)m5 << 3);  // cold
                                    At<u64>((void*)t9, 0x0) = v5;  // cold
                                }
                            }
                        }
                    }
                } else {
                    u64 v17 = At<u64>((void*)l0, 0x0);
                    u64 v18 = At<u64>((void*)l0, 0x8);
                    u64 t10 = (u64)(v4 << 3);
                    u8* l1 = (u8*)(v3);
                    u64 l2 = t10;
                    for (;;) {
                        u64 v19 = At<u64>(l1, 0x0);
                        u64 v20 = At<u64>((void*)v19, 0x20);
                        if (v20 == v17) {
                            u64 v21 = At<u64>((void*)v19, 0x28);
                            if (v21 != v18) {
                                u64 t11 = (u64)(l2 - 0x8ull);
                                if (l2 != 0x8ull) {
                                    u64 nl1 = (u64)(l1 + 0x8);
                                    u64 nl2 = t11;
                                    l1 = (u8*)(nl1);
                                    l2 = nl2;
                                    continue;
                                } else {
                                    break;
                                }
                            } else {
                                u64 t12 = (u64)(v3 + (v4 << 3));
                                if ((u64)l1 == t12) {
                                    break;
                                } else {
                                    u64 v22 = At<u64>(l1, 0x0);
                                    if (v22 == 0) {
                                        break;
                                    } else {
                                        u32 v23 = At<u32>((void*)v22, 0xE4);
                                        u32 t13 = (u32)(v23 - 0x1u);
                                        At<u32>((void*)v22, 0xE4) = t13;
                                        if (!((u32)a3 != 0x1u)) {
                                            u32 v24 = At<u32>((void*)v22, 0xE8);
                                            u32 t14 = (u32)(v24 + 0x1u);
                                            At<u32>((void*)v22, 0xE8) = t14;
                                        }
                                        u32 v25 = (u32)At<u8>((void*)v22, 0xF0);
                                        if ((t13 != 0x0u) ? v25 != 0x0u : 0) {
                                            break;
                                        } else {
                                            u32 v26 = (u32)At<u8>((void*)v22, 0xE0);
                                            if (v26 != 0) {
                                                u64 v27 = At<u64>((void*)v22, 0xA0);  // cold
                                                u64 v28 = At<u64>((void*)v22, 0x48);  // cold
                                                At<u64>((void*)v22, 0xF8) = v27;  // cold
                                                At<u64>((void*)v22, 0x100) = v28;  // cold
                                                Fn_71003AD2A0(v22, a1, 0xFFFFFFFF);  // cold
                                            } else {
                                                Fn_710003D2E8(v22, a1, 0x0);
                                            }
                                            u32 v29 = (u32)At<u8>((void*)v22, 0xED);
                                            if (v29 == 0) {
                                                break;
                                            } else {
                                                u32 v30 = At<u32>(frame, 0x0);
                                                u32 v31 = At<u32>(frame, 0x4);
                                                u32 m17;
                                                if ((s32)v30 >= (s32)v31) {
                                                    u32 t15 = (u32)(v31 << 1);  // cold
                                                    u32 t16 = (u32)((v31 == 0x0u) ? 0x4u : t15);  // cold
                                                    u64 t17 = (u64)(s32)t16;  // cold
                                                    Fn_7100043294((frame + 0x0), t17);  // cold
                                                    u32 v32 = At<u32>(frame, 0x0);  // cold
                                                    m17 = v32;  // cold
                                                } else {
                                                    m17 = v30;
                                                }
                                                u32 t18 = (u32)(m17 + 0x1u);
                                                At<u32>(frame, 0x0) = t18;
                                                u64 v33 = At<u64>(frame, 0x8);
                                                u64 t19 = (u64)((u8*)v33) + ((u64)(s32)m17 << 3);
                                                At<u64>((void*)t19, 0x0) = v22;
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            u64 t20 = (u64)(l2 - 0x8ull);
                            if (l2 != 0x8ull) {
                                u64 nl1 = (u64)(l1 + 0x8);
                                u64 nl2 = t20;
                                l1 = (u8*)(nl1);
                                l2 = nl2;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                u64 v34 = At<u64>(a2, 0x8);
                u64 v35 = (u64)(s32)At<u32>(a2, 0x0);
                u64 t21 = (u64)(v34 + (v35 << 4));
                if ((u64)((u64)l0 + 0x10) != t21) {
                    l0 = (u64)((u64)l0 + 0x10);
                    continue;
                } else {
                    break;
                }
            }
            u64 v36 = At<u64>(frame, 0x8);
            u32 v37 = At<u32>(frame, 0x0);
            u64 m29;
            if (v37 == 0) {
                m29 = v36;  // cold
            } else {
                u64 m27;
                u64 l3 = v36;
                for (;;) {
                    u64 v38 = At<u64>((void*)l3, 0x0);
                    Fn_710003CF6C(v38, a1);
                    u64 v39 = At<u64>(frame, 0x8);
                    u64 v40 = (u64)(s32)At<u32>(frame, 0x0);
                    u64 t22 = (u64)(v39 + (v40 << 3));
                    if ((u64)((u64)l3 + 0x8) != t22) {
                        l3 = (u64)((u64)l3 + 0x8);
                        continue;
                    } else {
                        m27 = v39;
                        break;
                    }
                }
                m29 = m27;
            }
            m32 = m29;
        }
        if (m32 != 0) {
            HeapFree((void*)m32);  // cold
        }
    }
}

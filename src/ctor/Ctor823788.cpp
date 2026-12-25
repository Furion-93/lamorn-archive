// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101822E08[] __asm__("g_7101822E08");
void Fn_7100823A04(void*, u64) __asm__("Fn_7100823A04");
u64 Fn_FilteredIterator_Next(void*, u64, u64) __asm__("_ZN16FilteredIterator4NextEv");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_Init823B0C(void*, u64) __asm__("_Z10Init823B0CP9Obj823B0CPh");
Floats4f Fn_RotationToQuat(u64) __asm__("_Z14RotationToQuatRK8Matrix34");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj823788 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x840];
    u64 mUnk878;  // 0x878
    u8 mPad880[0x8];
    u32 mUnk888;  // 0x888
    u8 mPad88C[0x4];
    u64 mUnk890;  // 0x890
    u8 mUnk898;  // 0x898
    u8 mPad899[0x12C];
    u8 mUnk9C5;  // 0x9C5
    u8 mPad9C6[0x26];
    f32 mUnk9EC;  // 0x9EC
    f32 mUnk9F0;  // 0x9F0
    f32 mUnk9F4;  // 0x9F4
    f32 mUnk9F8;  // 0x9F8
};

u64 Fn_7100823788(Obj823788* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_7100823788");

// 0x7100823788
u64 Fn_7100823788(Obj823788* self, u64 a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0xC0];
    u64 v0 = (u64)(s32)self->mUnk888;
    u64 m41;
    if ((u32)v0 == 0) {
        m41 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk890;
        u64 t0 = (u64)(v0 << 4);
        u64 m37;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v1;
        u64 l3 = t0;
        for (;;) {
            u64 v2 = At<u64>((void*)l2, 0x0);
            if (v2 == 0) {
                u64 t1 = (u64)(l3 - 0x10ull);
                if (l3 != 0x10ull) {
                    u64 nl1 = v2;
                    u64 nl2 = (u64)((u64)l2 + 0x10);
                    u64 nl3 = t1;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m37 = v2;
                    break;
                }
            } else {
                u64 v3 = At<u64>((void*)v2, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x18);
                u64 r0 = ((u64 (*)(u64))v4)(v2);
                u32 v5 = At<u32>((void*)r0, 0x0);
                u32 v6 = At<u32>(a2, 0x0);
                if (v5 == v6) {
                    u64 v7 = self->mUnk878;
                    u64 v8 = At<u64>((void*)l2, 0x0);
                    if (!(v7 == v8)) {
                        Fn_7100823A04((u8*)self + 0x878, l2);
                    }
                    u64 v9 = self->mUnk30;
                    u32 v10 = (u32)At<u8>((void*)v9, 0x644);
                    if (v10 != 0) {
                        Fn_Init823B0C(self, a1);
                        u64 v11 = self->mUnk20;
                        u64 v12 = At<u64>((void*)v11, 0x38);
                        Floats4f r3 = Fn_RotationToQuat(v12);
                        self->mUnk9EC = r3.f0;
                        self->mUnk9F0 = r3.f1;
                        self->mUnk9F4 = r3.f2;
                        self->mUnk9F8 = r3.f3;
                    }
                    u64 v13 = self->mUnk878;
                    self->mUnk9C5 = 0x1;
                    u64 v14 = At<u64>((void*)v13, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x20);
                    ((void (*)(u64, void*, u64))v15)(v13, self, a1);
                    u64 v16 = self->mUnk20;
                    self->mUnk898 = 0x1;
                    u32 v17 = self->mUnk18;
                    At<u8>(frame, 0x6C) = 0x1;
                    At<u32>(frame, 0x38) = v17;
                    u64 v18 = At<u64>((void*)v16, 0x38);
                    u64 r5 = Fn_memcpy((frame + 0x3C), v18, 0x30);
                    u64 v19 = self->mUnk10;
                    u64 v20 = At<u64>((void*)v19, 0x38);
                    At<void*>(frame, 0x28) = (u8*)v19 + 0x20;
                    At<u64>(frame, 0x30) = 0xA62A133DBDFB2280;
                    u64 v21 = (u64)(s32)At<u32>((void*)v19, 0x30);
                    u64 m8;
                    u64 t3 = (u64)(v21 << 6);
                    u8* e4 = (u8*)((u64)((u8*)v20 + (t3)));
                    if ((u8*)v20 == e4) {
                        m8 = v20;
                    } else {
                        u64 t2 = (u64)(v20 + (v21 << 6));
                        u64 m6;
                        u8* l5 = (u8*)(v20);
                        for (;;) {
                            u32 v22 = At<u32>(l5, 0x0);
                            if (v22 == 0xBDFB2280u) {
                                m6 = (u64)l5;
                                break;
                            } else {
                                u8* nl5 = l5 + 0x40;
                                if (nl5 != e4) {
                                    l5 = nl5;
                                    continue;
                                } else {
                                    m6 = t2;
                                    break;
                                }
                            }
                        }
                        m8 = m6;
                    }
                    At<void*>(frame, 0x18) = (frame + 0x28);
                    At<u64>(frame, 0x20) = m8;
                    u64 v23 = At<u64>((void*)v19, 0x38);
                    u64 v24 = (u64)(s32)At<u32>((void*)v19, 0x30);
                    u64 t5 = (u64)(v23 + (v24 << 6));
                    if (m8 != t5) {
                        u64 v25 = At<u64>(G_7101822E08, 0);
                        u64 m34;
                        u64 l6 = m8;
                        for (;;) {
                            u32 v26 = At<u32>(a2, 0x0);
                            if (!(v26 == 0x1344B4AAu)) {
                                u64 v27 = At<u64>((void*)l6, 0x20);
                                u32 v28 = At<u32>((void*)v27, 0x8);
                                if (!(v26 != v28)) {
                                    for (;;) {
                                        u32 t6 = __atomic_load_n((u32*)((u8*)v25 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t7 = (u32)(t6 + 0x1u);
                                        u32 t8 = t6;
                                        u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v25 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t9 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    At<u64>(frame, 0x8) = 0x0;
                                    At<u64>(frame, 0x10) = v25;
                                    for (;;) {
                                        u32 t10 = __atomic_load_n((u32*)((u8*)v25 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t11 = (u32)(t10 + 0x1u);
                                        u32 t12 = t10;
                                        u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v25 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t13 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    Fn_FireConnection(self, a1, l6, (frame + 0x8), (frame + 0x38));
                                    u64 v29 = At<u64>(frame, 0x10);
                                    u32 m15;
                                    for (;;) {
                                        u32 t14 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t15 = (u32)(t14 - 0x1u);
                                        u32 t16 = t14;
                                        u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t17 != 0) {
                                            continue;
                                        } else {
                                            m15 = t15;
                                            break;
                                        }
                                    }
                                    if ((s32)m15 <= (s32)0x0u) {
                                        u64 v30 = At<u64>(frame, 0x10);
                                        u64 v31 = At<u64>((void*)v30, 0x0);
                                        u64 v32 = At<u64>((void*)v31, 0x8);
                                        ((void (*)(u64))v32)(v30);
                                    }
                                    u32 m23;
                                    for (;;) {
                                        u32 t18 = __atomic_load_n((u32*)((u8*)v25 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t19 = (u32)(t18 - 0x1u);
                                        u32 t20 = t18;
                                        u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v25 + 0x8), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t21 != 0) {
                                            continue;
                                        } else {
                                            m23 = t19;
                                            break;
                                        }
                                    }
                                    if ((s32)m23 <= (s32)0x0u) {
                                        u64 v33 = At<u64>((void*)v25, 0x0);
                                        u64 v34 = At<u64>((void*)v33, 0x8);
                                        ((void (*)(u64))v34)(v25);
                                    }
                                }
                            }
                            u64 r9 = Fn_FilteredIterator_Next((frame + 0x18), JUNK_X(1), JUNK_X(2));
                            u64 v35 = At<u64>(frame, 0x20);
                            if (v35 == t5) {
                                m34 = r9;
                                break;
                            } else {
                                l6 = v35;
                                continue;
                            }
                        }
                        m37 = m34;
                        break;
                    } else {
                        m37 = r5;
                        break;
                    }
                } else {
                    u64 t22 = (u64)(l3 - 0x10ull);
                    if (l3 != 0x10ull) {
                        f32 nl0 = 0.0f;
                        u64 nl1 = r0;
                        u64 nl2 = (u64)((u64)l2 + 0x10);
                        u64 nl3 = t22;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m37 = r0;
                        break;
                    }
                }
            }
        }
        m41 = m37;
    }
    return m41;
}

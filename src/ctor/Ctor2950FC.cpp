// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Floats3f Fn_7100295434(void*, void*, void*) __asm__("Fn_7100295434");
u64 Fn_FilteredIterator_Next(void*, u64, u64) __asm__("_ZN16FilteredIterator4NextEv");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj2950FC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x4C];
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    u8 mPad90[0x8];
    f32 mUnk98;  // 0x98
    u8 mPad9C[0x1C];
    f32 mUnkB8;  // 0xB8
    f32 mUnkBC;  // 0xBC
    f32 mUnkC0;  // 0xC0
    u8 mPadC4[0x1C];
    u8 mUnkE0;  // 0xE0
    u8 mPadE1[0x3];
    f32 mUnkE4;  // 0xE4
    f32 mUnkE8;  // 0xE8
    f32 mUnkEC;  // 0xEC
    u8 mPadF0[0x8];
    f32 mUnkF8;  // 0xF8
    u8 mPadFC[0x1C];
    f32 mUnk118;  // 0x118
    f32 mUnk11C;  // 0x11C
    f32 mUnk120;  // 0x120
    u8 mPad124[0x1C];
    u8 mUnk140;  // 0x140
    u8 mPad141[0x3];
    u8 mUnk144;  // 0x144
    u8 mUnk145;  // 0x145
};

u64 Init2950FC(Obj2950FC* self, u8* a1, f32 f0);

// 0x71002950FC
u64 Init2950FC(Obj2950FC* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x70];
    u32 v0 = (u32)self->mUnk144;
    At<u8>(frame, 0x6C) = 0x0;
    if (v0 != 0) {
        f32 v1 = self->mUnkBC;
        f32 v2 = self->mUnkC0;
        f32 t0 = v1 + v2;
        f32 v3 = self->mUnk98;
        if (!(v3 < t0)) {
            f32 t1 = v3 + f0;
            self->mUnk144 = 0x0;
            At<u8>(frame, 0x6C) = 0x1;
            f32 t2 = t1 - t0;
            f32 t3 = (t2 >= 0.0f) ? t0 : t1;
            self->mUnk98 = t3;
        } else {
            u32 v4 = (u32)self->mUnkE0;
            if (v4 == 0) {
                f32 t4 = v3 + f0;
                f32 t5 = t4 - t0;
                f32 t6 = (t5 >= 0.0f) ? t0 : t4;
                self->mUnk98 = t6;
                u64 v5 = At<u64>(a1, 0x6F0268);
                f32 v6 = self->mUnkB8;
                u64 v7 = At<u64>((void*)v5, 0x770);
                f32 v8 = At<f32>((void*)v7, 0x28);
                if (!(!(v6 > v8))) {
                    u32 v9 = self->mUnk18;
                    At<f32>((void*)v7, 0x28) = v6;
                    At<u32>((void*)v7, 0x24) = v9;
                }
            } else {
                Floats3f r0 = Fn_7100295434(self, a1, (u8*)self + 0x9C);
                self->mUnk84 = r0.f0;
                self->mUnk88 = r0.f1;
                f32 v10 = self->mUnk98;
                u32 v11 = (u32)self->mUnk144;
                self->mUnk8C = r0.f2;
                f32 t7 = v10 + f0;
                f32 t8 = t7 - t0;
                f32 t9 = (t8 >= 0.0f) ? t0 : t7;
                self->mUnk98 = t9;
                if (!(v11 == 0)) {
                    u64 v12 = At<u64>(a1, 0x6F0268);
                    f32 v13 = self->mUnkB8;
                    u64 v14 = At<u64>((void*)v12, 0x770);
                    f32 v15 = At<f32>((void*)v14, 0x28);
                    if (!(!(v13 > v15))) {
                        u32 v16 = self->mUnk18;
                        At<f32>((void*)v14, 0x28) = v13;
                        At<u32>((void*)v14, 0x24) = v16;
                    }
                }
            }
        }
    }
    u32 v17 = (u32)self->mUnk145;
    At<u8>(frame, 0x6D) = 0x0;
    if (v17 != 0) {
        f32 v18 = self->mUnk11C;
        f32 v19 = self->mUnk120;
        f32 t10 = v18 + v19;
        f32 v20 = self->mUnkF8;
        if (!(v20 < t10)) {
            f32 t11 = v20 + f0;
            self->mUnk145 = 0x0;
            At<u8>(frame, 0x6D) = 0x1;
            f32 t12 = t11 - t10;
            f32 t13 = (t12 >= 0.0f) ? t10 : t11;
            self->mUnkF8 = t13;
        } else {
            u32 v21 = (u32)self->mUnk140;
            if (v21 == 0) {
                f32 t14 = v20 + f0;
                f32 t15 = t14 - t10;
                f32 t16 = (t15 >= 0.0f) ? t10 : t14;
                self->mUnkF8 = t16;
                u64 v22 = At<u64>(a1, 0x6F0268);
                f32 v23 = self->mUnk118;
                u64 v24 = At<u64>((void*)v22, 0x770);
                f32 v25 = At<f32>((void*)v24, 0x30);
                if (!(!(v23 > v25))) {
                    u32 v26 = self->mUnk18;
                    At<f32>((void*)v24, 0x30) = v23;
                    At<u32>((void*)v24, 0x2C) = v26;
                }
            } else {
                Floats3f r1 = Fn_7100295434(self, a1, (u8*)self + 0xFC);
                self->mUnkE4 = r1.f0;
                self->mUnkE8 = r1.f1;
                f32 v27 = self->mUnkF8;
                u32 v28 = (u32)self->mUnk145;
                self->mUnkEC = r1.f2;
                f32 t17 = v27 + f0;
                f32 t18 = t17 - t10;
                f32 t19 = (t18 >= 0.0f) ? t10 : t17;
                self->mUnkF8 = t19;
                if (!(v28 == 0)) {
                    u64 v29 = At<u64>(a1, 0x6F0268);
                    f32 v30 = self->mUnk118;
                    u64 v31 = At<u64>((void*)v29, 0x770);
                    f32 v32 = At<f32>((void*)v31, 0x30);
                    if (!(!(v30 > v32))) {
                        u32 v33 = self->mUnk18;
                        At<f32>((void*)v31, 0x30) = v30;
                        At<u32>((void*)v31, 0x2C) = v33;
                    }
                }
            }
        }
    }
    u64 v34 = self->mUnk20;
    u32 v35 = self->mUnk18;
    At<u32>(frame, 0x34) = v35;
    u64 v36 = At<u64>((void*)v34, 0x38);
    At<u8>(frame, 0x68) = 0x1;
    u64 r2 = Fn_memcpy((frame + 0x38), v36, 0x30);
    u64 v37 = self->mUnk10;
    u64 v38 = At<u64>((void*)v37, 0x38);
    At<void*>(frame, 0x20) = (u8*)v37 + 0x20;
    At<u64>(frame, 0x28) = 0xA1E652890C595B31;
    u64 v39 = (u64)(s32)At<u32>((void*)v37, 0x30);
    u64 m52;
    u64 t21 = (u64)(v39 << 6);
    u8* e0 = (u8*)((u64)((u8*)v38 + (t21)));
    if ((u8*)v38 == e0) {
        m52 = v38;
    } else {
        u64 t20 = (u64)(v38 + (v39 << 6));
        u64 m50;
        u8* l1 = (u8*)(v38);
        for (;;) {
            u32 v40 = At<u32>(l1, 0x0);
            if (v40 == 0xC595B31u) {
                m50 = (u64)l1;
                break;
            } else {
                u8* nl1 = l1 + 0x40;
                if (nl1 != e0) {
                    l1 = nl1;
                    continue;
                } else {
                    m50 = t20;
                    break;
                }
            }
        }
        m52 = m50;
    }
    At<void*>(frame, 0x10) = (frame + 0x20);
    At<u64>(frame, 0x18) = m52;
    u64 v41 = At<u64>((void*)v37, 0x38);
    u64 v42 = (u64)(s32)At<u32>((void*)v37, 0x30);
    u64 t23 = (u64)(v41 + (v42 << 6));
    u64 m75;
    if (m52 != t23) {
        u64 v43 = (u64)Got_7101822E08;
        u64 m68;
        u64 l2 = m52;
        for (;;) {
            u64 v44 = At<u64>((void*)l2, 0x20);
            u64 v45 = (u64)(s32)At<u32>((void*)v44, 0x8);
            u64 t24 = (u64)((frame + 0x6C)) + v45;
            u32 v46 = (u32)At<u8>((void*)t24, 0x0);
            if (!(v46 == 0)) {
                At<u64>(frame, 0x0) = 0x0;
                At<u64>(frame, 0x8) = v43;
                for (;;) {
                    u32 t25 = __atomic_load_n((u32*)((u8*)v43 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t26 = (u32)(t25 + 0x1u);
                    u32 t27 = t25;
                    u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v43 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t28 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                Fn_FireConnection(self, a1, l2, (frame + 0x0), (frame + 0x34));
                u64 v47 = At<u64>(frame, 0x8);
                u32 m57;
                for (;;) {
                    u32 t29 = __atomic_load_n((u32*)((u8*)v47 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t30 = (u32)(t29 - 0x1u);
                    u32 t31 = t29;
                    u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v47 + 0x8), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t32 != 0) {
                        continue;
                    } else {
                        m57 = t30;
                        break;
                    }
                }
                if ((s32)m57 <= (s32)0x0u) {
                    u64 v48 = At<u64>(frame, 0x8);
                    u64 v49 = At<u64>((void*)v48, 0x0);
                    u64 v50 = At<u64>((void*)v49, 0x8);
                    ((void (*)(u64))v50)(v48);
                }
            }
            u64 r5 = Fn_FilteredIterator_Next((frame + 0x10), JUNK_X(1), JUNK_X(2));
            u64 v51 = At<u64>(frame, 0x18);
            if (v51 == t23) {
                m68 = r5;
                break;
            } else {
                l2 = v51;
                continue;
            }
        }
        m75 = m68;
    } else {
        m75 = r2;
    }
    u64 v52 = self->mUnk30;
    u32 v53 = (u32)At<u8>((void*)v52, 0x50);
    if (v53 != 0) {
        u64 v54 = At<u64>(a1, 0x6F0268);
        f32 v55 = At<f32>((void*)v52, 0x48);
        u64 v56 = At<u64>((void*)v54, 0x770);
        f32 v57 = At<f32>((void*)v56, 0x1C);
        if (!(!(v55 > v57))) {
            u32 v58 = self->mUnk18;
            At<f32>((void*)v56, 0x1C) = v55;
            At<u32>((void*)v56, 0x18) = v58;
        }
    }
    return m75;
}

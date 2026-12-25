// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");
u64 Fn_memset(void*, int, u64) __asm__("memset");

struct Obj101D900 {
    u8 mPad0[0x48];
    u8 mUnk48;  // 0x48
    u8 mPad49[0x7];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x38];
    u32 mUnk90;  // 0x90
    u16 mUnk94;  // 0x94
    u8 mUnk96;  // 0x96
    u8 mUnk97;  // 0x97
    u8 mUnk98;  // 0x98
    u8 mPad99[0xF];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0xC];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x1C];
    u32 mUnk100;  // 0x100
    u8 mPad104[0x4C];
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u32 mUnk160;  // 0x160
    u32 mUnk164;  // 0x164
    u64 mUnk168;  // 0x168
    u32 mUnk170;  // 0x170
    u8 mPad174[0x14];
    u8 mUnk188;  // 0x188
    u8 mPad189[0x3];
    u32 mUnk18C;  // 0x18C
};

void Init101D900(Obj101D900* self);

// 0x710101D900
void Init101D900(Obj101D900* self) {
    u32 v0 = (u32)self->mUnk48;
    if (((v0 >> 1) & 1) == 0) {
        u64 v1 = self->mUnk50;
        At<u8>((void*)v1, 0x3F) = 0x0;
    } else {
        u64 v2 = self->mUnk50;
        u32 t0 = (u32)(v0 & 0x1u);
        At<u8>((void*)v2, 0x3F) = (u8)t0;
        if (!(((v0 >> 0) & 1) == 0)) {
            u64 v3 = self->mUnk50;
            Fn_memcpy((u8*)v3 + 0x8, (u64)((u64)self + 0x60), 0x30);
            u32 v4 = (u32)self->mUnk96;
            At<u8>((void*)v3, 0x3E) = (u8)v4;
            u32 v5 = (u32)self->mUnk94;
            At<u16>((void*)v3, 0x3C) = (u16)v5;
            u32 v6 = (u32)self->mUnk97;
            At<u8>((void*)v3, 0x40) = (u8)v6;
            u32 v7 = self->mUnk90;
            At<u32>((void*)v3, 0x38) = v7;
            u32 v8 = (u32)self->mUnk98;
            At<u8>((void*)v3, 0x41) = (u8)v8;
        }
    }
    u32 v9 = (u32)self->mUnk48;
    if (((v9 >> 1) & 1) != 0) {
        u64 v10 = (u64)(s32)self->mUnk18C;
        u64 v11 = self->mUnk50;
        u64 t1 = (u64)((u64)((u64)self + 0x190) + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x70u);
        Fn_memcpy((u8*)v11 + 0x44, t1, 0x2C);
        if (!((u64)((u64)v11 + 0x44) == t1)) {
            u64 t2 = (u64)(t1 + 0x2Cull);
            u64 v12 = (u64)(s32)At<u32>((void*)t2, 0x0);
            u32 m18;
            if ((u32)v12 == 0) {
                m18 = 0x0;
            } else {
                u64 t3 = (u64)((u64)((u64)self + 0x190) + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x70u);
                u64 t4 = (u64)(v12 << 2);
                u64 t5 = (u64)(t3 + 0x30ull);
                u64 l0 = (u64)((u64)v11 + 0x74);
                u64 l1 = t4;
                u64 l2 = t5;
                for (;;) {
                    f32 v13 = At<f32>((void*)l2, 0x0);
                    u64 t6 = (u64)(l1 - 0x4ull);
                    At<f32>((void*)l0, 0x0) = v13;
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t6;
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v14 = At<u32>((void*)t2, 0x0);
                m18 = v14;
            }
            At<u32>((void*)v11, 0x70) = m18;
        }
        u32 v15 = self->mUnkA8;
        At<u32>((void*)v11, 0xB4) = v15;
        u64 v16 = At<u64>((void*)v11, 0xB8);
        u64 v17 = self->mUnkB0;
        if (v16 != v17) {
            u64 v18 = At<u64>((void*)v11, 0xC0);
            u32 m21;
            for (;;) {
                u32 t7 = __atomic_load_n((u32*)((u8*)v18 + 0x8), __ATOMIC_ACQUIRE);
                u32 t8 = (u32)(t7 - 0x1u);
                u32 t9 = t7;
                u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v18 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t10 != 0) {
                    continue;
                } else {
                    m21 = t8;
                    break;
                }
            }
            if ((s32)m21 <= (s32)0x0u) {
                u64 v19 = At<u64>((void*)v11, 0xC0);
                u64 v20 = At<u64>((void*)v19, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x8);
                ((u64 (*)(u64, f32))v21)(v19, JUNK_S(0));
            }
            u64 v22 = self->mUnkB0;
            At<u64>((void*)v11, 0xB8) = v22;
            u64 v23 = self->mUnkB8;
            At<u64>((void*)v11, 0xC0) = v23;
            for (;;) {
                u32 t11 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                u32 t12 = (u32)(t11 + 0x1u);
                u32 t13 = t11;
                u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t14 != 0) {
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v24 = At<u64>((void*)v11, 0xC8);
        u64 v25 = self->mUnkC0;
        if (v24 != v25) {
            u64 v26 = At<u64>((void*)v11, 0xD0);
            u32 m39;
            for (;;) {
                u32 t15 = __atomic_load_n((u32*)((u8*)v26 + 0x8), __ATOMIC_ACQUIRE);
                u32 t16 = (u32)(t15 - 0x1u);
                u32 t17 = t15;
                u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v26 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t18 != 0) {
                    continue;
                } else {
                    m39 = t16;
                    break;
                }
            }
            if ((s32)m39 <= (s32)0x0u) {
                u64 v27 = At<u64>((void*)v11, 0xD0);
                u64 v28 = At<u64>((void*)v27, 0x0);
                u64 v29 = At<u64>((void*)v28, 0x8);
                ((u64 (*)(u64, f32))v29)(v27, JUNK_S(0));
            }
            u64 v30 = self->mUnkC0;
            At<u64>((void*)v11, 0xC8) = v30;
            u64 v31 = self->mUnkC8;
            At<u64>((void*)v11, 0xD0) = v31;
            for (;;) {
                u32 t19 = __atomic_load_n((u32*)((u8*)v31 + 0x8), __ATOMIC_ACQUIRE);
                u32 t20 = (u32)(t19 + 0x1u);
                u32 t21 = t19;
                u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v31 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t22 != 0) {
                    continue;
                } else {
                    break;
                }
            }
        }
        if (!((u64)((u64)v11 + 0xD8) == (u64)((u64)self + 0xD0))) {
            u64 v32 = (u64)(s32)self->mUnkD0;
            u64 m58;
            if ((u32)v32 == 0) {
                m58 = v32;
            } else {
                u64 l3 = (u64)((u64)self + 0xD4);
                u64 l4 = (u64)((u64)v11 + 0xDC);
                u64 l5 = v32;
                for (;;) {
                    u32 v33 = (u32)At<u8>((void*)l3, 0x0);
                    u64 t23 = (u64)(l5 - 0x1ull);
                    At<u8>((void*)l4, 0x0) = (u8)v33;
                    if (l5 != 0x1ull) {
                        u64 nl3 = (u64)((u64)l3 + 0x1);
                        u64 nl4 = (u64)((u64)l4 + 0x1);
                        u64 nl5 = t23;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v34 = self->mUnkD0;
                m58 = (u64)v34;
            }
            At<u32>((void*)v11, 0xD8) = (u32)m58;
        }
        if (!((u64)((u64)v11 + 0xE8) == (u64)((u64)self + 0xE0))) {
            u64 v35 = (u64)(s32)self->mUnkE0;
            u32 m63;
            if ((u32)v35 == 0) {
                m63 = 0x0;
            } else {
                u64 t24 = (u64)(v35 << 2);
                u64 l6 = (u64)((u64)self + 0xE4);
                u64 l7 = (u64)((u64)v11 + 0xEC);
                u64 l8 = t24;
                for (;;) {
                    u32 v36 = At<u32>((void*)l6, 0x0);
                    u64 t25 = (u64)(l8 - 0x4ull);
                    At<u32>((void*)l7, 0x0) = v36;
                    if (l8 != 0x4ull) {
                        u64 nl6 = (u64)((u64)l6 + 0x4);
                        u64 nl7 = (u64)((u64)l7 + 0x4);
                        u64 nl8 = t25;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v37 = self->mUnkE0;
                m63 = v37;
            }
            At<u32>((void*)v11, 0xE8) = m63;
        }
        if (!((u64)((u64)v11 + 0x108) == (u64)((u64)self + 0x100))) {
            u64 v38 = (u64)(s32)self->mUnk100;
            u32 m68;
            if ((u32)v38 == 0) {
                m68 = 0x0;
            } else {
                u64 t26 = (u64)(v38 << 2);
                u64 l9 = (u64)((u64)self + 0x104);
                u64 l10 = (u64)((u64)v11 + 0x10C);
                u64 l11 = t26;
                for (;;) {
                    u32 v39 = At<u32>((void*)l9, 0x0);
                    u64 t27 = (u64)(l11 - 0x4ull);
                    At<u32>((void*)l10, 0x0) = v39;
                    if (l11 != 0x4ull) {
                        u64 nl9 = (u64)((u64)l9 + 0x4);
                        u64 nl10 = (u64)((u64)l10 + 0x4);
                        u64 nl11 = t27;
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v40 = self->mUnk100;
                m68 = v40;
            }
            At<u32>((void*)v11, 0x108) = m68;
        }
        u64 v41 = self->mUnk150;
        At<u64>((void*)v11, 0x128) = v41;
        u32 v42 = (u32)At<u8>((void*)v11, 0x14C);
        u32 v43 = (u32)self->mUnk188;
        u32 t28 = (u32)((v42 & ~(u32)0x1) | ((v43 >> 0) & 0x1));
        At<u8>((void*)v11, 0x14C) = (u8)t28;
        u32 t29 = (u32)(t28 & 0xFFFFFFFDu);
        u32 v44 = (u32)self->mUnk188;
        u32 t30 = (u32)(v44 & 0x2u);
        u32 t31 = (u32)(t29 | t30);
        At<u8>((void*)v11, 0x14C) = (u8)t31;
        u32 v45 = (u32)self->mUnk188;
        u32 m113;
        if (((v45 >> 0) & 1) == 0) {
            m113 = v45;
        } else {
            u32 v46 = self->mUnk170;
            At<u32>((void*)v11, 0x148) = v46;
            u64 v47 = At<u64>((void*)v11, 0x130);
            At<u64>((void*)v11, 0x130) = 0x0;
            u64 v48 = self->mUnk158;
            self->mUnk158 = 0x0;
            u64 v49 = At<u64>((void*)v11, 0x130);
            if (v49 != v48) {
                At<u64>((void*)v11, 0x130) = v48;
                if (!(v49 == 0)) {
                    HeapFree((void*)v49);
                }
                u64 v56 = self->mUnk158;
                if (!(v56 == v47)) {
                    self->mUnk158 = v47;
                    if (!(v56 == 0)) {
                        HeapFree((void*)v56);
                    }
                }
            } else {
                if (v47 != 0) {
                    self->mUnk158 = v47;
                }
            }
            u32 v63 = self->mUnk160;
            u32 v64 = At<u32>((void*)v11, 0x138);
            At<u32>((void*)v11, 0x138) = v63;
            self->mUnk160 = v64;
            u32 v65 = self->mUnk164;
            u32 v66 = At<u32>((void*)v11, 0x13C);
            At<u32>((void*)v11, 0x13C) = v65;
            self->mUnk164 = v66;
            u64 v67 = self->mUnk168;
            u64 v68 = At<u64>((void*)v11, 0x140);
            At<u64>((void*)v11, 0x140) = v67;
            self->mUnk168 = v68;
            u32 v69 = (u32)self->mUnk188;
            u32 t42 = (u32)(v69 & 0xFEu);
            self->mUnk188 = (u8)t42;
            m113 = t42;
        }
        if (!(((m113 >> 1) & 1) == 0)) {
            u32 t43 = (u32)(m113 & 0xFFFFFFFDu);
            self->mUnk188 = (u8)t43;
        }
        u64 v70 = (u64)(s32)self->mUnkD0;
        if ((u32)v70 == 0) {
            return;
        } else {
            Fn_memset((u8*)self + 0xD4, 0xFF, v70);
            return;
        }
    } else {
        return;
    }
}

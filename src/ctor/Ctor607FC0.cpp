// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj607FC0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    u64 mUnk60;  // 0x60
};

void Init607FC0(Obj607FC0* self, f32 f0);

// 0x7100607FC0
void Init607FC0(Obj607FC0* self, f32 f0) {
    u32 v0 = self->mUnk00;
    if (!((s32)v0 < (s32)0x1u)) {
        u64 l2 = 0x0;
        for (;;) {
            u64 v1 = self->mUnk08;
            u64 t0 = (u64)&((u64*)(v1))[l2];
            u64 v2 = At<u64>((void*)t0, 0x0);
            u64 m17;
            if (v2 == 0) {
                m17 = v1;
            } else {
                u64 v3 = At<u64>((void*)v2, 0x10);
                if (v3 != 0) {
                    u32 m2;
                    for (;;) {
                        u32 t1 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t2 = (u32)(t1 - 0x1u);
                        u32 t3 = t1;
                        u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t4 != 0) {
                            continue;
                        } else {
                            m2 = (u32)(t1 != 0x1u);
                            break;
                        }
                    }
                    if (!(m2 != 0)) {
                        u64 v4 = At<u64>((void*)v2, 0x10);
                        if (!(v4 == 0)) {
                            HeapFree((void*)v4);
                        }
                    }
                }
                HeapFree((void*)v2);
                u64 v17 = self->mUnk08;
                m17 = v17;
            }
            u64 t15 = (u64)&((u64*)(m17))[l2];
            At<u64>((void*)t15, 0x0) = 0x0;
            u64 v18 = (u64)(s32)self->mUnk00;
            if ((s64)(u64)((u64)l2 + 0x1) < (s64)v18) {
                u64 nl2 = (u64)((u64)l2 + 0x1);
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v19 = self->mUnk10;
    self->mUnk00 = 0x0;
    if (!((s32)v19 < (s32)0x1u)) {
        u64 l4 = 0x0;
        for (;;) {
            u64 v20 = self->mUnk18;
            u64 t16 = (u64)&((u64*)(v20))[l4];
            u64 v21 = At<u64>((void*)t16, 0x0);
            u64 m43;
            if (v21 == 0) {
                m43 = v20;
            } else {
                u64 v22 = At<u64>((void*)v21, 0x28);
                if (v22 != 0) {
                    HeapFree((void*)v22);
                }
                u64 v29 = At<u64>((void*)v21, 0x8);
                if (v29 != 0) {
                    u32 m31;
                    for (;;) {
                        u32 t22 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t23 = (u32)(t22 - 0x1u);
                        u32 t24 = t22;
                        u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t25 != 0) {
                            continue;
                        } else {
                            m31 = (u32)(t22 != 0x1u);
                            break;
                        }
                    }
                    if (!(m31 != 0)) {
                        u64 v30 = At<u64>((void*)v21, 0x8);
                        if (!(v30 == 0)) {
                            HeapFree((void*)v30);
                        }
                    }
                }
                HeapFreeSel((void*)v21);  // inline HeapFreeSel
                u64 v43 = self->mUnk18;
                m43 = v43;
            }
            u64 t36 = (u64)&((u64*)(m43))[l4];
            At<u64>((void*)t36, 0x0) = 0x0;
            u64 v44 = (u64)(s32)self->mUnk10;
            if ((s64)(u64)((u64)l4 + 0x1) < (s64)v44) {
                u64 nl4 = (u64)((u64)l4 + 0x1);
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v45 = self->mUnk30;
    u64 v46 = self->mUnk38;
    self->mUnk10 = 0x0;
    if (v46 != v45) {
        u64 l6 = v45;
        for (;;) {
            u64 v47 = At<u64>((void*)l6, 0x8);
            u64 v48 = self->mUnk30;
            u64 m49;
            if (v48 != l6) {
                m49 = v47;
            } else {
                self->mUnk30 = v47;
                u64 v49 = At<u64>((void*)l6, 0x8);
                m49 = v49;
            }
            u64 v50 = At<u64>((void*)l6, 0x0);
            At<u64>((void*)v50, 0x8) = m49;
            u64 v51 = At<u64>((void*)l6, 0x0);
            u64 v52 = At<u64>((void*)l6, 0x8);
            At<u64>((void*)v52, 0x0) = v51;
            Fn_7100019F00((u8*)l6 + 0x28);
            HeapFree((void*)l6);
            u32 v59 = self->mUnk50;
            u32 t42 = (u32)(v59 - 0x1u);
            self->mUnk50 = t42;
            if (v46 == v47) {
                break;
            } else {
                u64 nl6 = v47;
                l6 = nl6;
                continue;
            }
        }
    }
    u32 v60 = self->mUnk58;
    if (!((s32)v60 < (s32)0x1u)) {
        u64 l7 = 0x0;
        for (;;) {
            u64 v61 = self->mUnk38;
            u64 v62 = self->mUnk60;
            u64 t43 = (u64)&((u64*)(v62))[l7];
            At<u64>((void*)t43, 0x0) = v61;
            u64 v63 = (u64)(s32)self->mUnk58;
            if ((s64)(u64)((u64)l7 + 0x1) < (s64)v63) {
                l7 = (u64)((u64)l7 + 0x1);
                continue;
            } else {
                break;
            }
        }
    }
    u64 v64 = self->mUnk60;
    if (v64 != 0) {
        HeapFree((void*)v64);
    }
    u64 v71 = self->mUnk30;
    u64 v72 = self->mUnk38;
    if (v71 != v72) {
        u64 l9 = v71;
        for (;;) {
            u64 v73 = At<u64>((void*)l9, 0x8);
            Fn_7100019F00((u8*)l9 + 0x28);
            Fn_Free(l9);
            u64 v74 = self->mUnk38;
            if (v73 == v74) {
                break;
            } else {
                u64 nl9 = v73;
                l9 = nl9;
                continue;
            }
        }
    }
    u64 v75 = self->mUnk28;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    if (v75 != 0) {
        HeapFree((void*)v75);
    }
    u64 v82 = self->mUnk18;
    if (v82 != 0) {
        HeapFree((void*)v82);
    }
    u64 v89 = self->mUnk08;
    if (v89 != 0) {
        HeapFree((void*)v89);
        return;
    } else {
        return;
    }
}

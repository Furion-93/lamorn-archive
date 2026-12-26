// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Free(u64) __asm__("_Z4FreePv");

struct Obj607FC0 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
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
    if (!((s32)self->mUnk00 < (s32)1)) {
        u64 l2 = 0;
        for (;;) {
            u64 v1 = self->mUnk08;
            u8* t0 = (u8*)((u64)&((u64*)(v1))[l2]);
            u8* v2 = At<u8*>(t0, 0);
            u64 m17;
            if (v2 == 0) {
                m17 = v1;
            } else {
                u8* v3 = At<u8*>(v2, 0x10);
                if (v3 != 0) {
                    u32 m2;
                    for (;;) {
                        u32 t1 = __atomic_load_n(&At<u32>(v3, 0x8), __ATOMIC_ACQUIRE);
                        u32 t2 = t1 - 1;
                        u32 t3 = t1;
                        u32 t4 = (u32)!__atomic_compare_exchange_n(&At<u32>(v3, 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t4 == 0) {
                            m2 = (u32)(t1 != 1);
                            break;
                        }
                    }
                    if (m2 == 0) {
                        u8* v4 = At<u8*>(v2, 0x10);
                        if (v4 != 0) {
                            HeapFree(v4);
                        }
                    }
                }
                HeapFree(v2);
                m17 = self->mUnk08;
            }
            u8* t15 = (u8*)((u64)&((u64*)(m17))[l2]);
            At<u64>(t15, 0) = 0;
            u64 v18 = (u64)(s32)self->mUnk00;
            if ((s64)(u64)((u64)l2 + 0x1) < (s64)v18) {
                l2 = (u64)l2 + 0x1;
                continue;
            }
            break;
        }
    }
    u32 v19 = self->mUnk10;
    self->mUnk00 = 0;
    if (!((s32)v19 < (s32)1)) {
        u64 l4 = 0;
        for (;;) {
            u64 v20 = self->mUnk18;
            u8* t16 = (u8*)((u64)&((u64*)(v20))[l4]);
            u8* v21 = At<u8*>(t16, 0);
            u64 m43;
            if (v21 == 0) {
                m43 = v20;
            } else {
                u8* v22 = At<u8*>(v21, 0x28);
                if (v22 != 0) {
                    HeapFree(v22);
                }
                u8* v29 = At<u8*>(v21, 0x8);
                if (v29 != 0) {
                    u32 m31;
                    for (;;) {
                        u32 t22 = __atomic_load_n(&At<u32>(v29, 0x8), __ATOMIC_ACQUIRE);
                        u32 t23 = t22 - 1;
                        u32 t24 = t22;
                        u32 t25 = (u32)!__atomic_compare_exchange_n(&At<u32>(v29, 0x8), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t25 == 0) {
                            m31 = (u32)(t22 != 1);
                            break;
                        }
                    }
                    if (m31 == 0) {
                        u8* v30 = At<u8*>(v21, 0x8);
                        if (v30 != 0) {
                            HeapFree(v30);
                        }
                    }
                }
                HeapFreeSel(v21);  // inline HeapFreeSel
                m43 = self->mUnk18;
            }
            u8* t36 = (u8*)((u64)&((u64*)(m43))[l4]);
            At<u64>(t36, 0) = 0;
            u64 v44 = (u64)(s32)self->mUnk10;
            if ((s64)(u64)((u64)l4 + 0x1) < (s64)v44) {
                l4 = (u64)l4 + 0x1;
                continue;
            }
            break;
        }
    }
    u64 v45 = self->mUnk30;
    u64 v46 = self->mUnk38;
    self->mUnk10 = 0;
    if (v46 != v45) {
        u64 l6 = v45;
        for (;;) {
            u64 v47 = At<u64>(l6, 0x8);
            u64 v48 = self->mUnk30;
            u64 m49;
            if (v48 != l6) {
                m49 = v47;
            } else {
                self->mUnk30 = v47;
                m49 = At<u64>(l6, 0x8);
            }
            At<u64>(At<u8*>(l6, 0), 0x8) = m49;
            At<u64>(At<u8*>(l6, 0x8), 0) = At<u64>(l6, 0);
            Fn_7100019F00((u8*)l6 + 0x28);
            HeapFree((void*)l6);
            u32 v59 = self->mUnk50;
            self->mUnk50 = v59 - 1;
            if (v46 == v47) {
                break;
            }
            l6 = v47;
        }
    }
    if (!((s32)self->mUnk58 < (s32)1)) {
        u64 l7 = 0;
        for (;;) {
            u64 v61 = self->mUnk38;
            u8* t43 = (u8*)((u64)&((u64*)(self->mUnk60))[l7]);
            At<u64>(t43, 0) = v61;
            u64 v63 = (u64)(s32)self->mUnk58;
            if ((s64)(u64)((u64)l7 + 0x1) < (s64)v63) {
                l7 = (u64)((u64)l7 + 0x1);
                continue;
            }
            break;
        }
    }
    u8* v64 = (u8*)self->mUnk60;
    if (v64 != 0) {
        HeapFree(v64);
    }
    u64 v71 = self->mUnk30;
    u64 v72 = self->mUnk38;
    if (v71 != v72) {
        u64 l9 = v71;
        for (;;) {
            u64 v73 = At<u64>(l9, 0x8);
            Fn_7100019F00((u8*)l9 + 0x28);
            Free(l9);
            u64 v74 = self->mUnk38;
            if (v73 == v74) {
                break;
            }
            l9 = v73;
        }
    }
    u8* v75 = (u8*)self->mUnk28;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    if (v75 != 0) {
        HeapFree(v75);
    }
    u8* v82 = (u8*)self->mUnk18;
    if (v82 != 0) {
        HeapFree(v82);
    }
    u8* v89 = (u8*)self->mUnk08;
    if (v89 != 0) {
        HeapFree(v89);
        return;
    }
}

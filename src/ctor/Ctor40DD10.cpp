// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 OwnedPtrArray40E19C_Reserve(void*, u64) __asm__("_ZN19OwnedPtrArray40E19C7ReserveEm");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj40DD10 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg1_40DD10 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

struct Arg2_40DD10 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_710040DD10(Obj40DD10* self, Arg1_40DD10* a1, Arg2_40DD10* a2, f32 f0) __asm__("Fn_710040DD10");

// 0x710040DD10
void Fn_710040DD10(Obj40DD10* self, Arg1_40DD10* a1, Arg2_40DD10* a2, f32 f0) {
    alignas(16) u8 frame[0x10];
    u8* v0 = (u8*)self->mUnk08;
    u64 v1 = (u64)(s32)a2->mUnk00;
    if ((u32)v1 != 0) {
        u8* v2 = (u8*)a2->mUnk08;
        u64 t0 = (u64)(v1 + (v1 << 1));
        u64 t1 = t0 << 3;
        u8* l4 = v2 + 0x10;
        u8* e3 = (u8*)((u64)(l4 + (t1)));
        for (;;) {
            if (((u32)At<u8>(l4, -8)) != 0) {
                u64 v4 = At<u64>(l4, 0);
                if (v4 != 0) {
                    Pair2 p0 = ((Pair2 (*)(u64))(At<u64>(At<u8*>((void*)v4, 0), 0x8)))(v4);
                    u64 y0 = p0.y;
                }
            }
            u8* nl4 = l4 + 0x18;
            if (nl4 == e3) {
                break;
            }
            l4 = nl4;
        }
    }
    a2->mUnk00 = 0;
    u32 v7 = a2->mUnk04;
    u32 v8 = a1->mUnk10;
    u32 m124;
    if (v7 < v8) {
        u64 t3 = (u64)(s32)v8;
        u64 t4 = (u64)(t3 + (t3 << 1));
        u64 r1 = AllocArrayTagged(t4 << 3, kAllocTag, 0);
        u64 v9 = a2->mUnk08;
        u64 v10 = (u64)(s32)a2->mUnk00;
        u64 m87;
        if ((u32)v10 != 0) {
            u64 t6 = (u64)(v9 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x18u);
            u64 l6 = v9;
            u64 l7 = r1;
            for (;;) {
                At<u64>((void*)l7, 0) = At<u64>((void*)l6, 0);
                At<u8>((void*)l7, 0x8) = (u8)((u32)At<u8>((void*)l6, 0x8));
                At<u64>((void*)l7, 0x10) = At<u64>((void*)l6, 0x10);
                At<u8>((void*)l6, 0x8) = 0;
                if ((u64)l6 + 0x18 != t6) {
                    l6 = (u64)((u64)l6 + 0x18);
                    l7 = (u64)((u64)l7 + 0x18);
                    continue;
                }
                break;
            }
            u64 v14 = a2->mUnk08;
            u64 v15 = (u64)(s32)a2->mUnk00;
            u64 m76;
            if ((u32)v15 == 0) {
                m76 = v14;
            } else {
                u64 t7 = (u64)(v15 + (v15 << 1));
                u64 l8 = t7 << 3;
                u64 l9 = (u64)((u64)v14 + 0x10);
                for (;;) {
                    if (((u32)At<u8>((void*)l9, -8)) != 0) {
                        u64 v17 = At<u64>((void*)l9, 0);
                        if (v17 != 0) {
                            ((u64 (*)(u64, u64))(At<u64>(At<u8*>((void*)v17, 0), 0x8)))(v17, JUNK_X(1));
                        }
                    }
                    u64 t9 = l8 - 0x18ull;
                    if (l8 == 0x18ull) {
                        break;
                    }
                    l8 = t9;
                    l9 = (u64)((u64)l9 + 0x18);
                }
                m76 = a2->mUnk08;
            }
            m87 = m76;
        } else {
            m87 = v9;
        }
        if (m87 != 0) {
            HeapFree((void*)m87);
        }
        a2->mUnk08 = r1;
        a2->mUnk04 = v8;
        m124 = a1->mUnk10;
    } else {
        m124 = v8;
    }
    if (m124 != 0) {
        u64 v28 = a1->mUnk18;
        u64 t15 = (u64)(s32)m124;
        u64 t16 = (u64)((u64)(s64)(s32)(u32)t15 * (u64)(s64)(s32)0x1A0u);
        u64 l13 = (u64)((u64)v28 + 0x188);
        u64 l14 = t16;
        for (;;) {
            u64 v29 = At<u64>((void*)l13, 0);
            if (v29 != 0) {
                u64 v31 = (u64)VtableEntry(v29, 0x28);
                new ((frame + 0)) Result(((Result (*)(u64, u64))v31)(v29, l13));
            } else {
                At<u8>(frame, 0) = 0;
                At<u64>(frame, 0x8) = 0;
            }
            u32 v32 = a2->mUnk00;
            u32 v33 = a2->mUnk04;
            u32 m142;
            if ((s32)v32 >= (s32)v33) {
                u32 t17 = (u32)(v33 << 1);
                u32 t18 = (u32)((v33 == 0) ? 4 : t17);
                u64 t19 = (u64)(s32)t18;
                Pair2 p5 = OwnedPtrArray40E19C_Reserve(a2, t19);
                u64 y5 = p5.y;
                m142 = a2->mUnk00;
            } else {
                m142 = v32;
            }
            u64 v35 = a2->mUnk08;
            u32 t20 = (u32)(m142 + 1);
            a2->mUnk00 = t20;
            u64 t21 = l14 - 0x1A0ull;
            u8* t22 = (u8*)((u64)(v35 + (u64)(s64)(s32)m142 * (u64)(s64)(s32)0x18u));
            At<void*>(t22, 0) = (u8*)l13 - 0x188;
            At<u8>(t22, 0x8) = (u8)((u32)At<u8>(frame, 0));
            At<u64>(t22, 0x10) = At<u64>(frame, 0x8);
            if (l14 == 0x1A0ull) {
                break;
            }
            l13 = (u64)((u64)l13 + 0x1A0);
            l14 = t21;
        }
    }
    u64 v38 = (u64)(s32)a2->mUnk00;
    if ((u32)v38 != 0) {
        u64 v39 = a2->mUnk08;
        u64 t23 = (u64)(v38 + (v38 << 1));
        u8* l17 = (u8*)(v39);
        u8* e16 = (u8*)((u64)(l17 + (t23 << 3)));
        for (;;) {
            u64 v40 = At<u64>(l17, 0x10);
            if (v40 != 0) {
                u8* v41 = At<u8*>((void*)v40, 0);
                ((u64 (*)(u64, u64, u64))At<u64>(v41, 0x18))(v40, self->mUnk00, At<u64>(v0, 0x20));
            }
            u8* nl17 = l17 + 0x18;
            if (nl17 == e16) {
                break;
            }
            l17 = nl17;
        }
    }
}

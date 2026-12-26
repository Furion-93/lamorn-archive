// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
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
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
Pair2 ReserveKeyedObjRefs(void*, u64) __asm__("_Z19ReserveKeyedObjRefsP16KeyedObjRefArraym");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj2F2B40 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

struct Arg1_2F2B40 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71002F2B40(Obj2F2B40* self, Arg1_2F2B40* a1, f32 f0) __asm__("Fn_71002F2B40");

// 0x71002F2B40
void Fn_71002F2B40(Obj2F2B40* self, Arg1_2F2B40* a1, f32 f0) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk00;
    u32 v1 = a1->mUnk00;
    u32 t0 = v0 - v1;
    if (v0 > v1) {
        u64 v2 = (u64)(s32)a1->mUnk04;
        u64 t1 = (u64)(s32)v1;
        u64 v3 = (u64)Got_7101822E08;
        u64 t2 = (u64)t0 + t1;
        u64 m146;
        if (t2 <= v2) {
            m146 = (u64)a1;
        } else {
            u64 t4 = (u64)(((u64)t0 > (v2 << 1)) ? (u64)t0 : (v2 << 1));
            u64 l0 = t4;
            for (;;) {
                u64 t5 = l0 << 1;
                if (l0 < t2) {
                    l0 = t5;
                    continue;
                }
                break;
            }
            u64 t6 = l0 << 4;
            u32 m22;
            u64 m21;
            u64 m15;
            if (t6 == 0) {
                m22 = v1;
                m21 = t1;
                m15 = 0;
            } else {
                u64 r0 = AllocArrayTagged(t6, kAllocTag, 0);
                u32 v4 = a1->mUnk00;
                u64 t7 = (u64)(s32)v4;
                m22 = v4;
                m21 = t7;
                m15 = r0;
                JUNK_S(0);
            }
            u64 v5 = a1->mUnk08;
            u64 m79;
            if (m22 != 0) {
                u64 t8 = v5 + (m21 << 4);  // cold
                u64 l1 = v5;  // cold
                u64 l2 = m15;  // cold
                for (;;) {  // cold
                    u64 nl1 = (u64)l1 + 0x10;  // cold
                    u64 nl2 = (u64)l2 + 0x10;  // cold
                    At<u64>(l2, 0) = At<u64>(l1, 0);  // cold
                    u64 v7 = At<u64>(l1, 0x8);  // cold
                    At<u64>(l2, 0x8) = v7;  // cold
                    At<u64>(l1, 0) = 0;  // cold
                    At<u64>(l1, 0x8) = v3;  // cold
                    ADD_REF_COUNT(v3);  // cold
                    if ((u64)l1 + 0x10 != t8) {  // cold
                        l1 = nl1;  // cold
                        l2 = nl2;  // cold
                        continue;  // cold
                    }  // cold
                    break;  // cold
                }
                u64 v8 = a1->mUnk08;  // cold
                At<u64>(frame, 0x8) = v8;  // cold
                u64 v9 = (u64)(s32)a1->mUnk00;  // cold
                u64 m56;  // cold
                if ((u32)v9 == 0) {  // cold
                    m56 = At<u64>(frame, 0x8);  // cold
                } else {  // cold
                    u64 v11 = At<u64>(frame, 0x8);  // cold
                    u64 t13 = v11 + (v9 << 4);  // cold
                    for (;;) {  // cold
                        u8* v12 = At<u8*>(frame, 0x8);  // cold
                        if ((s32)DROP_REF_COUNT(At<u64>(v12, 0x8)) <= 0) {  // cold
                            u64 v15 = At<u64>(At<u8*>(frame, 0x8), 0x8);  // cold
                            u8* v16 = At<u8*>(v15, 0);  // cold
                            ((void (*)(u64))At<u64>(v16, 0x8))(v15);  // cold
                        }
                        u8* v18 = At<u8*>(frame, 0x8);  // cold
                        At<void*>(frame, 0x8) = v18 + 0x10;  // cold
                        if ((u64)((u64)v18 + 0x10) != t13) {  // cold
                            continue;  // cold
                        }  // cold
                        break;  // cold
                    }
                    u64 v19 = a1->mUnk08;  // cold
                    m56 = v19;  // cold
                }
                m79 = m56;  // cold
            } else {
                m79 = v5;
            }
            u64 m124;
            if (m79 != 0) {
                u8* v20 = At<u8*>(G_710182C348, 0x10);
                u8* t21 = (u8*)((u64)(v20) + (((m79 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull));
                u64 v22 = At<u64>(t21, 0);
                u64 v23 = At<u64>(G_710182C348, 0x20);
                u64 t22 = (v22 == 0) ? v23 : v22;
                u64 m102;
                if (t22 == 0) {
                    m102 = m79;
                } else {
                    u8* v24 = At<u8*>(t22, 0);
                    Pair2 p2 = ((Pair2 (*)(u64, u64))At<u64>(v24, 0x30))(t22, m79);
                    m102 = p2.y;
                }
                m124 = m102;
            } else {
                m124 = m79;
            }
            a1->mUnk08 = m15;
            a1->mUnk04 = (u32)l0;
            m146 = m124;
        }
        u64 l6 = m146;
        u64 l7 = (u64)v1;
        for (;;) {
            u8* t24 = (u8*)((u64)((u8*)self->mUnk08) + (l7 << 4));
            u64 v27 = At<u64>(t24, 0);
            u8* v28 = At<u8*>(v27, 0);
            new (frame + 0x10) Result(((Result (*)(u64, u64))At<u64>(v28, 0x10))(v27, l6));
            u32 v30 = a1->mUnk00;
            u32 v31 = a1->mUnk04;
            u32 m167;
            u64 m166;
            if ((s32)v30 >= (s32)v31) {
                u64 t27 = (u64)(s32)((v31 == 0) ? 4 : (v31 << 1));
                Pair2 p4 = ReserveKeyedObjRefs(a1, t27);
                u32 v32 = a1->mUnk00;
                m167 = v32;
                m166 = p4.y;
            } else {
                m167 = v30;
                m166 = JUNK_X(1);
            }
            u64 v33 = a1->mUnk08;
            a1->mUnk00 = m167 + 1;
            u8* t29 = (u8*)((u64)(v33 + ((u64)(s32)m167 << 4)));
            At<u64>(t29, 0) = At<u64>(frame, 0x10);
            u64 v35 = At<u64>(frame, 0x18);
            At<u64>(t29, 0x8) = v35;
            At<u64>(frame, 0x10) = 0;
            At<u64>(frame, 0x18) = v3;
            ADD_REF_COUNT(v3);
            u64 v36 = At<u64>(frame, 0x18);
            u32 m172 = DROP_REF_COUNT(v36);
            u64 m177;
            if ((s32)m172 > 0) {
                m177 = m166;
            } else {
                u64 v37 = At<u64>(frame, 0x18);
                u64 v39 = (u64)VtableEntry(v37, 0x8);
                Pair2 p5 = ((Pair2 (*)(u64))v39)(v37);
                m177 = p5.y;
            }
            if (v0 != (u32)(u64)((u64)l7 + 0x1)) {
                l6 = m177;
                l7 = (u64)l7 + 0x1;
                continue;
            }
            break;
        }
    }
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Pair2 Fn_71009C352C(void*, u64) __asm__("Fn_71009C352C");
Pair2 Fn_71009C368C(u64, u64) __asm__("Fn_71009C368C");
Pair2 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj9C32D0 {
    u8 mPad00[0x6F0138];
    u32 mUnk6F0138;  // 0x6F0138
    u8 mPad6F013C[0x4];
    u64 mUnk6F0140;  // 0x6F0140
};

void Fn_71009C32D0(Obj9C32D0* self, u8* a1) __asm__("Fn_71009C32D0");

// 0x71009C32D0
void Fn_71009C32D0(Obj9C32D0* self, u8* a1) {
    alignas(16) u8 frame[0x70];
    u32 v0 = self->mUnk6F0138;
    void* m22;
    if (v0 == 0) {
        u64 v1 = (u64)(s32)At<u32>(a1, 0);
        Pair2 p0 = Fn_71009C352C((u8*)self + 0x6F0138, v1);
        u64 y0 = p0.y;
        u64 v2 = (u64)(s32)self->mUnk6F0138;
        if ((u32)v2 != 0) {
            u64 v3 = self->mUnk6F0140;
            u64 t0 = (u64)&((Stride<16>*)(v3))[v2];
            u64 l1 = v3;
            for (;;) {
                if (!(At<u32>(l1, 0x4) > 0x1Fu)) {
                    Pair2 p1 = AllocArrayTagged(0x200, kAllocTag, 0);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    u64 v5 = At<u64>(l1, 0x8);
                    u64 v6 = (u64)(s32)At<u32>(l1, 0);
                    u64 m13;
                    if ((u32)v6 != 0) {
                        u64 t1 = (u64)&((Stride<16>*)(v5))[v6];
                        u64 l2 = v5;
                        u64 l3 = r1;
                        for (;;) {
                            At<u64>(l3, 0) = At<u64>(l2, 0);
                            At<u64>(l3, 0x8) = At<u64>(l2, 0x8);
                            At<u64>(l2, 0) = 0;
                            At<void*>(l2, 0x8) = kEmptyOwner;
                            ADD_REF_COUNT(kEmptyOwner);
                            if ((u64)l2 + 0x10 != t1) {
                                l2 = (u64)l2 + 0x10;
                                l3 = (u64)l3 + 0x10;
                                continue;
                            }
                            break;
                        }
                        u64 v9 = At<u64>(l1, 0x8);
                        u64 v10 = (u64)(s32)At<u32>(l1, 0);
                        u64 m10;
                        if ((u32)v10 == 0) {
                            m10 = v9;
                        } else {
                            u64 t6 = (u64)&((Stride<16>*)(v9))[v10];
                            At<u64>(frame, 0x8) = t6;
                            u64 l5 = v9;
                            for (;;) {
                                if ((s32)DROP_REF_COUNT(At<u64>(l5, 0x8)) <= 0) {
                                    u64 v12 = At<u64>(l5, 0x8);
                                    Pair2 p2 = ((Pair2 (*)(u64))VtableEntry(v12, 0x8))(v12);
                                    u64 y2 = p2.y;
                                }
                                if ((u64)((u64)l5 + 0x10) == At<u64>(frame, 0x8)) {
                                    break;
                                }
                                l5 = (u64)l5 + 0x10;
                            }
                            m10 = At<u64>(l1, 0x8);
                        }
                        m13 = m10;
                    } else {
                        m13 = v5;
                    }
                    if (m13 != 0) {
                        HeapFree((void*)m13);
                    }
                    At<u64>(l1, 0x8) = r1;
                    At<u32>(l1, 0x4) = 0x20;
                }
                if ((u64)l1 + 0x10 != t0) {
                    l1 = (u64)l1 + 0x10;
                    continue;
                }
                break;
            }
        }
        m22 = a1;
    } else {
        m22 = a1;
    }
    if (!((s32)At<u32>(m22, 0) < (s32)1)) {
        u64 l7 = 0;
        for (;;) {
            u64 t16 = (u64)&((Stride<16>*)(self->mUnk6F0140))[l7];
            u64 v25 = At<u64>(m22, 0x8);
            u32 v26 = At<u32>(t16, 0);
            u32 v27 = At<u32>(t16, 0x4);
            u32 m24;
            if ((s32)v26 >= (s32)v27) {
                u64 t19 = (u64)(s32)((v27 == 0) ? 4 : (v27 << 1));
                Pair2 p4 = Fn_71009C368C(t16, t19);
                u64 y4 = p4.y;
                m24 = At<u32>(t16, 0);
            } else {
                m24 = v26;
            }
            u64 v29 = At<u64>(t16, 0x8);
            u8* t20 = (u8*)((u64)&((Stride<16>*)(v25))[l7]);
            At<u32>(t16, 0) = m24 + 1;
            u8* t22 = (u8*)((u64)&((Stride<16>*)(v29))[(u64)(s32)m24]);
            At<u64>(t22, 0) = At<u64>(t20, 0);
            u64 v31 = At<u64>(t20, 0x8);
            At<u64>(t22, 0x8) = v31;
            ADD_REF_COUNT(v31);
            u64 v32 = (u64)(s32)At<u32>(m22, 0);
            if ((s64)(u64)((u64)l7 + 0x1) < (s64)v32) {
                l7 = (u64)l7 + 0x1;
                continue;
            }
            break;
        }
    }
}

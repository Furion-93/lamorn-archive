// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

u64 AddHandle(void*, u64) __asm__("Fn_710026DFF8");
u64 ReserveHandles(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710026E1E0");

struct ObjCAEC30 {
    u8 mPad00[0x3F0];
    u32 mUnk3F0;  // 0x3F0
};

struct Arg2_CAEC30 {
    u8 mPad00[0xA8];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x30];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

u64 Fn_7100CAEC30(ObjCAEC30* self, u8* a1, Arg2_CAEC30* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6,
                  f32 f7) __asm__("Fn_7100CAEC30");

// 0x7100CAEC30
u64 Fn_7100CAEC30(ObjCAEC30* self, u8* a1, Arg2_CAEC30* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6,
                  f32 f7) {
    alignas(16) u8 frame[0xB0];
    u64 v0 = (u64)(s32)a2->mUnkE8;
    At<u8>(frame, 0xC) = 0;
    At<void*>(frame, 0xA8) = (frame + 0x14);
    At<u64>(frame, 0x98) = 0;
    At<u64>(frame, 0xA0) = 0;
    At<u32>(frame, 0x8) = 0;
    At<u32>(frame, 0x10) = 0;
    if ((u32)v0 != 0) {
        u64 v1 = a2->mUnkF0;
        u64 m0;
        u64 l0 = 0;
        u8* l1 = (u8*)(v1);
        u8* e2 = (u8*)((u64)(l1 + (v0 << 2)));
        for (;;) {
            u64 t1 = (At<u32>(l1, 0) == 0x3254E042u) ? l0 + 1 : l0;
            u8* nl1 = l1 + 0x4;
            if (nl1 == e2) {
                m0 = t1;
                break;
            }
            l0 = t1;
            l1 = nl1;
        }
        if (m0 != 0) {
            ReserveHandles(frame + 0x8, m0, f0, f1, f2, f3, f4, f5, f6, f7);
            u64 v3 = (u64)(s32)a2->mUnkA8;
            u8* e3 = (u8*)((u64)((u8*)0 + (v3) * 4));
            if (!((u8*)0 == e3)) {
                u8* l4 = (u8*)(0);
                for (;;) {
                    u64 t3 = (u64)((u8*)a2->mUnkF0) + (u64)l4;
                    if (At<u32>(t3, 0) == 0x3254E042u) {
                        u64 v6 = a2->mUnkB0;
                        AddHandle(frame + 0x8, v6 + (u64)l4);
                    }
                    u8* nl4 = l4 + 0x4;
                    if (nl4 == e3) {
                        break;
                    }
                    l4 = nl4;
                }
            }
        }
    }
    u64 v7 = (u64)(s32)At<u32>(frame, 0x8);
    u64 m157;
    if ((u32)v7 == 0) {
        goto tail0;
    }
    {
        u64 v8 = At<u64>(frame, 0xA8);
        u64 m111;
        u64 l6 = v8;
        u64 l7 = v7 << 2;
        for (;;) {
            EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, At<u32>(l6, 0), 0x3254E042u);
            if (!ent0) {
                goto tail1;
            } else {
                u64 v10 = (u64)ent0;
                u64 v15 = At<u64>(v10, 0x148);
                u64 v16 = At<u64>(v10, 0x150);
                u64 v17 = At<u64>(v10, 0x158);
                u64 m72;
                u32 m87;
                if (v15 != 0) {
                    m72 = v17 & 1;  // warm 10
                    goto tail4;  // warm 10
                }
                {
                    u64 t12 = v17 & 1;
                    u32 t14 = (u32)((v17 == 0 || (t12 | v16) == 0) ? 1 : 0);
                    if (v16 != 0) {
                        m72 = t12;
                        goto tail4;
                    }
                    if (t14 == 0) {
                        m72 = t12;
                        goto tail4;
                    }
                    u64 v18 = At<u64>(v10, 0x160);
                    u32 m71;
                    if (v18 != 0) {
                        m72 = t12;
                        goto tail4;
                    } else {
                        goto tail7;
                    }
                    tail7:;
                    {
                        u32 v19 = At<u32>(v10, 0x124);
                        u32 m70;
                        if (v19 != 0) {
                            m70 = v19;
                        } else {
                            m70 = At<u32>(At<u64>(v10, 0x30), 0x8);
                        }
                        m71 = m70;
                    }
                    m87 = m71;
                    goto tail9;
                }
                tail4:;
                {
                    u64 t15 = (u64)(v15 + (u64)((s64)v17 >> 1));
                    u64 m74;
                    if (m72 == 0) {
                        m74 = v16;
                    } else {
                        u64 t16 = (u64)((u8*)At<u64>(t15, 0)) + v16;
                        m74 = At<u64>(t16, 0);
                    }
                    u64 r3 = ((u64 (*)(u64, void*))m74)(t15, a1);
                    u32 v24 = At<u32>(r3, 0);
                    u32 m77;
                    if (v24 != 0) {
                        m77 = v24;
                    } else {
                        u32 v25 = At<u32>(v10, 0x124);
                        u32 m76;
                        if (v25 != 0) {
                            m76 = v25;
                        } else {
                            m76 = At<u32>(At<u64>(v10, 0x30), 0x8);
                        }
                        m77 = m76;
                    }
                    m87 = m77;
                }
                tail9:;
                if ((u32)(self->mUnk3F0 & m87) != 0) {
                    m111 = v10;
                    break;
                } else {
                    goto tail1;
                }
            }
            tail1:;
            {
                u64 t17 = l7 - 4;
                if (l7 != 4) {
                    l6 = (u64)l6 + 0x4;
                    l7 = t17;
                    continue;
                } else {
                    goto tail0;
                }
            }
        }
        m157 = m111;
        goto tail11;
    }
    tail0:;
    {
        m157 = 0;
    }
    tail11:;
    u64 v29 = At<u64>(frame, 0xA0);
    if (v29 != 0) {
        HeapFree((void*)v29);  // cold
    }
    return m157;
}

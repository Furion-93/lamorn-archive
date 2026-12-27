// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013D1594[] __asm__("g_71013D1594");
u64 PushSlot(u64, void*) __asm__("Fn_7100864E90");
u64 Fn_710091B2BC(u64, u64) __asm__("Fn_710091B2BC");
u64 PushSlotKey(u64, void*) __asm__("Fn_71009ED69C");
void Fn_71009ED700(void*, void*) __asm__("Fn_71009ED700");
u64 ReserveOwnedBufs(void*, u64) __asm__("Fn_71009ED778");
u64 Free(u64) __asm__("_Z4FreePv");
u64 PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");
u64 ResolveTargetDF31EC16(u64, u64) __asm__("_Z21ResolveTargetDF31EC16P11ObjectTablej");
u64 SoundVoiceHeap_Reserve(u64, u64) __asm__("_ZN14SoundVoiceHeap7ReserveEl");

struct Obj9ED52C {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
};

u64 Init9ED52C(Obj9ED52C* self, u64 a1);

// 0x71009ED52C
[[gnu::cold]] u64 Init9ED52C(Obj9ED52C* self, u64 a1) {  // hot
    alignas(16) u8 frame[0x10];
    u64 r0 = PruneEntries406FE8(self);
    u32 v1 = At<u32>((u8*)self->mUnk30, 0x18);
    u64 m27;
    if ((s32)v1 >= (s32)1) {
        u64 r1 = ResolveTargetDF31EC16(a1, (u64)self->mUnk18);  // count 1960
        u64 m24;  // count 1960
        if (r1 == 0) {  // count 1960
            m24 = r1;
        } else {
            u64 r2 = ReserveOwnedBufs((u8*)self + 0x38, ((u64)(s32)At<u32>((u8*)self->mUnk30, 0x18)));  // count 1920
            u32 v6 = At<u32>((u8*)self->mUnk30, 0x18);  // count 1920
            u64 m21;  // count 1920
            if ((s32)v6 < (s32)1) {  // count 1920
                m21 = r2;
            } else {
                u64 m17;
                u64 l0 = 0;
                for (;;) {
                    At<u64>(frame, 0) = 0;  // count 1840
                    At<u64>(frame, 0x8) = 0;  // count 1840
                    Fn_71009ED700((u8*)self + 0x38, (frame + 0));  // count 1840
                    u64 r4 = Free(At<u64>(frame, 0x8));  // count 1840
                    u64 v8 = self->mUnk30;  // count 1840
                    u32 v10 = At<u32>(((u8*)((u64)(At<u64>((void*)v8, 0x20) + (l0 << 5)))), 0x10);  // count 1840
                    u64 m15;  // count 1840
                    u64 m13;  // count 1840
                    if ((s32)v10 < (s32)1) {  // count 1840
                        m15 = v8;
                        m13 = r4;
                    } else {
                        u64 r5 = SoundVoiceHeap_Reserve(((u64)&((Stride<16>*)(self->mUnk40))[l0]), (u64)v10);  // count 1800
                        u64 v12 = self->mUnk30;  // count 1800
                        u64 v13 = At<u64>((void*)v12, 0x20);  // count 1800
                        u32 v14 = At<u32>(((u8*)((u64)((u64)&((Words<0x20>*)v13)[l0]))), 0x10);  // count 1800
                        u64 m11;  // count 1800
                        u64 m8;  // count 1800
                        if ((s32)v14 < (s32)1) {  // count 1800
                            m11 = v12;
                            m8 = r5;
                        } else {
                            u64 m6;
                            u64 m2;
                            u64 l1 = 0;
                            u64 l2 = 0;
                            u64 l3 = v13;
                            for (;;) {
                                u64 nl1 = (u64)(u8*)Opaque(l1) + 0x130;  // count 1640
                                u64 t5 = (At<u64>(((u8*)((u64)((u64)&((Words<0x20>*)l3)[l0]))), 0x18)) + l1;  // count 1720
                                u64 v17 = At<u64>((void*)t5, 0x10);  // count 1720
                                u64 m0;  // count 1720
                                u64 t4 = (u64)&((Stride<16>*)(self->mUnk40))[l0];  // count 1720
                                if (v17 == 0) {  // count 1720
                                    u64 r6 = PushSlot(t4, G_71013D1594);  // count 1560
                                    m0 = r6;  // count 1560
                                } else {
                                    u64 r7 = Fn_710091B2BC(r1, t5);  // count 1680
                                    At<u32>(frame, 0) = (u32)r7;  // count 1680
                                    u64 r8 = PushSlotKey(t4, (frame + 0));  // count 1680
                                    m0 = r8;  // count 1680
                                }
                                u64 v18 = self->mUnk30;  // count 1640
                                u64 v19 = At<u64>((void*)v18, 0x20);  // count 1640
                                if ((s64)(u64)((u8*)l2 + 0x1) < (s64)((u64)(s32)At<u32>(((u8*)((u64)((u64)&((Words<0x20>*)v19)[l0]))), 0x10))) {  // count 1640
                                    l1 = nl1;
                                u64 nl2 = (u64)(u8*)l2 + 0x1;  // count 1720
                                    l2 = nl2;
                                    l3 = v19;
                                    continue;
                                } else {
                                    m6 = v18;
                                    m2 = m0;
                                    break;
                                }
                            }
                            m11 = m6;
                            m8 = m2;
                        }
                        m15 = m11;
                        m13 = m8;
                    }
                    if ((s64)(u64)((u8*)l0 + 0x1) < (s64)((u64)(s32)At<u32>((void*)m15, 0x18))) {  // count 1520
                        l0 = (u64)(u8*)l0 + 0x1;
                        continue;
                    } else {
                        m17 = m13;
                        break;
                    }
                }
                m21 = m17;
            }
            m24 = m21;
        }
        m27 = m24;
    } else {
        m27 = r0;
    }
    return m27;  // count 30000
}

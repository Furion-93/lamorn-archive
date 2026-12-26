// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
Pair2 Fn_71005E4AFC(void*, u32) __asm__("Fn_71005E4AFC");
u64 QueueUpdate(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 Fn_7100950CB0(void*, void*) __asm__("Fn_7100950CB0");
void Fn_71009980A0(u64, void*, u64) __asm__("Fn_71009980A0");

struct Obj997EE8 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x1C];
    u32 mUnk38;  // 0x38
};

void Init997EE8(Obj997EE8* self, u8* a1);

// 0x7100997EE8
void Init997EE8(Obj997EE8* self, u8* a1) {
    Pair2 p0 = Fn_71005E4AFC((u8*)a1 + 0x38, 0);
    u8* r0 = (u8*)(p0.x);
    u64 y0 = p0.y;
    u64 v0 = (u64)(s32)At<u32>(r0, 0);
    void* m77;
    if ((u32)v0 == 0) {
        m77 = self;
    } else {
        u64 v1 = At<u64>(r0, 0x8);
        u64 t0 = (u64)&((Stride<16>*)(v1))[v0];
        void* m58;
        u64 l0 = v0 << 4;
        u64 l1 = v1;
        for (;;) {
            u8* v2 = At<u8*>(l1, 0);
            if (v2 == 0) {
                goto tail0;  // cold
            } else {
                u64 v3 = At<u64>(v2, 0x10);
                if (v3 == 0) {
                    goto tail0;  // cold
                } else {
                    void* m38;
                    u64 l3 = (u64)v2 + 0x10;
                    u64 l4 = v3;
                    u64 l5 = 1;
                    u64 l6 = l1;
                    for (;;) {
                        u8* t2 = (u8*)((u64)((l4 != 0) ? (u64)((u64)l4 + 0x130) : l3));
                        u64 v4 = At<u64>(t2, 0);
                        u64 m6;
                        u64 m4;
                        u64 m5;
                        u64 m7;
                        if (v4 == 0) {
                            u32 m2;  // cold
                            u64 m0;  // cold
                            u64 m1;  // cold
                            u64 m3;  // cold
                            u64 l7 = l6;  // cold
                            for (;;) {  // cold
                                if ((u64)((u64)l7 + 0x10) == t0) {  // cold
                                    m2 = 0;  // cold
                                    m0 = l3;  // cold
                                    m1 = 0;  // cold
                                    m3 = t0;  // cold
                                    break;
                                } else {
                                    u8* v5 = At<u8*>(l7, 0x10);
                                    if (v5 == 0) {
                                        l7 = (u64)((u64)l7 + 0x10);
                                        continue;
                                    } else {
                                        u64 v6 = At<u64>(v5, 0x10);
                                        if (v6 != 0) {
                                            m2 = 1;
                                            m0 = (u64)((u64)v5 + 0x10);
                                            m1 = v6;
                                            m3 = (u64)((u64)l7 + 0x10);
                                            break;
                                        }
                                        l7 = (u64)((u64)l7 + 0x10);
                                    }
                                }
                            }
                            m6 = (u64)m2;  // cold
                            m4 = m0;  // cold
                            m5 = m1;  // cold
                            m7 = m3;  // cold
                        } else {
                            m6 = l5;
                            m4 = l3;
                            m5 = v4;
                            m7 = l6;
                        }
                        u64 v7 = At<u64>(l4, 0xF0);
                        u64 v8 = (u64)(s32)At<u32>(l4, 0xE8);
                        u64 m10;
                        u64 m17;
                        if ((u32)v8 == 0) {
                            m10 = v7;  // cold
                            goto tail1;  // cold
                        }
                        {
                            u64 l8 = v7;
                            u64 l9 = v8 << 2;
                            for (;;) {
                                u32 v9 = At<u32>(l8, 0);
                                if (v9 == 0x1FEB32CCu) {
                                    m10 = l8;
                                    goto tail1;
                                } else {
                                    u64 t4 = l9 - 4;  // warm 300
                                    if (l9 == 4) {  // warm 300
                                        break;
                                    }
                                    l8 = (u64)l8 + 0x4;
                                    l9 = t4;
                                }
                            }
                            m17 = (u64)kNoParam;
                            goto tail2;
                        }
                        tail1:;
                        {
                            u64 t5 = (u64)&((f32*)(v7))[v8];
                            u64 m13;
                            if (m10 == t5) {
                                m13 = (u64)kNoParam;
                            } else {
                                m13 = At<u64>(l4, 0xB0) + (m10 - v7);
                            }
                            m17 = m13;
                        }
                        tail2:;
                        u32 v11 = At<u32>(m17, 0);
                        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v11);
                        if (!ent0) {
                            goto tail3;  // cold
                        } else {
                            u32 v15 = self->mUnk18;
                            self->mUnk38 = v11;
                            Fn_71009980A0((u64)ent0, a1, (u64)v15);
                            Fn_7100950CB0(self, a1);
                            m38 = self;
                            break;
                        }
                        tail3:;
                        {
                            if ((u32)m6 != 0) {
                                l3 = m4;
                                l4 = m5;
                                l5 = m6;
                                l6 = m7;
                                continue;
                            } else {
                                m38 = self;
                                break;
                            }
                        }
                    }
                    m58 = m38;
                    break;
                }
            }
            tail0:;
            {
                u64 t12 = l0 - 0x10ull;
                if (l0 == 0x10ull) {
                    m58 = self;
                    break;
                }
                l0 = t12;
                l1 = (u64)l1 + 0x10;
            }
        }
        m77 = m58;
    }
    if ((u32)(At<u32>(m77, 0x38) + 1) == 0) {
        QueueUpdate((u8*)a1 + 0x38, m77, 0);
        return;  // warm 1
    } else {
        return;
    }
}

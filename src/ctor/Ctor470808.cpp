// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
void Fn_7100470964(u64, u32, u32) __asm__("Fn_7100470964");
u64 AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
u64 IdRegistry_Find(u64, u32) __asm__("_ZN10IdRegistry4FindEi");
u64 Node470A94_RenameId(u64, u32, u32) __asm__("_ZN10Node470A948RenameIdE8Id470A94S0_");

struct Obj470808 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x9C];
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x50];
    u8 mUnk138;  // 0x138
    u8 mPad139[0xF];
    u32 mUnk148;  // 0x148
    u8 mPad14C[0x4];
    u8 mUnk150;  // 0x150
};

u64 Fn_7100470808(Obj470808* self, u64 a1) __asm__("Fn_7100470808");

// 0x7100470808
u64 Fn_7100470808(Obj470808* self, u64 a1) {
    u64 m119;
    if ((u32)((u32)a1 & 0xFFu) == 0) {
        m119 = (u64)self;
    } else {
        u32 v0 = self->mUnk40;
        u64 m94;
        if (v0 == 0) {
            m94 = (u64)self;
        } else {
            u32 v1 = self->mUnk138;
            u64 m69;
            if (v1 == 0) {
                m69 = (u64)self;
            } else {
                u64 r0 = AssetRef_Get((u8*)self + 0x120);
                u64 v2 = (u64)(s32)self->mUnk40;
                u64 m51;
                if ((u32)v2 == 0) {
                    m51 = r0;
                } else {
                    u64 v3 = At<u64>(r0, 0x8);
                    u32 t0 = (u32)(s8)(u32)a1;
                    u64 t1 = v2 << 2;
                    u64 v4 = self->mUnkE0;
                    u32 t2 = (u32)(((s32)t0 > 0) ? 1 : 0);
                    u64 m42;
                    if ((s32)t0 <= 0) {
                        u64 m15;
                        u64 l0 = v4;
                        u64 l1 = t1;
                        for (;;) {
                            u64 r1 = IdRegistry_Find(v3, (u64)At<u32>(l0, 0));
                            u64 m8;
                            if (r1 == 0) {
                                m8 = r1;
                            } else {
                                Fn_7100470964(r1, (u64)At<u32>((u8*)self->mUnk30, 0x4C), (u64)(u32)a1);
                                u32 v8 = self->mUnk148;
                                self->mUnk150 = (u8)t2;
                                u32 m1;
                                if ((u32)(v8 + 1) != 0) {
                                    m1 = v8;
                                } else {
                                    u8* v9 = (u8*)self->mUnk20;
                                    void* m0 = v9 != 0 ? v9 + 0x18 : kNoParam;
                                    m1 = At<u32>(m0, 0);
                                }
                                u64 r3 = Node470A94_RenameId(r1, (u64)m1, 0xFFFFFFFF);
                                m8 = r3;
                            }
                            u64 t3 = l1 - 4;
                            if (l1 == 4) {
                                m15 = m8;
                                break;
                            }
                            l0 = (u64)l0 + 0x4;
                            l1 = t3;
                        }
                        m42 = m15;
                    } else {
                        u64 m34;
                        u64 l2 = v4;
                        u64 l3 = t1;
                        for (;;) {
                            u64 r4 = IdRegistry_Find(v3, (u64)At<u32>(l2, 0));
                            u64 m27;
                            if (r4 == 0) {
                                m27 = r4;
                            } else {
                                Fn_7100470964(r4, (u64)At<u32>((u8*)self->mUnk30, 0x4C), (u64)(u32)a1);
                                u32 v14 = self->mUnk148;
                                self->mUnk150 = (u8)t2;
                                u32 m20;
                                if ((u32)(v14 + 1) != 0) {
                                    m20 = v14;
                                } else {
                                    u8* v15 = (u8*)self->mUnk20;
                                    void* m19 = v15 != 0 ? v15 + 0x18 : kNoParam;
                                    m20 = At<u32>(m19, 0);
                                }
                                u64 r6 = Node470A94_RenameId(r4, 0xFFFFFFFF, (u64)m20);
                                m27 = r6;
                            }
                            u64 t4 = l3 - 4;
                            if (l3 == 4) {
                                m34 = m27;
                                break;
                            }
                            l2 = (u64)l2 + 0x4;
                            l3 = t4;
                        }
                        m42 = m34;
                    }
                    m51 = m42;
                }
                m69 = m51;
            }
            m94 = m69;
        }
        m119 = m94;
    }
    return m119;
}

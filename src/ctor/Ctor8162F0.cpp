// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

void MakeRoomForOne(void*) __asm__("Fn_71001F43E4");
void AddHandle(void*, void*) __asm__("Fn_710026DFF8");
u64 Fn_71008163FC(u64) __asm__("Fn_71008163FC");
u64 Fn_7100816444(void*, u64, u64) __asm__("Fn_7100816444");

struct Obj8162F0 {
    u8 mPad00[0x130];
    u32 mUnk130;  // 0x130
    u8 mPad134[0x9C];
    u64 mUnk1D0;  // 0x1D0
    u8 mPad1D8[0x4];
    u32 mUnk1DC;  // 0x1DC
    u32 mUnk1E0;  // 0x1E0
};

void Fn_71008162F0(Obj8162F0* self, u64 a1, u64 a2) __asm__("Fn_71008162F0");

// 0x71008162F0
void Fn_71008162F0(Obj8162F0* self, u64 a1, u64 a2) {
    alignas(4) u8 locC[0x4];
    u64 v0 = self->mUnk1D0;
    u64 v1 = (u64)(s32)self->mUnk130;
    At<u32>(locC, 0) = (u32)a2;
    if ((u32)v1 == 0) {
        if ((v0 + (v1 << 2)) == v0) {
            u64 m5;
            if ((u32)((u32)a2 + 1) == 0) {
                m5 = 0;
            } else {
                u64 m3;
                EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, a2);
                if (!ent0) {
                    m3 = 0;
                } else {
                    u64 m1 = (u64)ent0;
                    m3 = m1;
                }
                m5 = m3;
            }
            u64 r0 = Fn_71008163FC(m5);
            if (r0 != 0) {
                u32 v5 = self->mUnk1DC;
                self->mUnk1DC = v5 + 1;
                u32 v6 = self->mUnk1E0;
                u32 t6 = (u32)(((s32)v6 > 0) ? 1 : 0);
                self->mUnk1E0 = v6 - t6;
                MakeRoomForOne((u8*)self + 0x130);
                AddHandle((u8*)self + 0x130, locC);
                Fn_7100816444(self, a1, r0);
            }
        }
    } else {
        u64 l0 = v0;
        u64 l1 = v1 << 2;
        for (;;) {
            if (At<u32>(l0, 0) == (u32)a2) {
                u64 t9 = (u64)&((f32*)(v0))[v1];
                if (t9 != l0) {
                    break;
                }
                u64 m17;
                if ((u32)((u32)a2 + 1) == 0) {
                    m17 = 0;
                } else {
                    u64 m15;
                    EntityBase* ent1 = FindAliveEntity((EntityWorld*)a1, a2);
                    if (!ent1) {
                        m15 = 0;
                    } else {
                        u64 m13 = (u64)ent1;
                        m15 = m13;
                    }
                    m17 = m15;
                }
                u64 r4 = Fn_71008163FC(m17);
                if (r4 == 0) {
                    break;
                }
                u32 v11 = self->mUnk1DC;
                self->mUnk1DC = v11 + 1;
                u32 v12 = self->mUnk1E0;
                u32 t15 = (u32)(((s32)v12 > 0) ? 1 : 0);
                self->mUnk1E0 = v12 - t15;
                MakeRoomForOne((u8*)self + 0x130);
                AddHandle((u8*)self + 0x130, locC);
                Fn_7100816444(self, a1, r4);
                break;
            }
            u64 t17 = l1 - 4;
            if (l1 != 4) {
                l0 = (u64)l0 + 0x4;
                l1 = t17;
                continue;
            }
            u64 m25;
            if ((u32)((u32)a2 + 1) == 0) {
                m25 = 0;
            } else {
                u64 m23;
                EntityBase* ent2 = FindAliveEntity((EntityWorld*)a1, a2);
                if (!ent2) {
                    m23 = 0;
                } else {
                    u64 m21 = (u64)ent2;
                    m23 = m21;
                }
                m25 = m23;
            }
            u64 r8 = Fn_71008163FC(m25);
            if (r8 == 0) {
                break;
            }
            u32 v16 = self->mUnk1DC;
            self->mUnk1DC = v16 + 1;
            u32 v17 = self->mUnk1E0;
            u32 t23 = (u32)(((s32)v17 > 0) ? 1 : 0);
            self->mUnk1E0 = v17 - t23;
            MakeRoomForOne((u8*)self + 0x130);
            AddHandle((u8*)self + 0x130, locC);
            Fn_7100816444(self, a1, r8);
            break;
        }
    }
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u32 G_7101A7D6EC __asm__("g_7101A7D6EC");
void Fn_71002DB3E0(u64, void*) __asm__("Fn_71002DB3E0");
u64 QueueUpdate(void*, void*, u64) __asm__("Fn_71006BAB18");
void Fn_710070F510(u64, void*) __asm__("Fn_710070F510");
u64 Fn_7100B47B1C(u64, void*) __asm__("Fn_7100B47B1C");
u64 Fn_7100B47B6C(u64) __asm__("Fn_7100B47B6C");
u64 CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Mover675764_SetPosition(u64, void*) __asm__("_ZN11Mover67576411SetPositionEPK10Vec3675764");
void PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct ObjB479C0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x21];
    u8 mUnkAD;  // 0xAD
};

u64 InitB479C0(ObjB479C0* self, u8* a1);

// 0x7100B479C0
u64 InitB479C0(ObjB479C0* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    PruneEntries406FE8(self);
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m9;
    if ((u32)v2 == 0) {
        u64 m0;
        if (v1 == (v1 + (v2 << 2))) {
            m0 = (u64)kNoParam;
        } else {
            m0 = At<u64>(v0, 0xB0) + (v1 - v1);
        }
        m9 = m0;
    } else {
        u64 m3;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0x21C57D2Bu) {
                u8* t4 = (u8*)((u64)&((f32*)(v1))[v2]);
                if ((u8*)l0 == t4) {
                    m3 = (u64)kNoParam;
                    break;
                } else {
                    m3 = At<u64>(v0, 0xB0) + (l0 - v1);
                    break;
                }
            } else {
                u64 t7 = l1 - 4;
                if (l1 == 4) {
                    m3 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t7;
            }
        }
        m9 = m3;
    }
    u32 v6 = At<u32>(m9, 0);
    self->mUnk88 = v6;
    if ((u32)(v6 + 1) == 0) {
        return QueueUpdate((u8*)a1 + 0x38, self, 0);
    } else {
        u32 v8 = At<u8>((u8*)self->mUnk30, 0x3C);
        u64 m19;
        if (v8 != 0) {
            u64 r2 = Fn_7100B47B1C(v0, a1);
            if (r2 != 0) {
                Fn_710070F510(r2, a1);
            }
            u64 r4 = Fn_7100B47B6C(At<u64>(a1, 0x6F02B0));
            u64 m15;
            if ((((u32)r4 >> 0) & 1) == 0) {
                m15 = r4;
            } else {
                u64 v11 = At<u64>(a1, 0x6F02B0);
                u8* v12 = At<u8*>((u8*)self->mUnk20, 0x38);
                u32 v14 = At<u32>(v12, 0x44);
                At<u64>(frame, 0) = At<u64>(v12, 0x3C);
                At<u32>(frame, 0x8) = v14;
                Fn_71002DB3E0(v11, frame);
                u64 r6 = Mover675764_SetPosition(self->mUnk20, frame);
                m15 = r6;
            }
            u32 v16 = self->mUnkAD;
            u64 m17;
            if (v16 != 0) {
                m17 = m15;
            } else {
                self->mUnkAD = 1;
                u64 r7 = CEntityComponent_SendState(self, (u64)G_7101A7D6EC, a1);
                m17 = r7;
            }
            m19 = m17;
        } else {
            m19 = v0;
        }
        return m19;
    }
}

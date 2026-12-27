// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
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
u64 InitB479C0(ObjB479C0* self, u8* a1) {  // hot
    alignas(16) u8 frame[0x10];
    PruneEntries406FE8(self);
    u64 v0 = self->mUnk20;
    const ParamSet* setP0 = (const ParamSet*)(v0);
    const u32* keysP0 = setP0->mKeys;
    s32 nP0 = setP0->mCount;
    const u32* endP0 = keysP0 + nP0;
    const u32* itP0 = keysP0;
    if (nP0 != 0) {
        for (; itP0 != endP0; ++itP0) {  // count 10000
            if (*itP0 == 0x21C57D2Bu) {  // count 10000
                break;
            }
        }
    } else {
        asm("");  // cold
    }
    const u32* valueP0 = &kParamDefault;
    if (itP0 != endP0) {
        valueP0 = &setP0->mValues[itP0 - keysP0];
    }
    u32 v6 = *valueP0;
    self->mUnk88 = v6;
    if ((u32)(v6 + 1) == 0) {
        return QueueUpdate((u8*)a1 + 0x38, self, 0);  // count 2
    } else {
        u32 v8 = At<u8>((u8*)self->mUnk30, 0x3C);
        u64 m19;
        if (v8 != 0) {
            u64 r2 = Fn_7100B47B1C(v0, a1);  // count 2
            if (r2 != 0) {  // count 2
                Fn_710070F510(r2, a1);  // count 2
            }
            u64 r4 = Fn_7100B47B6C(At<u64>(a1, 0x6F02B0));  // count 2
            u64 m15;  // count 2
            if ((((u32)r4 >> 0) & 1) == 0) {  // count 2
                m15 = r4;  // count 2
            } else {
                u64 v11 = At<u64>(a1, 0x6F02B0);  // count 2
                u8* v12 = At<u8*>((u8*)self->mUnk20, 0x38);  // count 2
                u32 v14 = At<u32>(v12, 0x44);  // count 2
                At<u64>(frame, 0) = At<u64>(v12, 0x3C);  // count 2
                At<u32>(frame, 0x8) = v14;  // count 2
                Fn_71002DB3E0(v11, frame);  // count 2
                u64 r6 = Mover675764_SetPosition(self->mUnk20, frame);  // count 2
                m15 = r6;  // count 2
            }
            u32 v16 = self->mUnkAD;  // count 2
            u64 m17;  // count 2
            if (v16 != 0) {  // count 2
                m17 = m15;  // count 2
            } else {
                self->mUnkAD = 1;  // count 2
                u64 r7 = CEntityComponent_SendState(self, (u64)G_7101A7D6EC, a1);  // count 2
                m17 = r7;  // count 2
            }
            m19 = m17;  // count 2
        } else {
            m19 = v0;
        }
        return m19;
    }
}

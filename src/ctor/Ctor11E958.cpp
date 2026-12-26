// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_710011E630(void*, void*) __asm__("Fn_710011E630");
void CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
Result Holder5BF390_Get(u64) __asm__("_ZNK12Holder5BF3903GetEv");

struct Obj11E958 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u8 mUnk88;  // 0x88
    u8 mPad89[0x7];
    u8 mUnk90;  // 0x90
};

void Fn_710011E958(Obj11E958* self, u8* a1, u32 a2) __asm__("Fn_710011E958");

// 0x710011E958
void Fn_710011E958(Obj11E958* self, u8* a1, u32 a2) {
    alignas(16) u8 frame[0x10];
    Fn_710011E630(self, a1);
    u8* v0 = (u8*)self->mUnk30;
    u8* t0 = (u8*)((u64)(a1) + 0x6F0260ull);
    u64 v1 = At<u64>(t0, 0);
    if (At<u8>(v0, 0x18) != 0) {
        new (frame) Result(Holder5BF390_Get(v1));  // cold
    } else {
        u64 v3 = At<u64>(v1, 0x30);
        u64 v4 = At<u64>(v1, 0x38);
        u64 m5;
        if ((u8*)v4 == (u8*)v3) {
            At<u64>(frame, 0) = 0;
            m5 = (u64)kEmptyOwner;
        } else {
            u64 v5 = At<u64>(v0, 0x8);
            u64 m3;
            u64 l0 = v3;
            for (;;) {
                u64 v6 = At<u64>(l0, 0x10);
                if (At<u64>(v6, 0x10) == v5) {
                    u64 v8 = At<u64>(v6, 0x18);
                    u64 v9 = At<u64>(v0, 0x10);
                    if (v8 != v9) {
                        u64 v10 = At<u64>(l0, 0x8);
                        if (v10 != v4) {
                            l0 = v10;
                            continue;
                        }
                        At<u64>(frame, 0) = 0;
                        m3 = (u64)kEmptyOwner;
                        break;
                    }
                    u64 v11 = At<u64>(l0, 0x18);  // cold
                    At<u64>(frame, 0) = v6;  // cold
                    m3 = v11;  // cold
                    break;  // cold
                }
                u64 v12 = At<u64>(l0, 0x8);
                if (v12 == v4) {
                    At<u64>(frame, 0) = 0;
                    m3 = (u64)kEmptyOwner;
                    break;
                }
                l0 = v12;
            }
            m5 = m3;
        }
        At<u64>(frame, 0x8) = m5;
        ADD_REF_COUNT(m5);
    }
    u64 v13 = At<u64>(frame, 0);
    if (v13 == 0) {
        if ((((u32)a2 >> 0) & 1) != 0) {  // cold
            self->mUnk90 = 0;  // cold
            CEntityComponent_SendState(self, 0x138651DB, a1);  // cold
        } else {
            if (self->mUnk90 != 0) {  // cold
                if (self->mUnk88 == 0) {  // cold
                    self->mUnk90 = 0;  // cold
                    CEntityComponent_SendState(self, 0x138651DB, a1);  // cold
                }
            }
        }
    } else {
        u8* t5 = (u8*)(v13 + 0x3ECFull);
        u32 v16 = At<u8>(t5, 0);
        u32 v17 = At<u8>(t5, 0x1);
        u32 t6 = v16 != 0 && v17 == 0;
        if ((((u32)a2 >> 0) & 1) != 0) {
            self->mUnk90 = (u8)t6;  // cold
            CEntityComponent_SendState(self, (t6 != 0) ? 0xCCA7AE4Full : 0x138651DBull, a1);  // cold
        } else {
            if (self->mUnk90 != t6) {
                if (self->mUnk88 == 0) {  // cold
                    self->mUnk90 = (u8)t6;  // cold
                    CEntityComponent_SendState(self, (t6 != 0) ? 0xCCA7AE4Full : 0x138651DBull, a1);  // cold
                }
            }
        }
    }
    ReleaseRefAtCold((u8*)frame + 0x8);
}

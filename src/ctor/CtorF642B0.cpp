// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct ObjF642B0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB8];
    u32 mUnkE0;  // 0xE0
    u32 mUnkE4;  // 0xE4
    u32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
};

u32 Fn_7100F642B0(ObjF642B0* self) __asm__("Fn_7100F642B0");

// 0x7100F642B0
u32 Fn_7100F642B0(ObjF642B0* self) {  // hot
    u8* v0 = (u8*)self->mUnk20;
    const ParamSet* setP0 = (const ParamSet*)(v0);
    const u32* keysP0 = setP0->mKeys;
    s32 nP0 = setP0->mCount;
    const u32* endP0 = keysP0 + nP0;
    const u32* itP0 = keysP0;
    if (nP0 != 0) {
        for (; itP0 != endP0; ++itP0)  // count 10000
            if (*itP0 == 0x2095A979u)  // count 10000
                break;
    } else {
        asm("");  // count 1
    }
    const u32* valueP0;
    if (itP0 == endP0)
        valueP0 = &kParamDefault;  // count 2
    else
        valueP0 = &setP0->mValues[itP0 - keysP0];
    u32 v6 = *valueP0;
    self->mUnkE0 = v6;
    if (!((u32)(v6 + 1) == 0)) {
        const ParamSet* setP1 = (const ParamSet*)(v0);
        const u32* keysP1 = setP1->mKeys;
        s32 nP1 = setP1->mCount;
        const u32* endP1 = keysP1 + nP1;
        const u32* itP1 = keysP1;
        if (nP1 != 0) {
            for (; itP1 != endP1; ++itP1)  // count 10000
                if (*itP1 == 0xD0368513u)  // count 10000
                    break;
        } else {
            asm("");  // count 1
        }
        const u32* valueP1;
        if (itP1 == endP1)
            valueP1 = &kParamDefault;  // count 2
        else
            valueP1 = &setP1->mValues[itP1 - keysP1];
        self->mUnkE8 = *valueP1;
        const ParamSet* setP2 = (const ParamSet*)(v0);
        const u32* keysP2 = setP2->mKeys;
        s32 nP2 = setP2->mCount;
        const u32* endP2 = keysP2 + nP2;
        const u32* itP2 = keysP2;
        if (nP2 != 0) {
            for (; itP2 != endP2; ++itP2)  // count 10000
                if (*itP2 == 0x228A335Du)  // count 10000
                    break;
        } else {
            asm("");  // count 1
        }
        const u32* valueP2;
        if (itP2 == endP2)
            valueP2 = &kParamDefault;  // count 2
        else
            valueP2 = &setP2->mValues[itP2 - keysP2];
        self->mUnkE4 = *valueP2;
        const ParamSet* setP3 = (const ParamSet*)(v0);
        const u32* keysP3 = setP3->mKeys;
        s32 nP3 = setP3->mCount;
        const u32* endP3 = keysP3 + nP3;
        const u32* itP3 = keysP3;
        if (nP3 != 0) {
            for (; itP3 != endP3; ++itP3)  // count 10000
                if (*itP3 == 0xD5DCB013u)  // count 10000
                    break;
        } else {
            asm("");  // count 1
        }
        const u32* valueP3;
        if (itP3 == endP3)
            valueP3 = &kParamDefault;  // count 2
        else
            valueP3 = &setP3->mValues[itP3 - keysP3];
        self->mUnkEC = *valueP3;
    }
    return (u32)((u32)(((u32)(v6 + 1) == 0) ? 0 : 1));
}

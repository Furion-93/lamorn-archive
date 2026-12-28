// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void CConditionComponent_LoadProperties(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_ZN19CConditionComponent14LoadPropertiesEPvS0_");

struct PropsC41130 {
    u8 _00[0x8];
    u8 mStruct[0x50];          // 0x08
    u8 mTerm2[0x50];           // 0x58
    u8 mTerm3[0x50];           // 0xA8
    u8 mTerm4[0x50];           // 0xF8
    bool mEvaluateOnActivate;  // 0x148
};

void ReadPropsC41130(PropsC41130* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C41130
void ReadPropsC41130(PropsC41130* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x67249679:  // Condition.Term4
            CConditionComponent_LoadProperties(&p->mTerm4, in, scope);
            break;
        case 0x052EB2FA:  // Condition.Term2
            CConditionComponent_LoadProperties(&p->mTerm2, in, scope);
            break;
        case 0x2292940A:  // Condition.Term3
            CConditionComponent_LoadProperties(&p->mTerm3, in, scope);
            break;
        case 0xC2E39C54:  // Condition.Struct
            CConditionComponent_LoadProperties(&p->mStruct, in, scope);
            break;
        case 0x3FFE7883:  // Condition.EvaluateOnActivate
            ReadBool(&p->mEvaluateOnActivate, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

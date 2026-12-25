// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_CConditionComponent_LoadProperties(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_ZN19CConditionComponent14LoadPropertiesEPvS0_");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob80 {
    u8 mData[80];
};

struct PropsC41130 {
    u8 mPadUnk00[0x8];
    Blob80 mUnk08;  // 0x08
    Blob80 mUnk58;  // 0x58
    Blob80 mUnkA8;  // 0xA8
    Blob80 mUnkF8;  // 0xF8
    Blob1 mUnk148;  // 0x148
};

void ReadPropsC41130(PropsC41130* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C41130
void ReadPropsC41130(PropsC41130* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x67249679:
            Fn_CConditionComponent_LoadProperties(&p->mUnkF8, in, scope);
            break;
        case 0x052EB2FA:
            Fn_CConditionComponent_LoadProperties(&p->mUnk58, in, scope);
            break;
        case 0x2292940A:
            Fn_CConditionComponent_LoadProperties(&p->mUnkA8, in, scope);
            break;
        case 0xC2E39C54:
            Fn_CConditionComponent_LoadProperties(&p->mUnk08, in, scope);
            break;
        case 0x3FFE7883:
            Fn_ReadBool(&p->mUnk148, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

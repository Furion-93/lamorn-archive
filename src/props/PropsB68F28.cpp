// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100B691C0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B691C0");
u32 Fn_ReadEnumMap7B0090(CInputStream& in) __asm__("_Z17ReadEnumMap7B0090R12CInputStream");

struct Blob32 {
    u8 mData[32];
};

struct PropsB68F28 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    u32 mUnk28;  // 0x28
    bool mUnk2C;  // 0x2C
    bool mUnk2D;  // 0x2D
};

void ReadPropsB68F28(PropsB68F28* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100B68F28
void ReadPropsB68F28(PropsB68F28* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x92A5A3A4:
            p->mUnk2C = ReadBoolHot(in);
            break;
        case 0x304F8ADD:
            p->mUnk2D = ReadBoolHot(in);
            break;
        case 0x8D987927:
            p->mUnk28 = Fn_ReadEnumMap7B0090(in);
            break;
        case 0x9582AB4A:
            Fn_7100B691C0(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

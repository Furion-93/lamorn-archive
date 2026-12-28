// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadArrayB691C0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B691C0");
u32 ReadEnumMap7B0090(CInputStream& in) __asm__("_Z17ReadEnumMap7B0090R12CInputStream");

struct PropsB68F28 {
    u8 _00[0x8];
    u8 mArray08[0x20];      // 0x08
    u32 mUnk28;             // 0x28
    bool mIndexIsArgument;  // 0x2C
    bool mUseGlobalText;    // 0x2D
};

void ReadPropsB68F28(PropsB68F28* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100B68F28
void ReadPropsB68F28(PropsB68F28* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x92A5A3A4:  // SubtitleStopLink.IndexIsArgument
            p->mIndexIsArgument = ReadBoolHot(in);
            break;
        case 0x304F8ADD:  // SubtitleStopLink.UseGlobalText
            p->mUseGlobalText = ReadBoolHot(in);
            break;
        case 0x8D987927:
            p->mUnk28 = ReadEnumMap7B0090(in);
            break;
        case 0x9582AB4A:
            ReadArrayB691C0(&p->mArray08, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

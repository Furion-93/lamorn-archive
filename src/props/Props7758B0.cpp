// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps775C48(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100775C48");
void ReadProps776234(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100776234");

struct Props7758B0 {
    u8 _00[0x8];
    u8 mProps08[0x60];  // 0x08
    u8 mProps68[0x60];  // 0x68
    u8 mPropsC8[0xD8];  // 0xC8
    u32 mUnk1A0;        // 0x1A0
    u32 mUnk1A4;        // 0x1A4
    f32 mUnk1A8;        // 0x1A8
    u32 mUnk1AC;        // 0x1AC
    bool mUnk1B0;       // 0x1B0
};

void ReadProps7758B0(Props7758B0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007758B0
void ReadProps7758B0(Props7758B0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xBEEA5875:
            p->mUnk1A0 = ReadLongHot(in);
            break;
        case 0x78D66736:
            ReadProps775C48(&p->mProps08, in, scope);
            break;
        case 0x1717AE12:
            ReadProps776234(&p->mPropsC8, in, scope);
            break;
        case 0x39B8267D:
            ReadProps775C48(&p->mProps68, in, scope);
            break;
        case 0x0C5CFE97:
            p->mUnk1AC = ReadLongHot(in);
            break;
        case 0x56D6DD66:
            p->mUnk1A4 = ReadLongHot(in);
            break;
        case 0x0C6EBE93:
            ReadFloat(&p->mUnk1A8, in, scope);
            break;
        case 0xEE64338A:
            ReadBool(&p->mUnk1B0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

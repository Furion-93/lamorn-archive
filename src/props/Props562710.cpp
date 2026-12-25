// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100562D00(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100562D00");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob880 {
    u8 mData[880];
};

struct Props562710 {
    Blob880 mUnk00;  // 0x00
    u32 mUnk370;  // 0x370
    u32 mUnk374;  // 0x374
    u32 mUnk378;  // 0x378
    u32 mUnk37C;  // 0x37C
    u32 mUnk380;  // 0x380
    u32 mUnk384;  // 0x384
    u32 mUnk388;  // 0x388
    u32 mUnk38C;  // 0x38C
    u32 mUnk390;  // 0x390
    Blob4 mUnk394;  // 0x394
    Blob1 mUnk398;  // 0x398
};

void ReadProps562710(Props562710* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100562710
void ReadProps562710(Props562710* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x77E06337:
            p->mUnk380 = ReadLongHot(in);
            break;
        case 0xD9CEAD4C:
            p->mUnk37C = ReadLongHot(in);
            break;
        case 0xEB42BBFC:
            p->mUnk378 = ReadLongHot(in);
            break;
        case 0x9FC4F772:
            p->mUnk388 = ReadLongHot(in);
            break;
        case 0xBF7416F0:
            Fn_7100562D00(&p->mUnk00, in, scope);
            break;
        case 0x530F6397:
            p->mUnk370 = ReadLongHot(in);
            break;
        case 0x45B9C413:
            p->mUnk384 = ReadLongHot(in);
            break;
        case 0xB9F453F3:
            p->mUnk38C = ReadLongHot(in);
            break;
        case 0x72BB824B:
            p->mUnk374 = ReadLongHot(in);
            break;
        case 0xC7DF88C9:
            p->mUnk390 = ReadLongHot(in);
            break;
        case 0xA4A7D164:
            Fn_ReadProperty(&p->mUnk394, in, scope);
            break;
        case 0x283FB906:
            Fn_ReadProperty(&p->mUnk398, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

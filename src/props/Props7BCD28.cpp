// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArray7BCF30(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007BCF30");
void ReadProperties003C4C90(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z22ReadProperties003C4C90P18Properties003C4C90R12CInputStream");
void ReadProperties3C4B2C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties3C4B2CP16Properties3C4B2CR12CInputStreamRK14LooseDataScope");

struct Props7BCD28 {
    u8 _00[0x8];
    StreamGuid mAsset08;     // 0x08
    u8 mArray18[0x20];       // 0x18
    StreamString mString38;  // 0x38
    u8 mProps50[0xC];        // 0x50
    u8 mProps5C[0x1];        // 0x5C
};

void ReadProps7BCD28(Props7BCD28* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007BCD28");

// 0x71007BCD28
void ReadProps7BCD28(Props7BCD28* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x5EEF8FFC:
            ReadProperties3C4B2C(&p->mProps5C, in, scope);
            break;
        case 0x7D2E58D3:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset08 = tmp;
            }
            break;
        case 0x7FD90DE2:
            ReadProperties003C4C90(&p->mProps50, in, scope);
            break;
        case 0x80611203:
            ReadArray7BCF30(&p->mArray18, in, scope);
            break;
        case 0xA03CAA83:
            ReadString(&p->mString38, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

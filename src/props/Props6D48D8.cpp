// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum6D4BE0(CInputStream& in) __asm__("Fn_71006D4BE0");
void ReadProperties6D4D98(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties6D4D98P16Properties6D4D98R12CInputStreamRK14LooseDataScope");
void ReadSharedRefGot(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z16ReadSharedRefGotP10TSharedPtrIvEP12CInputStreamPv");

struct Props6D48D8 {
    IdAndGuid mIdGuid00;  // 0x00
    u8 _14[0x4];
    u8 mUnk18[0x10];      // 0x18
    u8 mProps28[0x4];     // 0x28
    u32 mEnum2C;          // 0x2C
    bool mUnk30;          // 0x30
    bool mUnk31;          // 0x31
    bool mUnk32;          // 0x32
    bool mUnk33;          // 0x33
    bool mUnk34;          // 0x34
    bool mUnk35;          // 0x35
    bool mUnk36;          // 0x36
};

void ReadProps6D48D8(Props6D48D8* p, CInputStream& in, const LooseDataScope& scope);

// 0x71006D48D8
void ReadProps6D48D8(Props6D48D8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xDF3A6E9F:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0xAFFC921B:
            ReadBool(&p->mUnk34, in, scope);
            break;
        case 0x4FEAFF1C:
            ReadBool(&p->mUnk36, in, scope);
            break;
        case 0xF6CFF39D:
            ReadBool(&p->mUnk30, in, scope);
            break;
        case 0xDDBB8D33:
            ReadBool(&p->mUnk33, in, scope);
            break;
        case 0x2CB16ECE:
            ReadProperties6D4D98(&p->mProps28, in, scope);
            break;
        case 0xC34F5AF8:
            p->mEnum2C = ReadEnum6D4BE0(in);
            break;
        case 0xF592BAF7:
            ReadBool(&p->mUnk35, in, scope);
            break;
        case 0xEC4CE1B5:
            ReadSharedRefGot(&p->mUnk18, in, scope);
            break;
        case 0xF7989F1E:
            ReadBool(&p->mUnk32, in, scope);
            break;
        case 0xAAACD839:
            ReadBool(&p->mUnk31, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

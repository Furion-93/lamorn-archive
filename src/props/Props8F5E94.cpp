// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum6D4BE0(CInputStream& in) __asm__("Fn_71006D4BE0");
void ReadProperties6D4D98(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties6D4D98P16Properties6D4D98R12CInputStreamRK14LooseDataScope");
void ReadSharedRefGot(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z16ReadSharedRefGotP10TSharedPtrIvEP12CInputStreamPv");

struct Props8F5E94 {
    IdAndGuid mIdGuid00;  // 0x00
    u8 _14[0x4];
    u8 mUnk18[0x10];      // 0x18
    u8 mProps28[0x4];     // 0x28
    u32 mEnum2C;          // 0x2C
    f32 mUnk30;           // 0x30
    bool mUnk34;          // 0x34
    bool mUnk35;          // 0x35
    bool mUnk36;          // 0x36
    bool mUnk37;          // 0x37
    bool mUnk38;          // 0x38
    bool mUnk39;          // 0x39
    bool mUnk3A;          // 0x3A
};

void ReadProps8F5E94(Props8F5E94* p, CInputStream& in, const LooseDataScope& scope);

// 0x71008F5E94
[[gnu::cold]] void ReadProps8F5E94(Props8F5E94* p, CInputStream& in, const LooseDataScope& scope) {  // hot 10000000
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 30000000
        switch (id) {
        case 0x1E9FF48A:
            ReadBool(&p->mUnk38, in, scope);  // count 724637
            break;
        case 0xC058AFC2:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);  // count 500000000
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x08850653:
            ReadBool(&p->mUnk39, in, scope);  // count 48550724
            break;
        case 0xF0051617:
            p->mEnum2C = ReadEnum6D4BE0(in);  // count 48550724
            break;
        case 0xA0EFD558:
            ReadSharedRefGot(&p->mUnk18, in, scope);  // count 93478260
            break;
        case 0x790E98F9:
            ReadBool(&p->mUnk34, in, scope);  // count 62318840
            break;
        case 0xEE7F7975:
            ReadBool(&p->mUnk36, in, scope);  // count 32608695
            break;
        case 0x1630FECA:
            ReadBool(&p->mUnk3A, in, scope);  // count 35507246
            break;
        case 0xF6A14FFA:
            ReadProperties6D4D98(&p->mProps28, in, scope);  // count 35507246
            break;
        case 0x96C6B7F5:
            ReadBool(&p->mUnk35, in, scope);
            break;
        case 0xE23C68A2:
            ReadBool(&p->mUnk37, in, scope);  // count 3623188
            break;
        case 0xADE804BF:
            ReadFloat(&p->mUnk30, in, scope);  // count 724637
            break;
        default:
            in.Skip(size);  // count 100
            break;
        }
    }
}

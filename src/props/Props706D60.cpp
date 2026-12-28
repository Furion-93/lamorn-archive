// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71007071B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007071B0");

struct Props706D60 {
    IdAndGuid mIdGuid00;  // 0x00
    u8 _14[0x4];
    u8 mUnk18[0x80];      // 0x18
    u8 mUnk98[0x80];      // 0x98
    StreamGuid mGuid118;  // 0x118
    StreamGuid mGuid128;  // 0x128
    u32 mUnk138;          // 0x138
    u32 mUnk13C;          // 0x13C
    u32 mUnk140;          // 0x140
    f32 mUnk144;          // 0x144
    f32 mUnk148;          // 0x148
    f32 mUnk14C;          // 0x14C
    u32 mUnk150;          // 0x150
    f32 mUnk154;          // 0x154
    bool mUnk158;         // 0x158
    bool mUnk159;         // 0x159
    bool mUnk15A;         // 0x15A
    bool mUnk15B;         // 0x15B
    bool mUnk15C;         // 0x15C
    bool mUnk15D;         // 0x15D
    bool mUnk15E;         // 0x15E
};

void ReadProps706D60(Props706D60* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100706D60
void ReadProps706D60(Props706D60* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xED5F6939:
            Fn_71007071B0(&p->mUnk18, in, scope);
            break;
        case 0xB0F2991F:
            Fn_71007071B0(&p->mUnk98, in, scope);
            break;
        case 0x4EFDF365:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x94183C92:
            ReadLongValue(&p->mUnk140, in, scope);
            break;
        case 0x1B9A0AE9:
            ReadFloat(&p->mUnk148, in, scope);
            break;
        case 0xBAB95890:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid118 = tmp;
            }
            break;
        case 0x50F5E550:
            ReadLongValue(&p->mUnk138, in, scope);
            break;
        case 0x8334779A:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid128 = tmp;
            }
            break;
        case 0x41A5DAAE:
            ReadFloat(&p->mUnk154, in, scope);
            break;
        case 0xC70E7BD4:
            ReadBool(&p->mUnk15D, in, scope);
            break;
        case 0x6C220ACD:
            ReadFloat(&p->mUnk144, in, scope);
            break;
        case 0xE756A85B:
            ReadBool(&p->mUnk15A, in, scope);
            break;
        case 0x3721E29F:
            ReadLongValue(&p->mUnk13C, in, scope);
            break;
        case 0xA8591EFF:
            ReadBool(&p->mUnk159, in, scope);
            break;
        case 0x4B726A1E:
            ReadFloat(&p->mUnk14C, in, scope);
            break;
        case 0xC574F6AD:
            ReadBool(&p->mUnk158, in, scope);
            break;
        case 0xC74E3210:
            ReadLongValue(&p->mUnk150, in, scope);
            break;
        case 0x35FB2E6A:
            ReadBool(&p->mUnk15B, in, scope);
            break;
        case 0x53F86BC5:
            ReadBool(&p->mUnk15C, in, scope);
            break;
        case 0x6A16018A:
            ReadBool(&p->mUnk15E, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

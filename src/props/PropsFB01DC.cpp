// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100825110(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100825110");
u32 Fn_7101032790(CInputStream& in) __asm__("Fn_7101032790");
void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void ReadProperties553CC4(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties553CC4P16Properties553CC4R12CInputStreamRK14LooseDataScope");

struct PropsFB01DC {
    u8 _00[0x8];
    u8 mProps08[0x8];        // 0x08
    u8 mUnk10[0x20];         // 0x10
    StreamString mString30;  // 0x30
    StreamString mString48;  // 0x48
    u8 mUnk60[0x20];         // 0x60
    u8 mProps80[0xC];        // 0x80
    IdAndGuid mUnk8C;        // 0x8C
    StreamGuid mGuidA0;      // 0xA0
    u32 mUnkB0;              // 0xB0
    u32 mUnkB4;              // 0xB4
    f32 mUnkB8;              // 0xB8
    f32 mUnkBC;              // 0xBC
    f32 mUnkC0;              // 0xC0
    f32 mUnkC4;              // 0xC4
    f32 mUnkC8;              // 0xC8
    f32 mUnkCC;              // 0xCC
    u32 mUnkD0;              // 0xD0
    f32 mUnkD4;              // 0xD4
    f32 mUnkD8;              // 0xD8
    f32 mUnkDC;              // 0xDC
    bool mUnkE0;             // 0xE0
    bool mUnkE1;             // 0xE1
    bool mUnkE2;             // 0xE2
    bool mUnkE3;             // 0xE3
    bool mUnkE4;             // 0xE4
    bool mUnkE5;             // 0xE5
    bool mUnkE6;             // 0xE6
    bool mUnkE7;             // 0xE7
    bool mUnkE8;             // 0xE8
    bool mUnkE9;             // 0xE9
};

void ReadPropsFB01DC(PropsFB01DC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FB01DC");

// 0x7100FB01DC
[[gnu::cold]] void ReadPropsFB01DC(PropsFB01DC* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x6BE9D148:
                ReadBool(&p->mUnkE4, in, scope);  // count 100
                break;
            case 0x8188A880:
                ReadProperties450F94(&p->mProps08, in, scope);  // count 100
                break;
            case 0x6D9AC985:
                ReadBool(&p->mUnkE7, in, scope);  // count 100
                break;
            case 0xECBD4AB5:
                ReadFloat(&p->mUnkCC, in, scope);  // count 100
                break;
            case 0x9D74C719:
                {
                    StreamGuid tmp;
                    ReadGuid(&tmp, &in);  // count 100
                    p->mGuidA0 = tmp;  // count 100
                }
                break;
            case 0xC6C5E4C4:
                ReadFloat(&p->mUnkC4, in, scope);  // count 100
                break;
            case 0xD659D8D6:
                ReadFloat(&p->mUnkC0, in, scope);  // count 100
                break;
            case 0xF160FD0A:
                ReadLongValue(&p->mUnkB4, in, scope);  // count 100
                break;
            case 0x44EA3022:
                ReadFloat(&p->mUnkC8, in, scope);  // count 100
                break;
            case 0xEEA33A0B:
                Fn_7100825110(&p->mUnk10, in, scope);  // count 100
                break;
            case 0xE41B1616:
                Fn_7100825110(&p->mUnk60, in, scope);  // count 100
                break;
            case 0x7E6277BE:
                ReadProperties553CC4(&p->mProps80, in, scope);  // count 100
                break;
            case 0x760B48F4:
                ReadFloat(&p->mUnkD4, in, scope);  // count 100
                break;
            case 0x71223F83:
                ReadLongValue(&p->mUnkB0, in, scope);  // count 100
                break;
            case 0xB7928E33:
                ReadBool(&p->mUnkE9, in, scope);  // count 100
                break;
            case 0x491214F7:
                ReadBool(&p->mUnkE2, in, scope);  // count 100
                break;
            case 0x463A26D3:
                ReadFloat(&p->mUnkBC, in, scope);  // count 100
                break;
            case 0x5D110DC5:
                ReadBool(&p->mUnkE6, in, scope);  // count 100
                break;
            case 0xA0B4C4A5:
                ReadString(&p->mString48, in, scope);  // count 100
                break;
            case 0x6515AE39:
                {
                    IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);  // count 100
                    CopyByWord(&p->mUnk8C, tmp);  // count 100
                }
                break;
            case 0xB2BC8A42:
                ReadFloat(&p->mUnkB8, in, scope);  // count 100
                break;
            case 0x6E62A30E:
                ReadFloat(&p->mUnkD8, in, scope);  // count 100
                break;
            case 0x902C72CC:
                ReadBool(&p->mUnkE8, in, scope);  // count 100
                break;
            case 0x831844E2:
                ReadBool(&p->mUnkE5, in, scope);  // count 100
                break;
            case 0x98B00D92:
                ReadBool(&p->mUnkE1, in, scope);  // count 100
                break;
            case 0x0E2B391C:
                ReadString(&p->mString30, in, scope);  // count 100
                break;
            case 0x97728FC3:
                ReadFloat(&p->mUnkDC, in, scope);  // count 100
                break;
            case 0x7099C7BE:
                ReadBool(&p->mUnkE0, in, scope);  // count 100
                break;
            case 0xA401EEF3:
                p->mUnkD0 = Fn_7101032790(in);  // count 100
                break;
            case 0x8270BC79:
                ReadBool(&p->mUnkE3, in, scope);  // count 100
                break;
            default:
                in.Skip(size);  // count 100
                break;
            }
        } while (--n != 0);
    }
}

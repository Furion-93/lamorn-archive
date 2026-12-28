// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710076EAF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710076EAF0");
void ReadProps7FBC18(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps7FBC18P11Props7FBC18R12CInputStreamRK14LooseDataScope");
void ReadProps7FC2B0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps7FC2B0P11Props7FC2B0R12CInputStreamRK14LooseDataScope");

struct Props8A9D40 {
    u8 _00[0x8];
    u8 mProps08[0x80];  // 0x08
    u8 mUnk88[0x10];    // 0x88
    u8 mProps98[0xB0];  // 0x98
    f32 mUnk148;        // 0x148
    f32 mUnk14C;        // 0x14C
    f32 mUnk150;        // 0x150
    f32 mUnk154;        // 0x154
    f32 mUnk158;        // 0x158
    f32 mUnk15C;        // 0x15C
    f32 mUnk160;        // 0x160
    f32 mUnk164;        // 0x164
    bool mUnk168;       // 0x168
    bool mUnk169;       // 0x169
    bool mUnk16A;       // 0x16A
    bool mUnk16B;       // 0x16B
    bool mUnk16C;       // 0x16C
    bool mUnk16D;       // 0x16D
    bool mUnk16E;       // 0x16E
    bool mUnk16F;       // 0x16F
    bool mUnk170;       // 0x170
    bool mUnk171;       // 0x171
};

void ReadProps8A9D40(Props8A9D40* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008A9D40");

// 0x71008A9D40
void ReadProps8A9D40(Props8A9D40* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x270C5C15:
            ReadBool(&p->mUnk16E, in, scope);
            break;
        case 0xA08D7F04:
            ReadProps7FBC18(&p->mProps08, in, scope);
            break;
        case 0x73407EE7:
            ReadBool(&p->mUnk16C, in, scope);
            break;
        case 0xBE8F4529:
            ReadFloat(&p->mUnk148, in, scope);
            break;
        case 0xF4440D5E:
            ReadBool(&p->mUnk16F, in, scope);
            break;
        case 0x479C4AF2:
            ReadFloat(&p->mUnk14C, in, scope);
            break;
        case 0xC9DA6D33:
            ReadFloat(&p->mUnk160, in, scope);
            break;
        case 0xA8CFF785:
            ReadFloat(&p->mUnk150, in, scope);
            break;
        case 0x8F28D0E1:
            ReadBool(&p->mUnk170, in, scope);
            break;
        case 0x0D69E110:
            ReadBool(&p->mUnk16B, in, scope);
            break;
        case 0xD183CE71:
            ReadProps7FC2B0(&p->mProps98, in, scope);
            break;
        case 0x677609DF:
            ReadBool(&p->mUnk171, in, scope);
            break;
        case 0x3E4EB644:
            ReadBool(&p->mUnk16A, in, scope);
            break;
        case 0x41115E1C:
            ReadBool(&p->mUnk16D, in, scope);
            break;
        case 0xCA2E1F9C:
            Fn_710076EAF0(&p->mUnk88, in, scope);
            break;
        case 0x68C2E351:
            ReadBool(&p->mUnk168, in, scope);
            break;
        case 0xE985FEEE:
            ReadFloat(&p->mUnk154, in, scope);
            break;
        case 0xA76BBAED:
            ReadFloat(&p->mUnk164, in, scope);
            break;
        case 0x5DF0952C:
            ReadBool(&p->mUnk169, in, scope);
            break;
        case 0x316CF573:
            ReadFloat(&p->mUnk158, in, scope);
            break;
        case 0x4194B694:
            ReadFloat(&p->mUnk15C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

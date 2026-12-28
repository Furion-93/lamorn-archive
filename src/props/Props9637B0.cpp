// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void ReadSharedList7C3E40(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007C3E40");

struct Props9637B0 {
    IdAndGuid mIdGuid00;   // 0x00
    u8 _14[0x4];
    u8 mUnk18[0x108];      // 0x18
    IdAndGuid mIdGuid120;  // 0x120
    IdAndGuid mIdGuid134;  // 0x134
    u8 mUnk148[0x20];      // 0x148
    u8 mList168[0x20];     // 0x168
    IdAndGuid mIdGuid188;  // 0x188
    f32 mUnk19C;           // 0x19C
    f32 mUnk1A0;           // 0x1A0
    f32 mUnk1A4;           // 0x1A4
    u32 mUnk1A8;           // 0x1A8
    f32 mUnk1AC;           // 0x1AC
    f32 mUnk1B0;           // 0x1B0
    f32 mUnk1B4;           // 0x1B4
    bool mUnk1B8;          // 0x1B8
    bool mUnk1B9;          // 0x1B9
    bool mUnk1BA;          // 0x1BA
    bool mUnk1BB;          // 0x1BB
    bool mUnk1BC;          // 0x1BC
    bool mUnk1BD;          // 0x1BD
    bool mUnk1BE;          // 0x1BE
    bool mUnk1BF;          // 0x1BF
    bool mUnk1C0;          // 0x1C0
    bool mUnk1C1;          // 0x1C1
    bool mUnk1C2;          // 0x1C2
};

void ReadProps9637B0(Props9637B0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009637B0");

// 0x71009637B0
void ReadProps9637B0(Props9637B0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xB5560A82:
            ReadBool(&p->mUnk1BB, in, scope);
            break;
        case 0x949F310D:
            Fn_71006F2860(&p->mUnk148, in, scope);
            break;
        case 0x62CF7E5B:
            ReadFloat(&p->mUnk1A0, in, scope);
            break;
        case 0x9B6D3008:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x00149ADE:
            ReadFloat(&p->mUnk19C, in, scope);
            break;
        case 0x16795332:
            ReadFloat(&p->mUnk1A4, in, scope);
            break;
        case 0xAEBD4F9D:
            Fn_710034D318(&p->mUnk18, in, *(void* const*)&scope);
            break;
        case 0x87DE580E:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid134 = tmp;
            }
            break;
        case 0xCDB97A5D:
            ReadSharedList7C3E40(&p->mList168, in, scope);
            break;
        case 0xFD17582C:
            ReadFloat(&p->mUnk1AC, in, scope);
            break;
        case 0x7A6D5058:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid188 = tmp;
            }
            break;
        case 0x872DBA4D:
            ReadBool(&p->mUnk1BE, in, scope);
            break;
        case 0x27E3BBBF:
            ReadBool(&p->mUnk1BF, in, scope);
            break;
        case 0xBC384CB7:
            ReadBool(&p->mUnk1C1, in, scope);
            break;
        case 0x5210A022:
            ReadFloat(&p->mUnk1B4, in, scope);
            break;
        case 0x5D0B55C4:
            ReadBool(&p->mUnk1C0, in, scope);
            break;
        case 0xA8A81042:
            ReadBool(&p->mUnk1B8, in, scope);
            break;
        case 0x57C1C681:
            ReadLongValue(&p->mUnk1A8, in, scope);
            break;
        case 0x402DAEF5:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid120 = tmp;
            }
            break;
        case 0xCCFE196E:
            ReadBool(&p->mUnk1BD, in, scope);
            break;
        case 0x5593A87D:
            ReadBool(&p->mUnk1BA, in, scope);
            break;
        case 0xABE796B1:
            ReadBool(&p->mUnk1B9, in, scope);
            break;
        case 0x7F119858:
            ReadBool(&p->mUnk1C2, in, scope);
            break;
        case 0x081844FA:
            ReadBool(&p->mUnk1BC, in, scope);
            break;
        case 0x0DE6528B:
            ReadFloat(&p->mUnk1B0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props8A5CAC {
    u8 _00[0x8];
    StreamVec4 mUnk08;  // 0x08
    StreamVec4 mUnk18;  // 0x18
    StreamVec4 mUnk28;  // 0x28
    StreamVec4 mUnk38;  // 0x38
    StreamVec4 mUnk48;  // 0x48
    StreamVec3 mUnk58;  // 0x58
    StreamVec4 mUnk64;  // 0x64
    u32 mUnk74;         // 0x74
    u32 mUnk78;         // 0x78
    u32 mUnk7C;         // 0x7C
    bool mUnk80;        // 0x80
    bool mUnk81;        // 0x81
    bool mUnk82;        // 0x82
    bool mUnk83;        // 0x83
    bool mUnk84;        // 0x84
    bool mUnk85;        // 0x85
    bool mUnk86;        // 0x86
    bool mUnk87;        // 0x87
    bool mUnk88;        // 0x88
    bool mUnk89;        // 0x89
    bool mUnk8A;        // 0x8A
    bool mUnk8B;        // 0x8B
    bool mUnk8C;        // 0x8C
    bool mUnk8D;        // 0x8D
    bool mUnk8E;        // 0x8E
};

void ReadProps8A5CAC(Props8A5CAC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008A5CAC");

// 0x71008A5CAC
void ReadProps8A5CAC(Props8A5CAC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x7A77A3DA:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xB4FA4AC1:
            ReadBool(&p->mUnk85, in, scope);
            break;
        case 0x5D23FCE1:
            ReadBool(&p->mUnk89, in, scope);
            break;
        case 0xA118CEE5:
            ReadLongValue(&p->mUnk78, in, scope);
            break;
        case 0x58DB20E0:
            ReadBool(&p->mUnk8C, in, scope);
            break;
        case 0xD87F57DC:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        case 0x5DB6554A:
            ReadBool(&p->mUnk80, in, scope);
            break;
        case 0xF069B2EF:
            ReadBool(&p->mUnk88, in, scope);
            break;
        case 0xF5A2B06D:
            ReadBool(&p->mUnk8E, in, scope);
            break;
        case 0x50210615:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk48 = tmp;
            }
            break;
        case 0xF3281BF4:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk64 = tmp;
            }
            break;
        case 0x50AE96D1:
            ReadBool(&p->mUnk8D, in, scope);
            break;
        case 0x7A9B92AC:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk18 = tmp;
            }
            break;
        case 0xD2F60707:
            ReadBool(&p->mUnk86, in, scope);
            break;
        case 0xFF355AA0:
            ReadBool(&p->mUnk84, in, scope);
            break;
        case 0xE06A06D5:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk58 = tmp;
            }
            break;
        case 0xE2A37113:
            ReadBool(&p->mUnk87, in, scope);
            break;
        case 0x58F5CB19:
            ReadBool(&p->mUnk8A, in, scope);
            break;
        case 0x3F7185DB:
            ReadLongValue(&p->mUnk74, in, scope);
            break;
        case 0xA3B45B24:
            ReadBool(&p->mUnk83, in, scope);
            break;
        case 0x6F229559:
            ReadBool(&p->mUnk8B, in, scope);
            break;
        case 0xDBED097D:
            ReadLongValue(&p->mUnk7C, in, scope);
            break;
        case 0x1C39BE74:
            ReadBool(&p->mUnk81, in, scope);
            break;
        case 0x3408783A:
            ReadBool(&p->mUnk82, in, scope);
            break;
        case 0xF9379AA1:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk38 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

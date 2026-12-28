// Property block loader (u16 count, then id, size, value; unknown ids are skipped) for an object with
// five GUIDs, an id+GUID pair, a curve (read into a temporary, then moved), float properties,
// words and flags. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props776234 {
    StreamGuid mGuid00;   // 0x00
    StreamGuid mGuid10;   // 0x10
    StreamGuid mGuid20;   // 0x20
    StreamGuid mGuid30;   // 0x30
    StreamGuid mGuid40;   // 0x40
    IdAndGuid mIdGuid50;  // 0x50
    StreamCurve mCurve;   // 0x68
    f32 mUnk98;           // 0x98
    f32 mUnk9C;           // 0x9C
    f32 mUnkA0;           // 0xA0
    f32 mUnkA4;           // 0xA4
    f32 mUnkA8;           // 0xA8
    f32 mUnkAC;           // 0xAC
    u32 mUnkB0;           // 0xB0
    f32 mUnkB4;           // 0xB4
    f32 mUnkB8;           // 0xB8
    f32 mUnkBC;           // 0xBC
    u32 mUnkC0;           // 0xC0
    u32 mUnkC4;           // 0xC4
    f32 mUnkC8;           // 0xC8
    f32 mUnkCC;           // 0xCC
    f32 mUnkD0;           // 0xD0
    bool mUnkD4;          // 0xD4
    bool mUnkD5;          // 0xD5
    bool mUnkD6;          // 0xD6
};

void ReadProps776234(Props776234* p, CInputStream& in, const LooseDataScope& scope);  // 0x7100776234

// M: compiler output differs (case order, register use); behaviour checked with equiv.py
// 0x7100776234
void ReadProps776234(Props776234* p, CInputStream& in, const LooseDataScope& scope) {
    for (u16 n = in.ReadShortInline(); n != 0; n--) {
        u32 id = in.ReadLongInline();
        u16 size = in.ReadShortInline();
        switch (id) {
        case 0xCB9FD529: {
            StreamGuid g;
            ReadGuid(&g, &in);
            p->mGuid20 = g;
            break;
        }
        case 0xFEE3BDFB: {
            StreamGuid g;
            ReadGuid(&g, &in);
            p->mGuid00 = g;
            break;
        }
        case 0x039BF461: {
            StreamGuid g;
            ReadGuid(&g, &in);
            p->mGuid30 = g;
            break;
        }
        case 0x5A0E88A5: {
            StreamGuid g;
            ReadGuid(&g, &in);
            p->mGuid40 = g;
            break;
        }
        case 0x05F60C5F: {
            StreamGuid g;
            ReadGuid(&g, &in);
            p->mGuid10 = g;
            break;
        }
        case 0x5DA09F84: {
            IdAndGuid v;
            ReadIdAndGuid(&v, in);
            p->mIdGuid50 = v;
            break;
        }
        case 0x8C89244E: {
            StreamCurve tmp;
            ReadCurve(&tmp, &in, nullptr);
            MoveCurveFree(&p->mCurve, &tmp);
            break;
        }
        case 0x0D82A088:
            p->mUnkB0 = in.ReadLongInline();
            break;
        case 0x1A2DB8A0:
            p->mUnkC0 = in.ReadLongInline();
            break;
        case 0xA1F5FEF1:
            p->mUnkC4 = in.ReadLongInline();
            break;
        case 0x50D9369F:
            ReadBool(&p->mUnkD4, in, scope);
            break;
        case 0xB9316665:
            ReadBool(&p->mUnkD5, in, scope);
            break;
        case 0xAF7A2084:
            ReadBool(&p->mUnkD6, in, scope);
            break;
        case 0x294D591F:
            ReadFloat(&p->mUnk98, in, scope);
            break;
        case 0x5553D759:
            ReadFloat(&p->mUnk9C, in, scope);
            break;
        case 0x2455DC32:
            ReadFloat(&p->mUnkA0, in, scope);
            break;
        case 0x89F28DEE:
            ReadFloat(&p->mUnkA4, in, scope);
            break;
        case 0x974B700C:
            ReadFloat(&p->mUnkA8, in, scope);
            break;
        case 0xC968C89F:
            ReadFloat(&p->mUnkAC, in, scope);
            break;
        case 0x8FD75D69:
            ReadFloat(&p->mUnkB4, in, scope);
            break;
        case 0x02398864:
            ReadFloat(&p->mUnkB8, in, scope);
            break;
        case 0x0B818641:
            ReadFloat(&p->mUnkBC, in, scope);
            break;
        case 0x5B71747E:
            ReadFloat(&p->mUnkC8, in, scope);
            break;
        case 0xA4FA83D8:
            ReadFloat(&p->mUnkCC, in, scope);
            break;
        case 0x8872302B:
            ReadFloat(&p->mUnkD0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

// Property block loader (u16 count, then id, size, value; unknown ids are skipped) for an object with
// an asset id, a curve (read into a temporary, then moved), float properties, words and a flag.
// Names are guesses.
#include "stream/PropertyCurve.h"

struct Props775C48 {
    StreamGuid mAsset;   // 0x00
    StreamCurve mCurve;  // 0x10
    f32 mUnk40;          // 0x40
    f32 mUnk44;          // 0x44
    u32 mUnk48;          // 0x48
    u32 mUnk4C;          // 0x4C
    u32 mUnk50;          // 0x50
    u32 mUnk54;          // 0x54
    f32 mUnk58;          // 0x58
    bool mUnk5C;         // 0x5C
};

void ReadProps775C48(Props775C48* p, CInputStream& in, const LooseDataScope& scope);  // 0x7100775C48

// M: compiler output differs (case order, register use); behaviour checked with equiv.py
// 0x7100775C48
void ReadProps775C48(Props775C48* p, CInputStream& in, const LooseDataScope& scope) {
    for (u16 n = in.ReadShortInline(); n != 0; n--) {
        u32 id = in.ReadLongInline();
        u16 size = in.ReadShortInline();
        switch (id) {
        case 0x2230086B: {
            StreamCurve tmp;
            ReadCurve(&tmp, &in, nullptr);
            MoveCurve(&p->mCurve, &tmp);
            break;
        }
        case 0x954CA8C9:
            p->mUnk50 = in.ReadLongInline();
            break;
        case 0xA2EEA2E3:
            p->mUnk48 = in.ReadLongInline();
            break;
        case 0x3077D85A:
            p->mUnk4C = in.ReadLongInline();
            break;
        case 0xF4D64289:
            p->mUnk54 = in.ReadLongInline();
            break;
        case 0xD1A57116:
            ReadFloat(&p->mUnk44, in, scope);
            break;
        case 0x37097487:
            ReadFloat(&p->mUnk58, in, scope);
            break;
        case 0x42E38AC0:
            ReadFloat(&p->mUnk40, in, scope);
            break;
        case 0x7B90BBB8:
            ReadBool(&p->mUnk5C, in, scope);
            break;
        case 0x98D87C4A: {
            StreamGuid a;
            ReadAssetId(&a, in);
            p->mAsset = a;
            break;
        }
        default:
            in.Skip(size);
            break;
        }
    }
}

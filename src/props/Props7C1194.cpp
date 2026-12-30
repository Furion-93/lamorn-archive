// Property block loader (u16 count, then id, size, value; unknown ids are skipped) for an object with
// two asset ids, two four-word values, a curve (read into a temporary, then moved), two nested
// property blocks, float properties, words and a flag. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props7C18384 {
    u8 _00[0x10];
};
struct Props7C1A144 {
    u8 _00[0xC];
};
void LoadProps7C1838(Props7C18384* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_ZN11Props7C18384LoadER12CInputStreamRK14LooseDataScope");  // 0x71007C1838
void LoadProps7C1A14(Props7C1A144* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_ZN11Props7C1A144LoadER12CInputStreamRK14LooseDataScope");  // 0x71007C1A14

struct Props7C1194 {
    u8 _00[8];
    StreamGuid mAsset08;  // 0x08
    StreamVec4 mWords18;  // 0x18
    StreamGuid mAsset28;  // 0x28
    StreamVec4 mWords38;  // 0x38
    StreamCurve mCurve;   // 0x48
    Props7C1A144 mSub78;  // 0x78
    Props7C18384 mSub84;  // 0x84
    u32 mUnk94;           // 0x94
    u32 mUnk98;           // 0x98
    u32 mUnk9C;           // 0x9C
    u32 mUnkA0;           // 0xA0
    f32 mUnkA4;           // 0xA4
    f32 mUnkA8;           // 0xA8
    f32 mUnkAC;           // 0xAC
    f32 mUnkB0;           // 0xB0
    f32 mUnkB4;           // 0xB4
    f32 mUnkB8;           // 0xB8
    f32 mUnkBC;           // 0xBC
    bool mUnkC0;          // 0xC0
};

void ReadProps7C1194(Props7C1194* p, CInputStream& in, const LooseDataScope& scope);  // 0x71007C1194

// M: compiler output differs (case order, register use); behaviour checked with equiv.py
// 0x71007C1194
void ReadProps7C1194(Props7C1194* p, CInputStream& in, const LooseDataScope& scope) {
    for (u16 n = in.ReadShortInline(); n != 0; n--) {
        u32 id = in.ReadLongInline();
        u16 size = in.ReadShortInline();
        switch (id) {
        case 0xF259966E:
            p->mUnk94 = in.ReadLongInline();
            break;
        case 0xBF9B3481:
            p->mUnkA0 = in.ReadLongInline();
            break;
        case 0x33CD9D58:
            p->mUnk98 = in.ReadLongInline();
            break;
        case 0x9C1E9F8F:
            p->mUnk9C = in.ReadLongInline();
            break;
        case 0x8EFD902B:
            LoadProps7C1838(&p->mSub84, in, scope);
            break;
        case 0xAC68C5AE:
            LoadProps7C1A14(&p->mSub78, in, scope);
            break;
        case 0x3029E6AA: {
            StreamVec4 v;
            ReadVec4(&v, in);
            p->mWords38 = v;
            break;
        }
        case 0xDAC710D4: {
            StreamVec4 v;
            ReadVec4(&v, in);
            p->mWords18 = v;
            break;
        }
        case 0x7BC5EF27: {
            StreamCurve tmp;
            ReadCurve(&tmp, &in, nullptr);
            MoveCurveFree(&p->mCurve, &tmp);
            break;
        }
        case 0xC887AA91: {
            StreamGuid a;
            ReadAssetId(&a, in);
            p->mAsset28 = a;
            break;
        }
        case 0x766935A4: {
            StreamGuid a;
            ReadAssetId(&a, in);
            p->mAsset08 = a;
            break;
        }
        case 0xE3B56CAB:
            ReadBool(&p->mUnkC0, in, scope);
            break;
        case 0xE020E7C4:
            ReadFloat(&p->mUnkA4, in, scope);
            break;
        case 0xF9203C93:
            ReadFloat(&p->mUnkA8, in, scope);
            break;
        case 0x2074D13D:
            ReadFloat(&p->mUnkAC, in, scope);
            break;
        case 0x22096751:
            ReadFloat(&p->mUnkB0, in, scope);
            break;
        case 0x95E259B4:
            ReadFloat(&p->mUnkB4, in, scope);
            break;
        case 0xDD36A237:
            ReadFloat(&p->mUnkB8, in, scope);
            break;
        case 0x726FB2C5:
            ReadFloat(&p->mUnkBC, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

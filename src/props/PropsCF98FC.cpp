// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps599F00(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps599F00P11Props599F00R12CInputStream");

struct PropsCF98FC {
    u8 _00[0x8];
    u8 mProps08[0x18];       // 0x08
    StreamString mString20;  // 0x20
    f32 mUnk38;              // 0x38
    f32 mUnk3C;              // 0x3C
    bool mUnk40;             // 0x40
    bool mUnk41;             // 0x41
    bool mUnk42;             // 0x42
    bool mUnk43;             // 0x43
    bool mUnk44;             // 0x44
};

void ReadPropsCF98FC(PropsCF98FC* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100CF98FC
void ReadPropsCF98FC(PropsCF98FC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x1B9704B1:
            ReadProps599F00(&p->mProps08, in, scope);
            break;
        case 0xB24993A8:
            ReadBool(&p->mUnk40, in, scope);
            break;
        case 0x4E3F714B:
            ReadBool(&p->mUnk43, in, scope);
            break;
        case 0x6117444A:
            ReadString(&p->mString20, in, scope);
            break;
        case 0x1409EAD4:
            ReadFloat(&p->mUnk3C, in, scope);
            break;
        case 0x4FE8CE9C:
            ReadBool(&p->mUnk42, in, scope);
            break;
        case 0x096A031D:
            ReadFloat(&p->mUnk38, in, scope);
            break;
        case 0x3DA29CBE:
            ReadBool(&p->mUnk44, in, scope);
            break;
        case 0x9A873DF2:
            ReadBool(&p->mUnk41, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

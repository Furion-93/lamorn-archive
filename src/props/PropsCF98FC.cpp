// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps599F00(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps599F00P11Props599F00R12CInputStream");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob24 {
    u8 mData[24];
};

struct PropsCF98FC {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob24 mUnk20;  // 0x20
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob1 mUnk40;  // 0x40
    Blob1 mUnk41;  // 0x41
    Blob1 mUnk42;  // 0x42
    Blob1 mUnk43;  // 0x43
    Blob1 mUnk44;  // 0x44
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
            Fn_ReadProps599F00(&p->mUnk08, in, scope);
            break;
        case 0xB24993A8:
            Fn_ReadBool(&p->mUnk40, in, scope);
            break;
        case 0x4E3F714B:
            Fn_ReadBool(&p->mUnk43, in, scope);
            break;
        case 0x6117444A:
            Fn_ReadStringRefInto3E4060(&p->mUnk20, in, scope);
            break;
        case 0x1409EAD4:
            Fn_ReadProperty(&p->mUnk3C, in, scope);
            break;
        case 0x4FE8CE9C:
            Fn_ReadBool(&p->mUnk42, in, scope);
            break;
        case 0x096A031D:
            Fn_ReadProperty(&p->mUnk38, in, scope);
            break;
        case 0x3DA29CBE:
            Fn_ReadBool(&p->mUnk44, in, scope);
            break;
        case 0x9A873DF2:
            Fn_ReadBool(&p->mUnk41, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

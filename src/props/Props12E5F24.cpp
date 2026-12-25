// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob44 {
    u8 mData[44];
};

struct Props12E5F24 {
    u8 mPadUnk00[0x8];
    Blob44 mUnk08;  // 0x08
    Blob20 mUnk34;  // 0x34
    Blob20 mUnk48;  // 0x48
    Blob8 mUnk5C;  // 0x5C
    Blob8 mUnk64;  // 0x64
    Blob8 mUnk6C;  // 0x6C
    Blob8 mUnk74;  // 0x74
    Blob8 mUnk7C;  // 0x7C
    Blob4 mUnk84;  // 0x84
    Blob4 mUnk88;  // 0x88
    Blob4 mUnk8C;  // 0x8C
    Blob4 mUnk90;  // 0x90
    Blob4 mUnk94;  // 0x94
    Blob1 mUnk98;  // 0x98
};

void Fn_71012E5F24(Props12E5F24* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012E5F24");

// 0x71012E5F24
void Fn_71012E5F24(Props12E5F24* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD149FF08:
            Fn_ReadProperty(&p->mUnk88, in, scope);
            break;
        case 0x332B4832:
            Fn_ReadProperties450F94(&p->mUnk5C, in, scope);
            break;
        case 0xC56B5541:
            Fn_ReadProperty(&p->mUnk98, in, scope);
            break;
        case 0x1E951E09:
            Fn_ReadProperty(&p->mUnk84, in, scope);
            break;
        case 0xDB2DFC2F:
            Fn_ReadProperty(&p->mUnk90, in, scope);
            break;
        case 0x694B1979:
            Fn_ReadProperties450F94(&p->mUnk6C, in, scope);
            break;
        case 0xC573A87E:
            Fn_ReadProperties450F94(&p->mUnk74, in, scope);
            break;
        case 0x30A4150E:
            Fn_ReadProperty(&p->mUnk8C, in, scope);
            break;
        case 0xA7EB2BCE:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk34 = tmp;
            }
            break;
        case 0xA821B41E:
            Fn_ReadProperties5D78BC(&p->mUnk08, in, scope);
            break;
        case 0x09530C53:
            Fn_ReadProperties450F94(&p->mUnk7C, in, scope);
            break;
        case 0x1E150FA2:
            Fn_ReadProperty(&p->mUnk94, in, scope);
            break;
        case 0xD6E85544:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk48 = tmp;
            }
            break;
        case 0x437E8B0E:
            Fn_ReadProperties450F94(&p->mUnk64, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_710069AFC0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710069AFC0");
u32 Fn_7100AAC170(CInputStream& in) __asm__("Fn_7100AAC170");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob128 {
    u8 mData[128];
};

struct PropsAABE58 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob128 mUnk18;  // 0x18
    Blob128 mUnk98;  // 0x98
    Blob4 mUnk118;  // 0x118
    Blob4 mUnk11C;  // 0x11C
    Blob4 mUnk120;  // 0x120
    Blob4 mUnk124;  // 0x124
    u32 mUnk128;  // 0x128
    Blob4 mUnk12C;  // 0x12C
    Blob4 mUnk130;  // 0x130
    Blob4 mUnk134;  // 0x134
    Blob4 mUnk138;  // 0x138
    Blob4 mUnk13C;  // 0x13C
    Blob1 mUnk140;  // 0x140
    Blob1 mUnk141;  // 0x141
    Blob1 mUnk142;  // 0x142
    Blob1 mUnk143;  // 0x143
    Blob1 mUnk144;  // 0x144
    Blob1 mUnk145;  // 0x145
};

void Fn_7100AABE58(PropsAABE58* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AABE58");

// 0x7100AABE58
void Fn_7100AABE58(PropsAABE58* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x02C93DA6:
            Fn_ReadProperty(&p->mUnk130, in, scope);
            break;
        case 0xB5296EA6:
            Fn_ReadProperty(&p->mUnk134, in, scope);
            break;
        case 0x56E9AF60:
            Fn_71005BA474(&p->mUnk18, in, scope);
            break;
        case 0xD954FE6C:
            Fn_710069AFC0(&p->mUnk08, in, scope);
            break;
        case 0xB66DBE69:
            Fn_71005BA474(&p->mUnk98, in, scope);
            break;
        case 0x4478E3E6:
            Fn_ReadProperty(&p->mUnk120, in, scope);
            break;
        case 0x6106E172:
            p->mUnk128 = Fn_7100AAC170(in);
            break;
        case 0xE6024A27:
            Fn_ReadBool(&p->mUnk144, in, scope);
            break;
        case 0x4A79070D:
            Fn_ReadProperty(&p->mUnk138, in, scope);
            break;
        case 0xF95587EE:
            Fn_ReadBool(&p->mUnk140, in, scope);
            break;
        case 0xD7118010:
            Fn_ReadBool(&p->mUnk143, in, scope);
            break;
        case 0xBB74535A:
            Fn_ReadProperty(&p->mUnk118, in, scope);
            break;
        case 0xA663E8B2:
            Fn_ReadProperty(&p->mUnk11C, in, scope);
            break;
        case 0x93953C7B:
            Fn_ReadProperty(&p->mUnk12C, in, scope);
            break;
        case 0x0AF7576C:
            Fn_ReadBool(&p->mUnk142, in, scope);
            break;
        case 0xFBE04004:
            Fn_ReadBool(&p->mUnk141, in, scope);
            break;
        case 0x34EFB4F9:
            Fn_ReadBool(&p->mUnk145, in, scope);
            break;
        case 0x7ECC4D9B:
            Fn_ReadProperty(&p->mUnk13C, in, scope);
            break;
        case 0xE2696F5A:
            Fn_ReadProperty(&p->mUnk124, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

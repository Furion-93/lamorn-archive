// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_710072B720(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710072B720");
u32 ReadEnum72B8C0(CInputStream& in) __asm__("Fn_710072B8C0");
u32 ReadEnum5E5040(CInputStream& in) __asm__("_Z14ReadEnum5E5040R12CInputStream");
u32 ReadEnum6DD4E0(CInputStream& in) __asm__("_Z14ReadEnum6DD4E0R12CInputStream");

struct Props72B394 {
    u8 _00[0x8];
    u8 mUnk08[0x10];    // 0x08
    u8 mProps18[0x80];  // 0x18
    f32 mUnk98;         // 0x98
    u32 mEnum9C;        // 0x9C
    u32 mEnumA0;        // 0xA0
    u32 mEnumA4;        // 0xA4
    f32 mUnkA8;         // 0xA8
    f32 mUnkAC;         // 0xAC
    f32 mUnkB0;         // 0xB0
    bool mUnkB4;        // 0xB4
    bool mUnkB5;        // 0xB5
    bool mUnkB6;        // 0xB6
    bool mUnkB7;        // 0xB7
    bool mUnkB8;        // 0xB8
    bool mUnkB9;        // 0xB9
    bool mUnkBA;        // 0xBA
    bool mUnkBB;        // 0xBB
    bool mUnkBC;        // 0xBC
};

void ReadProps72B394(Props72B394* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710072B394");

// 0x710072B394
void ReadProps72B394(Props72B394* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x7B7CA3F0:
            ReadBool(&p->mUnkB6, in, scope);
            break;
        case 0x8D5D9830:
            ReadBool(&p->mUnkB4, in, scope);
            break;
        case 0xE237769A:
            ReadBool(&p->mUnkBA, in, scope);
            break;
        case 0x57541D0D:
            p->mEnum9C = ReadEnum6DD4E0(in);
            break;
        case 0xBBA004A2:
            ReadBool(&p->mUnkB7, in, scope);
            break;
        case 0x1F1346C6:
            Fn_710072B720(&p->mUnk08, in, scope);
            break;
        case 0xED962BF9:
            ReadFloat(&p->mUnk98, in, scope);
            break;
        case 0x40169459:
            ReadProps5BA474(&p->mProps18, in, scope);
            break;
        case 0xF38EC328:
            ReadBool(&p->mUnkBB, in, scope);
            break;
        case 0x74E9ECCD:
            ReadBool(&p->mUnkB8, in, scope);
            break;
        case 0x8DF452E9:
            ReadBool(&p->mUnkBC, in, scope);
            break;
        case 0xD90B1717:
            ReadBool(&p->mUnkB9, in, scope);
            break;
        case 0x6DF3561C:
            ReadFloat(&p->mUnkA8, in, scope);
            break;
        case 0xA4B88473:
            ReadFloat(&p->mUnkB0, in, scope);
            break;
        case 0x10BF4DE3:
            p->mEnumA0 = ReadEnum5E5040(in);
            break;
        case 0xA056F106:
            ReadBool(&p->mUnkB5, in, scope);
            break;
        case 0xA4755CF9:
            p->mEnumA4 = ReadEnum72B8C0(in);
            break;
        case 0xAAB29860:
            ReadFloat(&p->mUnkAC, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

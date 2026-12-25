// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob264 {
    u8 mData[264];
};

struct Props7C9598 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob264 mUnk28;  // 0x28
    Blob32 mUnk130;  // 0x130
    Blob264 mUnk150;  // 0x150
    Blob4 mUnk258;  // 0x258
    Blob4 mUnk25C;  // 0x25C
    Blob4 mUnk260;  // 0x260
    Blob1 mUnk264;  // 0x264
    Blob1 mUnk265;  // 0x265
    Blob1 mUnk266;  // 0x266
};

void Fn_71007C9598(Props7C9598* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007C9598");

// 0x71007C9598
void Fn_71007C9598(Props7C9598* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xFBF1CC6C:
            Fn_ReadBool(&p->mUnk265, in, scope);
            break;
        case 0xD71A260C:
            Fn_ReadBool(&p->mUnk264, in, scope);
            break;
        case 0x47309B62:
            Fn_710034D318(&p->mUnk150, in, *(void* const*)&scope);
            break;
        case 0xF093C583:
            Fn_ReadBool(&p->mUnk266, in, scope);
            break;
        case 0xC9E068B5:
            Fn_710034D318(&p->mUnk28, in, *(void* const*)&scope);
            break;
        case 0x3E853FD9:
            Fn_ReadProperty(&p->mUnk258, in, scope);
            break;
        case 0x60BB844A:
            Fn_71006F2860(&p->mUnk08, in, scope);
            break;
        case 0xF633EC06:
            Fn_71006F2860(&p->mUnk130, in, scope);
            break;
        case 0x8EED5132:
            Fn_ReadProperty(&p->mUnk25C, in, scope);
            break;
        case 0x53CC437C:
            Fn_ReadProperty(&p->mUnk260, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

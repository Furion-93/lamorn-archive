// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710053AAFC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053AAFC");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob880 {
    u8 mData[880];
};

struct Props53A160 {
    Blob880 mUnk00;  // 0x00
    Blob880 mUnk370;  // 0x370
    u32 mUnk6E0;  // 0x6E0
    Blob1 mUnk6E4;  // 0x6E4
    Blob1 mUnk6E5;  // 0x6E5
    bool mUnk6E6;  // 0x6E6
};

void ReadProps53A160(Props53A160* p, CInputStream& in, const LooseDataScope& scope);

// 0x710053A160
void ReadProps53A160(Props53A160* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xBB99E59D:
            Fn_710053AAFC(&p->mUnk00, in, scope);
            break;
        case 0x3C36F175:
            p->mUnk6E6 = ReadBoolHot(in);
            break;
        case 0x185A0583:
            p->mUnk6E0 = ReadLongHot(in);
            break;
        case 0xD144AEE0:
            Fn_ReadBool(&p->mUnk6E5, in, scope);
            break;
        case 0x563B28A1:
            Fn_710053AAFC(&p->mUnk370, in, scope);
            break;
        case 0xC288F33C:
            Fn_ReadBool(&p->mUnk6E4, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

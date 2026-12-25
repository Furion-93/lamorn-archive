// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "game/EnumMap.h"
#include "stream/ReadHot.h"

struct LooseDataScope;
u8 Fn_710048BC00(CInputStream& in) __asm__("Fn_710048BC00");
void Fn_ReadProperties489EAC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties489EACP16Properties489EACR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps489D7C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps489D7CP11Props489D7CR12CInputStreamRK14LooseDataScope");
extern const EnumMapEntry kEnum13D4FA8[5] __asm__("g_71013D4FA8");  // 0x71013D4FA8

struct Blob8 {
    u8 mData[8];
};
struct Blob12 {
    u8 mData[12];
};

struct Props48AEB8 {
    Blob8 mUnk00;  // 0x00
    Blob12 mUnk08;  // 0x08
    u8 mUnk14;  // 0x14
    u8 mPadUnk15[0x3];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    bool mUnk1D;  // 0x1D
};

void Fn_710048AEB8(Props48AEB8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710048AEB8");

// 0x710048AEB8
void Fn_710048AEB8(Props48AEB8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xC49A9AF6:
            p->mUnk1D = ReadBoolHot(in);
            break;
        case 0x52EBF0C3:
            Fn_ReadProps489D7C(&p->mUnk00, in, scope);
            break;
        case 0xD912BDCD:
            p->mUnk14 = LookupEnum(kEnum13D4FA8, ReadLongHot(in), 4);
            break;
        case 0x0717E617:
            Fn_ReadProperties489EAC(&p->mUnk08, in, scope);
            break;
        case 0xDBCE7BF2:
            p->mUnk18 = ReadLongHot(in);
            break;
        case 0xB387DE15:
            p->mUnk1C = Fn_710048BC00(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

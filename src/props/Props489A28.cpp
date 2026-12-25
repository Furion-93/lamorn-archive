// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "game/EnumMap.h"
#include "stream/ReadHot.h"

struct LooseDataScope;
u8 Fn_710048BC00(CInputStream& in) __asm__("Fn_710048BC00");
void Fn_ReadProperties489EAC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties489EACP16Properties489EACR12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps489D7C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps489D7CP11Props489D7CR12CInputStreamRK14LooseDataScope");
extern const EnumMapEntry kEnum13D4FA8[5] __asm__("g_71013D4FA8");  // 0x71013D4FA8

struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob12 {
    u8 mData[12];
};

struct Props489A28 {
    Blob8 mUnk00;  // 0x00
    Blob12 mUnk08;  // 0x08
    u8 mUnk14;  // 0x14
    u8 mPadUnk15[0x3];
    Blob4 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    bool mUnk1D;  // 0x1D
};

void Fn_7100489A28(Props489A28* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100489A28");

// 0x7100489A28
void Fn_7100489A28(Props489A28* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xC21D10D8:
            Fn_ReadProps489D7C(&p->mUnk00, in, scope);
            break;
        case 0xDB363A7C:
            Fn_ReadProperties489EAC(&p->mUnk08, in, scope);
            break;
        case 0xA72136EA:
            p->mUnk1D = ReadBoolHot(in);
            break;
        case 0xF65B76FB:
            p->mUnk14 = LookupEnum(kEnum13D4FA8, ReadLongHot(in), 4);
            break;
        case 0x66576EC2:
            Fn_ReadProperty(&p->mUnk18, in, scope);
            break;
        case 0xBE7ED385:
            p->mUnk1C = Fn_710048BC00(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "game/EnumMap.h"
#include "stream/PropertyReaders.h"

u8 Fn_710048BC00(CInputStream& in) __asm__("Fn_710048BC00");
void ReadProperties489EAC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties489EACP16Properties489EACR12CInputStreamRK14LooseDataScope");
void ReadProps489D7C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps489D7CP11Props489D7CR12CInputStreamRK14LooseDataScope");
extern const EnumMapEntry kEnum13D4FA8[5] __asm__("g_71013D4FA8");  // 0x71013D4FA8

struct Props489A28 {
    u8 mProps00[0x8];  // 0x00
    u8 mProps08[0xC];  // 0x08
    u8 mUnk14;         // 0x14
    u8 _15[0x3];
    f32 mUnk18;        // 0x18
    u8 mUnk1C;         // 0x1C
    bool mUnk1D;       // 0x1D
};

void ReadProps489A28(Props489A28* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100489A28");

// 0x7100489A28
void ReadProps489A28(Props489A28* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xC21D10D8:
            ReadProps489D7C(&p->mProps00, in, scope);
            break;
        case 0xDB363A7C:
            ReadProperties489EAC(&p->mProps08, in, scope);
            break;
        case 0xA72136EA:
            p->mUnk1D = ReadBoolHot(in);
            break;
        case 0xF65B76FB:
            p->mUnk14 = LookupEnum(kEnum13D4FA8, ReadLongHot(in), 4);
            break;
        case 0x66576EC2:
            ReadFloat(&p->mUnk18, in, scope);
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

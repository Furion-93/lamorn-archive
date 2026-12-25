// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_7100428BB0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100428BB0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob264 {
    u8 mData[264];
};

struct PropsC55C38 {
    u8 mPadUnk00[0x8];
    Blob264 mUnk08;  // 0x08
    Blob16 mUnk110;  // 0x110
    bool mUnk120;  // 0x120
    Blob1 mUnk121;  // 0x121
};

void ReadPropsC55C38(PropsC55C38* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C55C38
void ReadPropsC55C38(PropsC55C38* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xC693BC69:
            Fn_7100428BB0(&p->mUnk110, in, scope);
            break;
        case 0x029F6CB4:
            p->mUnk120 = ReadBoolHot(in);
            break;
        case 0x0C0205C3:
            Fn_ReadBool(&p->mUnk121, in, scope);
            break;
        case 0x8D3F231D:
            Fn_710034D318(&p->mUnk08, in, *(void* const*)&scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

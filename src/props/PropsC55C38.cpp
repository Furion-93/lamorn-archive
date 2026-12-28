// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_7100428BB0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100428BB0");

struct PropsC55C38 {
    u8 _00[0x8];
    u8 mUnk08[0x108];  // 0x08
    u8 mUnk110[0x10];  // 0x110
    bool mUnk120;      // 0x120
    bool mUnk121;      // 0x121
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
            ReadBool(&p->mUnk121, in, scope);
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

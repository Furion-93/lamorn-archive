// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct Props884C88 {
    u8 _00[0x8];
    StreamString mUnk08;  // 0x08
    StreamString mUnk20;  // 0x20
    StreamString mUnk38;  // 0x38
    StreamString mUnk50;  // 0x50
    u8 mUnk68[0x8];       // 0x68
    u32 mUnk70;           // 0x70
    bool mUnk74;          // 0x74
};

void ReadProps884C88(Props884C88* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100884C88");

// 0x7100884C88
void ReadProps884C88(Props884C88* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xD60BCD25:
            ReadString(&p->mUnk08, in, scope);
            break;
        case 0x67FA0E61:
            ReadString(&p->mUnk20, in, scope);
            break;
        case 0x8F14F4FD:
            ReadBool(&p->mUnk74, in, scope);
            break;
        case 0x7F3BB8A2:
            ReadProperties450F94(&p->mUnk68, in, scope);
            break;
        case 0xCFF17E60:
            ReadString(&p->mUnk38, in, scope);
            break;
        case 0x65184CEE:
            ReadString(&p->mUnk50, in, scope);
            break;
        case 0xC3E74D3E:
            ReadLongValue(&p->mUnk70, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

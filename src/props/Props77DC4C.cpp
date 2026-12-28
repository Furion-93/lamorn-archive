// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710053A930(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053A930");
void Fn_710077DE90(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710077DE90");

struct Props77DC4C {
    u8 _00[0x8];
    StreamGuid mGuid08;      // 0x08
    u8 mUnk18[0x20];         // 0x18
    StreamString mString38;  // 0x38
    u8 mUnk50[0x20];         // 0x50
    bool mUnk70;             // 0x70
};

void ReadProps77DC4C(Props77DC4C* p, CInputStream& in, const LooseDataScope& scope);

// 0x710077DC4C
void ReadProps77DC4C(Props77DC4C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xF6E7C23B:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid08 = tmp;
            }
            break;
        case 0x5798F885:
            Fn_710077DE90(&p->mUnk18, in, scope);
            break;
        case 0x42734DD2:
            ReadBool(&p->mUnk70, in, scope);
            break;
        case 0x4D6FB17A:
            Fn_710053A930(&p->mUnk50, in, scope);
            break;
        case 0x9A62BD47:
            ReadString(&p->mString38, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

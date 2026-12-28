// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710072A010(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710072A010");

struct Props82A5AC {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;     // 0x08
    u8 _1C[0x4];
    u8 mUnk20[0x10];         // 0x20
    StreamString mString30;  // 0x30
    IdAndGuid mIdGuid48;     // 0x48
    bool mUnk5C;             // 0x5C
};

void ReadProps82A5AC(Props82A5AC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710082A5AC");

// 0x710082A5AC
void ReadProps82A5AC(Props82A5AC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x470892A5:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid48 = tmp;
            }
            break;
        case 0xCDEF2DB6:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0x8F4DFF63:
            Fn_710072A010(&p->mUnk20, in, scope);
            break;
        case 0xF581DBC1:
            ReadString(&p->mString30, in, scope);
            break;
        case 0x1B34551D:
            ReadBool(&p->mUnk5C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

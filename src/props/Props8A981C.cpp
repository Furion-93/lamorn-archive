// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArray8A9AB0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008A9AB0");

struct Props8A981C {
    IdAndGuid mIdGuid00;     // 0x00
    IdAndGuid mIdGuid14;     // 0x14
    u8 mArray28[0x20];       // 0x28
    StreamSharedRef mRef48;  // 0x48
    f32 mUnk58;              // 0x58
    f32 mUnk5C;              // 0x5C
    bool mUnk60;             // 0x60
    bool mUnk61;             // 0x61
};

void ReadProps8A981C(Props8A981C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008A981C");

// 0x71008A981C
void ReadProps8A981C(Props8A981C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x19505FF6:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid14 = tmp;
            }
            break;
        case 0x263E969F:
            ReadFloat(&p->mUnk58, in, scope);
            break;
        case 0x1A646AD8:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x8DE20293:
            ReadArray8A9AB0(&p->mArray28, in, scope);
            break;
        case 0xCB5AA3D3:
            ReadSharedRef(&p->mRef48, in, scope);
            break;
        case 0x610EBE43:
            ReadBool(&p->mUnk60, in, scope);
            break;
        case 0x6A5071C5:
            ReadBool(&p->mUnk61, in, scope);
            break;
        case 0x2F2BD8DE:
            ReadFloat(&p->mUnk5C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

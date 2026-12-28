// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 Fn_7101117960(CInputStream& in) __asm__("Fn_7101117960");
void Fn_71011DADB0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DADB0");

struct Props11DABEC {
    IdAndGuid mUnk00;  // 0x00
    IdAndGuid mUnk14;  // 0x14
    u8 mUnk28[0x20];   // 0x28
    u32 mUnk48;        // 0x48
    bool mUnk4C;       // 0x4C
    bool mUnk4D;       // 0x4D
    bool mUnk4E;       // 0x4E
};

void ReadProps11DABEC(Props11DABEC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DABEC");

// 0x71011DABEC
void ReadProps11DABEC(Props11DABEC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xFFE1F7BC:
            p->mUnk48 = Fn_7101117960(in);
            break;
        case 0xE04AE069:
            Fn_71011DADB0(&p->mUnk28, in, scope);
            break;
        case 0x68B2779A:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xEB0BA997:
            ReadBool(&p->mUnk4E, in, scope);
            break;
        case 0x93E287EF:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        case 0x4679AC13:
            ReadBool(&p->mUnk4D, in, scope);
            break;
        case 0xD8FD81C0:
            ReadBool(&p->mUnk4C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

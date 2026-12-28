// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 Fn_7101117960(CInputStream& in) __asm__("Fn_7101117960");
void ReadArray11DADB0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DADB0");

struct Props11DABEC {
    IdAndGuid mIdGuid00;  // 0x00
    IdAndGuid mIdGuid14;  // 0x14
    u8 mArray28[0x20];    // 0x28
    u32 mUnk48;           // 0x48
    bool mUnk4C;          // 0x4C
    bool mUnk4D;          // 0x4D
    bool mUnk4E;          // 0x4E
};

void ReadProps11DABEC(Props11DABEC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DABEC");

// 0x71011DABEC
[[gnu::cold]] void ReadProps11DABEC(Props11DABEC* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE04AE069:
            ReadArray11DADB0(&p->mArray28, in, scope);  // count 500
            break;
        case 0xD8FD81C0:
            ReadBool(&p->mUnk4C, in, scope);  // count 500
            break;
        case 0x4679AC13:
            ReadBool(&p->mUnk4D, in, scope);  // count 500
            break;
        case 0xEB0BA997:
            ReadBool(&p->mUnk4E, in, scope);  // count 500
            break;
        case 0xFFE1F7BC:
            p->mUnk48 = Fn_7101117960(in);  // count 500
            break;
        case 0x68B2779A:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);  // count 500
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x93E287EF:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);  // count 500
                p->mIdGuid14 = tmp;  // count 500
            }
            break;
        default:
            in.Skip(size);  // count 500
            break;
        }
    } while (--n != 0);
}

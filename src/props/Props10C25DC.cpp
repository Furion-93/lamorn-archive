// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_710092DD70(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710092DD70");

struct Props10C25DC {
    u8 _00[0x8];
    u8 mUnk08[0x10];  // 0x08
    u8 mUnk18[0x30];  // 0x18
    f32 mUnk48;       // 0x48
    bool mUnk4C;      // 0x4C
};

void ReadProps10C25DC(Props10C25DC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010C25DC");

// 0x71010C25DC
[[gnu::cold]] void ReadProps10C25DC(Props10C25DC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xDD9598F7:
            Fn_710092DD70(&p->mUnk08, in, scope);
            break;
        case 0xC61F6C3B:
            Fn_71004C7AD8(&p->mUnk18, in, scope);
            break;
        case 0x1C1E645E:
            ReadFloat(&p->mUnk48, in, scope);
            break;
        case 0x36C8F489:
            ReadBool(&p->mUnk4C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    } while (--n != 0);
}

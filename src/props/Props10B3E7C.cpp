// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");

struct Props10B3E7C {
    u8 _00[0x8];
    u8 mUnk08[0x30];      // 0x08
    u8 mUnk38[0x30];      // 0x38
    IdAndGuid mIdGuid68;  // 0x68
    f32 mUnk7C;           // 0x7C
    f32 mUnk80;           // 0x80
    f32 mUnk84;           // 0x84
    bool mUnk88;          // 0x88
};

void ReadProps10B3E7C(Props10B3E7C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010B3E7C");

// 0x71010B3E7C
[[gnu::cold]] void ReadProps10B3E7C(Props10B3E7C* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0xC2525656:
                Fn_71004C7AD8(&p->mUnk08, in, scope);  // count 1
                break;
            case 0x51E8E13A:
                {
                    IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);  // count 1
                    p->mIdGuid68 = tmp;  // count 1
                }
                break;
            case 0x102C1B38:
                Fn_71004C7AD8(&p->mUnk38, in, scope);  // count 1
                break;
            case 0xA131006C:
                ReadFloat(&p->mUnk7C, in, scope);  // count 1
                break;
            case 0x6787FDCC:
                ReadFloat(&p->mUnk80, in, scope);  // count 1
                break;
            case 0x0EEC1834:
                ReadFloat(&p->mUnk84, in, scope);  // count 1
                break;
            case 0x150D1C57:
                ReadBool(&p->mUnk88, in, scope);  // count 1
                break;
            default:
                in.Skip(size);  // count 1
                break;
            }
        } while (--n != 0);
    }
}

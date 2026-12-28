// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArray11D4000(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D4000");
u32 ReadEnum11D45C0(CInputStream& in) __asm__("Fn_71011D45C0");
void Fn_71011D4F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D4F94");

struct Props11D3E00 {
    IdAndGuid mIdGuid00;      // 0x00
    u8 _14[0x4];
    u8 mArray18[0x20];        // 0x18
    u8 mUnk38[0x88];          // 0x38
    u8 mUnkC0[0x88];          // 0xC0
    StreamSharedRef mRef148;  // 0x148
    u32 mEnum158;             // 0x158
    f32 mUnk15C;              // 0x15C
    bool mUnk160;             // 0x160
};

void ReadProps11D3E00(Props11D3E00* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D3E00");

// 0x71011D3E00
[[gnu::cold]] void ReadProps11D3E00(Props11D3E00* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x88BD4408:
            ReadArray11D4000(&p->mArray18, in, scope);  // count 1000
            break;  // count 1000
        case 0xA8DC8A4B:
            Fn_71011D4F94(&p->mUnk38, in, scope);  // count 1000
            break;  // count 1000
        case 0x4034C3B6:
            Fn_71011D4F94(&p->mUnkC0, in, scope);  // count 1000
            break;  // count 1000
        case 0x706C95DD:
            p->mEnum158 = ReadEnum11D45C0(in);  // count 1000
            break;  // count 1000
        case 0x33E76A54:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid00 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xA86D9793:
            ReadSharedRef(&p->mRef148, in, scope);  // count 1000
            break;  // count 1000
        case 0x0098DF4B:
            ReadFloat(&p->mUnk15C, in, scope);  // count 1000
            break;  // count 1000
        case 0xD8797BEC:
            ReadBool(&p->mUnk160, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 8
            break;  // count 8
        }
    }
}

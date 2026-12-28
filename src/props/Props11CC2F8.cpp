// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArray11CC510(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011CC510");
u32 ReadEnum11CCA10(CInputStream& in) __asm__("Fn_71011CCA10");
u32 ReadEnum46F4E0(CInputStream& in) __asm__("_Z14ReadEnum46F4E0R12CInputStream");

struct Props11CC2F8 {
    u8 mArray00[0x20];  // 0x00
    u32 mEnum20;        // 0x20
    u32 mUnk24;         // 0x24
    u32 mEnum28;        // 0x28
    f32 mUnk2C;         // 0x2C
    u32 mUnk30;         // 0x30
    u32 mUnk34;         // 0x34
    bool mUnk38;        // 0x38
    bool mUnk39;        // 0x39
    bool mUnk3A;        // 0x3A
};

void ReadProps11CC2F8(Props11CC2F8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011CC2F8");

// 0x71011CC2F8
[[gnu::cold]] void ReadProps11CC2F8(Props11CC2F8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x34D7D770:
            ReadArray11CC510(&p->mArray00, in, scope);  // count 10000
            break;  // count 10000
        case 0x2CE8D1E0:
            ReadLongValue(&p->mUnk24, in, scope);  // count 10000
            break;  // count 10000
        case 0x41ADDED9:
            ReadFloat(&p->mUnk2C, in, scope);  // count 10000
            break;  // count 10000
        case 0x2B9E638E:
            ReadLongValue(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0x5192CA68:
            ReadLongValue(&p->mUnk34, in, scope);  // count 10000
            break;  // count 10000
        case 0x1BAD5522:
            ReadBool(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0x828C21A4:
            p->mEnum28 = ReadEnum46F4E0(in);  // count 10000
            break;  // count 10000
        case 0x8E15BEEE:
            ReadBool(&p->mUnk39, in, scope);  // count 10000
            break;  // count 10000
        case 0x9B0424DE:
            p->mEnum20 = ReadEnum11CCA10(in);  // count 10000
            break;  // count 10000
        case 0xEBB5E400:
            ReadBool(&p->mUnk3A, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 2000
            break;  // count 2000
        }
    }
}

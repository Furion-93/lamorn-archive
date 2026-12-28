// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps84FC30(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710084FC30");
void ReadProps84FCF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710084FCF0");
void Fn_710084FE50(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710084FE50");

struct Props84F89C {
    u8 _00[0x8];
    u8 mUnk08[0x48];  // 0x08
    u8 mUnk50[0x48];  // 0x50
    u8 mUnk98[0x8];   // 0x98
    u8 mUnkA0[0x8];   // 0xA0
    u8 mUnkA8[0x8];   // 0xA8
    u8 mUnkB0[0x20];  // 0xB0
    f32 mUnkD0;       // 0xD0
    f32 mUnkD4;       // 0xD4
    f32 mUnkD8;       // 0xD8
    f32 mUnkDC;       // 0xDC
    f32 mUnkE0;       // 0xE0
    f32 mUnkE4;       // 0xE4
    f32 mUnkE8;       // 0xE8
    bool mUnkEC;      // 0xEC
    bool mUnkED;      // 0xED
    bool mUnkEE;      // 0xEE
    bool mUnkEF;      // 0xEF
    bool mUnkF0;      // 0xF0
};

void ReadProps84F89C(Props84F89C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710084F89C");

// 0x710084F89C
void ReadProps84F89C(Props84F89C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xB45958F0:
            ReadProps84FC30(&p->mUnkA8, in, scope);
            break;
        case 0x6D2EE98B:
            ReadProps84FC30(&p->mUnk98, in, scope);
            break;
        case 0x408486FC:
            ReadProps84FCF0(&p->mUnk08, in, scope);
            break;
        case 0x4775E0D3:
            ReadProps84FC30(&p->mUnkA0, in, scope);
            break;
        case 0x7BE9C036:
            ReadBool(&p->mUnkEC, in, scope);
            break;
        case 0x068EB0B2:
            ReadBool(&p->mUnkED, in, scope);
            break;
        case 0xA854119E:
            ReadProps84FCF0(&p->mUnk50, in, scope);
            break;
        case 0xC8EE6A16:
            Fn_710084FE50(&p->mUnkB0, in, scope);
            break;
        case 0xEE5CB877:
            ReadBool(&p->mUnkEE, in, scope);
            break;
        case 0x1F97EDBD:
            ReadFloat(&p->mUnkD4, in, scope);
            break;
        case 0xAA0C6073:
            ReadFloat(&p->mUnkD0, in, scope);
            break;
        case 0x78393680:
            ReadBool(&p->mUnkEF, in, scope);
            break;
        case 0x62C95CD1:
            ReadFloat(&p->mUnkE0, in, scope);
            break;
        case 0x2F50EEE0:
            ReadFloat(&p->mUnkDC, in, scope);
            break;
        case 0xDF5A1627:
            ReadFloat(&p->mUnkE4, in, scope);
            break;
        case 0x058E430E:
            ReadFloat(&p->mUnkD8, in, scope);
            break;
        case 0x9954EC72:
            ReadBool(&p->mUnkF0, in, scope);
            break;
        case 0x6E977B11:
            ReadFloat(&p->mUnkE8, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

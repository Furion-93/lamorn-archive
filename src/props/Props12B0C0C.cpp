// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100962F60(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100962F60");
void Fn_71012B1040(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012B1040");

struct Props12B0C0C {
    u8 _00[0x8];
    u8 mUnk08[0x10];  // 0x08
    u8 mUnk18[0x10];  // 0x18
    u8 mUnk28[0x10];  // 0x28
    u8 mUnk38[0x10];  // 0x38
    u8 mUnk48[0x10];  // 0x48
    u8 mUnk58[0x10];  // 0x58
    f32 mUnk68;       // 0x68
    f32 mUnk6C;       // 0x6C
    f32 mUnk70;       // 0x70
    f32 mUnk74;       // 0x74
    f32 mUnk78;       // 0x78
    f32 mUnk7C;       // 0x7C
    f32 mUnk80;       // 0x80
    f32 mUnk84;       // 0x84
    f32 mUnk88;       // 0x88
    f32 mUnk8C;       // 0x8C
    f32 mUnk90;       // 0x90
    f32 mUnk94;       // 0x94
    f32 mUnk98;       // 0x98
    f32 mUnk9C;       // 0x9C
    f32 mUnkA0;       // 0xA0
    f32 mUnkA4;       // 0xA4
    f32 mUnkA8;       // 0xA8
    f32 mUnkAC;       // 0xAC
    f32 mUnkB0;       // 0xB0
    f32 mUnkB4;       // 0xB4
    f32 mUnkB8;       // 0xB8
    bool mUnkBC;      // 0xBC
    bool mUnkBD;      // 0xBD
};

void ReadProps12B0C0C(Props12B0C0C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012B0C0C");

// 0x71012B0C0C
[[gnu::cold]] void ReadProps12B0C0C(Props12B0C0C* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x48C76907:
                Fn_71012B1040(&p->mUnk18, in, scope);  // count 1
                break;
            case 0xA212F070:
                ReadFloat(&p->mUnk78, in, scope);  // count 1
                break;
            case 0x14E552DD:
                ReadFloat(&p->mUnkB8, in, scope);  // count 1
                break;
            case 0xC09FC5CC:
                ReadFloat(&p->mUnkA0, in, scope);  // count 1
                break;
            case 0x95AE08DD:
                ReadFloat(&p->mUnkA8, in, scope);  // count 1
                break;
            case 0x04E31A32:
                ReadBool(&p->mUnkBC, in, scope);  // count 1
                break;
            case 0xBA52AAC0:
                ReadFloat(&p->mUnkB0, in, scope);  // count 1
                break;
            case 0x5E437B3B:
                ReadFloat(&p->mUnk98, in, scope);  // count 1
                break;
            case 0xA982413F:
                ReadFloat(&p->mUnk74, in, scope);  // count 1
                break;
            case 0x36795DC2:
                ReadFloat(&p->mUnkAC, in, scope);  // count 1
                break;
            case 0x6C564336:
                ReadFloat(&p->mUnkA4, in, scope);  // count 1
                break;
            case 0xE6A8824C:
                ReadFloat(&p->mUnk88, in, scope);  // count 1
                break;
            case 0x7D75A646:
                ReadFloat(&p->mUnk84, in, scope);  // count 1
                break;
            case 0x43C427E1:
                Fn_7100962F60(&p->mUnk48, in, scope);  // count 1
                break;
            case 0xA1635821:
                Fn_71012B1040(&p->mUnk08, in, scope);  // count 1
                break;
            case 0x10300178:
                ReadFloat(&p->mUnk70, in, scope);  // count 1
                break;
            case 0xBFE9E1C1:
                Fn_71012B1040(&p->mUnk38, in, scope);  // count 1
                break;
            case 0x873DDFE5:
                ReadFloat(&p->mUnk7C, in, scope);  // count 1
                break;
            case 0x8B9B9141:
                Fn_71012B1040(&p->mUnk28, in, scope);  // count 1
                break;
            case 0xF8B099B8:
                ReadFloat(&p->mUnk9C, in, scope);  // count 1
                break;
            case 0x013F0B36:
                ReadFloat(&p->mUnkB4, in, scope);  // count 1
                break;
            case 0xAADD6FD9:
                ReadFloat(&p->mUnk8C, in, scope);  // count 1
                break;
            case 0xAC82EE9E:
                ReadFloat(&p->mUnk6C, in, scope);  // count 1
                break;
            case 0x4F0842D7:
                Fn_7100962F60(&p->mUnk58, in, scope);  // count 1
                break;
            case 0xA7F9810D:
                ReadFloat(&p->mUnk80, in, scope);  // count 1
                break;
            case 0x1C09F86F:
                ReadBool(&p->mUnkBD, in, scope);  // count 1
                break;
            case 0xDB2480AA:
                ReadFloat(&p->mUnk90, in, scope);  // count 1
                break;
            case 0x78FBABAE:
                ReadFloat(&p->mUnk68, in, scope);  // count 1
                break;
            case 0x7D2ACFC9:
                ReadFloat(&p->mUnk94, in, scope);  // count 1
                break;
            default:
                in.Skip(size);  // count 1
                break;
            }
        } while (--n != 0);
    }
}

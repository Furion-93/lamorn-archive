// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100962F60(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100962F60");
void Fn_71012B1040(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012B1040");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};

struct Props12B0C0C {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob16 mUnk18;  // 0x18
    Blob16 mUnk28;  // 0x28
    Blob16 mUnk38;  // 0x38
    Blob16 mUnk48;  // 0x48
    Blob16 mUnk58;  // 0x58
    Blob4 mUnk68;  // 0x68
    Blob4 mUnk6C;  // 0x6C
    Blob4 mUnk70;  // 0x70
    Blob4 mUnk74;  // 0x74
    Blob4 mUnk78;  // 0x78
    Blob4 mUnk7C;  // 0x7C
    Blob4 mUnk80;  // 0x80
    Blob4 mUnk84;  // 0x84
    Blob4 mUnk88;  // 0x88
    Blob4 mUnk8C;  // 0x8C
    Blob4 mUnk90;  // 0x90
    Blob4 mUnk94;  // 0x94
    Blob4 mUnk98;  // 0x98
    Blob4 mUnk9C;  // 0x9C
    Blob4 mUnkA0;  // 0xA0
    Blob4 mUnkA4;  // 0xA4
    Blob4 mUnkA8;  // 0xA8
    Blob4 mUnkAC;  // 0xAC
    Blob4 mUnkB0;  // 0xB0
    Blob4 mUnkB4;  // 0xB4
    Blob4 mUnkB8;  // 0xB8
    Blob1 mUnkBC;  // 0xBC
    Blob1 mUnkBD;  // 0xBD
};

void Fn_71012B0C0C(Props12B0C0C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012B0C0C");

// 0x71012B0C0C
void Fn_71012B0C0C(Props12B0C0C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x48C76907:
            Fn_71012B1040(&p->mUnk18, in, scope);
            break;
        case 0xA212F070:
            Fn_ReadProperty(&p->mUnk78, in, scope);
            break;
        case 0x14E552DD:
            Fn_ReadProperty(&p->mUnkB8, in, scope);
            break;
        case 0xC09FC5CC:
            Fn_ReadProperty(&p->mUnkA0, in, scope);
            break;
        case 0x78FBABAE:
            Fn_ReadProperty(&p->mUnk68, in, scope);
            break;
        case 0x95AE08DD:
            Fn_ReadProperty(&p->mUnkA8, in, scope);
            break;
        case 0x04E31A32:
            Fn_ReadBool(&p->mUnkBC, in, scope);
            break;
        case 0xBA52AAC0:
            Fn_ReadProperty(&p->mUnkB0, in, scope);
            break;
        case 0x5E437B3B:
            Fn_ReadProperty(&p->mUnk98, in, scope);
            break;
        case 0xA982413F:
            Fn_ReadProperty(&p->mUnk74, in, scope);
            break;
        case 0x36795DC2:
            Fn_ReadProperty(&p->mUnkAC, in, scope);
            break;
        case 0xE6A8824C:
            Fn_ReadProperty(&p->mUnk88, in, scope);
            break;
        case 0x7D75A646:
            Fn_ReadProperty(&p->mUnk84, in, scope);
            break;
        case 0x43C427E1:
            Fn_7100962F60(&p->mUnk48, in, scope);
            break;
        case 0xA1635821:
            Fn_71012B1040(&p->mUnk08, in, scope);
            break;
        case 0x10300178:
            Fn_ReadProperty(&p->mUnk70, in, scope);
            break;
        case 0xBFE9E1C1:
            Fn_71012B1040(&p->mUnk38, in, scope);
            break;
        case 0x6C564336:
            Fn_ReadProperty(&p->mUnkA4, in, scope);
            break;
        case 0x873DDFE5:
            Fn_ReadProperty(&p->mUnk7C, in, scope);
            break;
        case 0x8B9B9141:
            Fn_71012B1040(&p->mUnk28, in, scope);
            break;
        case 0xF8B099B8:
            Fn_ReadProperty(&p->mUnk9C, in, scope);
            break;
        case 0x013F0B36:
            Fn_ReadProperty(&p->mUnkB4, in, scope);
            break;
        case 0xAADD6FD9:
            Fn_ReadProperty(&p->mUnk8C, in, scope);
            break;
        case 0xAC82EE9E:
            Fn_ReadProperty(&p->mUnk6C, in, scope);
            break;
        case 0x4F0842D7:
            Fn_7100962F60(&p->mUnk58, in, scope);
            break;
        case 0xA7F9810D:
            Fn_ReadProperty(&p->mUnk80, in, scope);
            break;
        case 0x1C09F86F:
            Fn_ReadBool(&p->mUnkBD, in, scope);
            break;
        case 0xDB2480AA:
            Fn_ReadProperty(&p->mUnk90, in, scope);
            break;
        case 0x7D2ACFC9:
            Fn_ReadProperty(&p->mUnk94, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}

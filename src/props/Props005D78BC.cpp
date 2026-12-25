// Property block reader with two id/GUID records and a bool (unknown tags are skipped). Names are
// guesses.
#include "game/InputStream.h"

struct LooseDataScope;
void ReadBool(bool* out, CInputStream* in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct StreamGuid5D78BC {
    u32 data1;
    u16 data2;
    u16 data3;
    u8 data4[8];
};

struct IdGuid16D604 {
    u32 mId;                 // 0x00
    StreamGuid5D78BC mGuid;  // 0x04
};

void ReadIdGuid16D604(IdGuid16D604* out, CInputStream& in);  // 0x710016D604

struct Properties5D78BC {
    IdGuid16D604 mUnk00;  // 0x00
    IdGuid16D604 mUnk14;  // 0x14
    bool mUnk28;          // 0x28
};

void ReadProperties5D78BC(Properties5D78BC* props, CInputStream& in, const LooseDataScope& scope);  // 0x71005D78BC

// 0x71005D78BC
// M: the original hoists the tag constants and &props->mUnk14 into callee-saved registers (like the other loaders)
void ReadProperties5D78BC(Properties5D78BC* props, CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0xEA24E54A: {
            IdGuid16D604 v;
            ReadIdGuid16D604(&v, in);
            props->mUnk00 = v;
            break;
        }
        case 0x489D73BF: {
            IdGuid16D604 v;
            ReadIdGuid16D604(&v, in);
            props->mUnk14 = v;
            break;
        }
        case 0x8215FC8B:
            ReadBool(&props->mUnk28, &in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}

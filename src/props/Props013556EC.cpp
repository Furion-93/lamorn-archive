// Property block reader (tag, size, value; unknown tags are skipped): floats, a bool, a vector, an
// id + GUID record and a nested block. Status M: the original computes the field addresses before the
// loop and keeps them on the stack (clang rematerializes them); see Props01348CD8.cpp. Names are guesses.
#include "game/InputStream.h"

struct StreamVec3 {
    u32 x, y, z;
};
void ReadVector3(StreamVec3* out, CInputStream* in);  // 0x710011F49C

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct StreamGuid {
    u32 data1;
    u16 data2;
    u16 data3;
    u8 data4[8];
};

struct IdGuid16D604 {
    u32 mId;           // 0x00
    StreamGuid mGuid;  // 0x04
};

void ReadIdGuid16D604(IdGuid16D604* out, CInputStream& in);  // 0x710016D604

struct Properties4BBB84 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

// both get the scope as a third argument here
void ReadBool3556EC(bool* out, CInputStream* in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void ReadProperties4BBB84_3556EC(Properties4BBB84* props, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties4BBB84P16Properties4BBB84R12CInputStream");

struct Properties13556EC {
    u8 unk00[8];
    Properties4BBB84 mUnk08;  // 0x08
    StreamVec3 mUnk10;  // 0x10
    IdGuid16D604 mUnk1C;  // 0x1C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
    f32 mUnk6C;  // 0x6C
    f32 mUnk70;  // 0x70
    f32 mUnk74;  // 0x74
    f32 mUnk78;  // 0x78
    bool mUnk7C;  // 0x7C
};

void ReadProperties13556EC(Properties13556EC* props, CInputStream& in, const LooseDataScope& scope);  // 0x71013556EC

// 0x71013556EC
void ReadProperties13556EC(Properties13556EC* props, CInputStream& in, const LooseDataScope& scope) {  // hot 2
    for (u32 count = in.ReadShort(); count != 0; count--) {  // count 10000
        u32 tag = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (tag) {  // count 10000
        case 0x38637336:
            ReadProperties4BBB84_3556EC(&props->mUnk08, in, scope);  // count 400
            break;  // count 400
        case 0x2736E617: {
            StreamVec3 v;  // count 400
            ReadVector3(&v, &in);  // count 400
            props->mUnk10 = v;  // count 400
            break;  // count 400
        }
        case 0xA557183B: {
            IdGuid16D604 v;  // count 400
            ReadIdGuid16D604(&v, in);  // count 400
            props->mUnk1C = v;  // count 400
            break;  // count 400
        }
        case 0xAC8DD857:
            ReadProperty(&props->mUnk30, in, scope);  // count 400
            break;  // count 400
        case 0x54C2BD12:
            ReadProperty(&props->mUnk34, in, scope);  // count 400
            break;  // count 400
        case 0xAA1B3EBA:
            ReadProperty(&props->mUnk38, in, scope);  // count 400
            break;  // count 400
        case 0x5E9D2611:
            ReadProperty(&props->mUnk3C, in, scope);  // count 400
            break;  // count 400
        case 0xD278074F:
            ReadProperty(&props->mUnk40, in, scope);  // count 400
            break;  // count 400
        case 0xD72713F9:
            ReadProperty(&props->mUnk44, in, scope);  // count 400
            break;  // count 400
        case 0xBA5C235A:
            ReadProperty(&props->mUnk48, in, scope);  // count 400
            break;  // count 400
        case 0x66196313:
            ReadProperty(&props->mUnk4C, in, scope);  // count 400
            break;  // count 400
        case 0xE3FAB969:
            ReadProperty(&props->mUnk50, in, scope);  // count 400
            break;  // count 400
        case 0x87C0AD17:
            ReadProperty(&props->mUnk54, in, scope);  // count 400
            break;  // count 400
        case 0x2E487D93:
            ReadProperty(&props->mUnk58, in, scope);  // count 400
            break;  // count 400
        case 0x0B5F408C:
            ReadProperty(&props->mUnk5C, in, scope);  // count 400
            break;  // count 400
        case 0x1F7E963D:
            ReadProperty(&props->mUnk60, in, scope);  // count 400
            break;  // count 400
        case 0x1744E1BC:
            ReadProperty(&props->mUnk64, in, scope);  // count 400
            break;  // count 400
        case 0x10D76ED7:
            ReadProperty(&props->mUnk68, in, scope);  // count 400
            break;  // count 400
        case 0xBDF7749B:
            ReadProperty(&props->mUnk6C, in, scope);  // count 400
            break;  // count 400
        case 0x671CAF85:
            ReadProperty(&props->mUnk70, in, scope);  // count 400
            break;  // count 400
        case 0x95FA4C9B:
            ReadProperty(&props->mUnk74, in, scope);  // count 400
            break;  // count 400
        case 0x3BF0B0ED:
            ReadProperty(&props->mUnk78, in, scope);  // count 400
            break;  // count 400
        case 0xBDB0C286:
            ReadBool3556EC(&props->mUnk7C, &in, scope);  // count 400
            break;  // count 400
        default:
            in.Skip(size);  // cold
            break;
        }
    }  // count 10000
}

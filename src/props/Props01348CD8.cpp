// Property block reader (tag, size, value; unknown tags are skipped): 19 floats and four vectors.
// Status M: the original computes the 19 float field addresses before the loop and keeps them on the
// stack (clang rematerializes them); the loop profile (`// count`) hoists the compare constants as
// there. Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties1348CD8 {
    u8 unk00[8];
    StreamVec3 mUnk08;  // 0x08
    StreamVec3 mUnk14;  // 0x14
    StreamVec3 mUnk20;  // 0x20
    StreamVec3 mUnk2C;  // 0x2C
    f32 mUnk38;         // 0x38
    f32 mUnk3C;         // 0x3C
    f32 mUnk40;         // 0x40
    f32 mUnk44;         // 0x44
    f32 mUnk48;         // 0x48
    f32 mUnk4C;         // 0x4C
    f32 mUnk50;         // 0x50
    f32 mUnk54;         // 0x54
    f32 mUnk58;         // 0x58
    f32 mUnk5C;         // 0x5C
    f32 mUnk60;         // 0x60
    f32 mUnk64;         // 0x64
    f32 mUnk68;         // 0x68
    f32 mUnk6C;         // 0x6C
    f32 mUnk70;         // 0x70
    f32 mUnk74;         // 0x74
    f32 mUnk78;         // 0x78
    f32 mUnk7C;         // 0x7C
    f32 mUnk80;         // 0x80
};

void ReadProperties1348CD8(Properties1348CD8* props, CInputStream& in, const LooseDataScope& scope);  // 0x7101348CD8

// 0x7101348CD8
void ReadProperties1348CD8(Properties1348CD8* props, CInputStream& in, const LooseDataScope& scope) {  // hot 2
    for (u32 count = in.ReadShort(); count != 0; count--) {  // count 10000
        u32 tag = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (tag) {  // count 10000
        case 0xC65D01D6: {
            StreamVec3 v;
            ReadVec3(&v, in);  // count 400
            props->mUnk08 = v;  // count 400
            break;  // count 400
        }
        case 0xE05D2486: {
            StreamVec3 v;
            ReadVec3(&v, in);  // count 400
            props->mUnk14 = v;  // count 400
            break;  // count 400
        }
        case 0xD91350EB: {
            StreamVec3 v;
            ReadVec3(&v, in);  // count 400
            props->mUnk20 = v;  // count 400
            break;  // count 400
        }
        case 0x993D7B61: {
            StreamVec3 v;
            ReadVec3(&v, in);  // count 400
            props->mUnk2C = v;  // count 400
            break;  // count 400
        }
        case 0xBBDE5779:
            ReadFloat(&props->mUnk38, in, scope);  // count 400
            break;  // count 400
        case 0x9921833C:
            ReadFloat(&props->mUnk3C, in, scope);  // count 400
            break;  // count 400
        case 0x9305B44E:
            ReadFloat(&props->mUnk40, in, scope);  // count 400
            break;  // count 400
        case 0xBC60EB0E:
            ReadFloat(&props->mUnk44, in, scope);  // count 400
            break;  // count 400
        case 0xDBD67B01:
            ReadFloat(&props->mUnk48, in, scope);  // count 400
            break;  // count 400
        case 0x73CB1ABF:
            ReadFloat(&props->mUnk4C, in, scope);  // count 400
            break;  // count 400
        case 0x0B8B4660:
            ReadFloat(&props->mUnk50, in, scope);  // count 400
            break;  // count 400
        case 0xEBA6A886:
            ReadFloat(&props->mUnk54, in, scope);  // count 400
            break;  // count 400
        case 0x425511BF:
            ReadFloat(&props->mUnk58, in, scope);  // count 400
            break;  // count 400
        case 0xC9A4E3B9:
            ReadFloat(&props->mUnk5C, in, scope);  // count 400
            break;  // count 400
        case 0x712C32B1:
            ReadFloat(&props->mUnk60, in, scope);  // count 400
            break;  // count 400
        case 0x00A0B3E3:
            ReadFloat(&props->mUnk64, in, scope);  // count 400
            break;  // count 400
        case 0xA14D2B53:
            ReadFloat(&props->mUnk68, in, scope);  // count 400
            break;  // count 400
        case 0x05205C30:
            ReadFloat(&props->mUnk6C, in, scope);  // count 400
            break;  // count 400
        case 0x423ED34F:
            ReadFloat(&props->mUnk70, in, scope);  // count 400
            break;  // count 400
        case 0x7CC84713:
            ReadFloat(&props->mUnk74, in, scope);  // count 400
            break;  // count 400
        case 0xEF4E84F2:
            ReadFloat(&props->mUnk78, in, scope);  // count 400
            break;  // count 400
        case 0x9DFC46C1:
            ReadFloat(&props->mUnk7C, in, scope);  // count 400
            break;  // count 400
        case 0x976C4B5A:
            ReadFloat(&props->mUnk80, in, scope);  // count 400
            break;  // count 400
        default:
            in.Skip(size);  // cold
            break;  // count 400
        }
    }  // count 10000
}

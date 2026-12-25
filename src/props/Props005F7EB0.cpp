// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/EnumMap.h"
#include "game/InputStream.h"

struct StreamVec3 {
    u32 x, y, z;
};
void ReadVector3(StreamVec3* out, CInputStream* in);  // 0x710011F49C

extern const EnumMapEntry kEnumMap3D5700[2];  // 0x71013D5700

struct Properties5F7EB0 {
    StreamVec3 mUnk00;  // 0x00
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
};

void ReadProperties5F7EB0(Properties5F7EB0* props, CInputStream& in);  // 0x71005F7EB0

// 0x71005F7EB0
void ReadProperties5F7EB0(Properties5F7EB0* props, CInputStream& in) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0x3CE6C354:
            props->mUnk10 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x32B2981E:
            {
                StreamVec3 value;
                ReadVector3(&value, &in);
                props->mUnk00 = value;
            }
            break;
        case 0x672B99FD:
            props->mUnk14 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x7B565CBE:
            props->mUnk0C = LookupEnum(kEnumMap3D5700, in.ReadLongInline(), 0);  // inline ReadLongInline
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}

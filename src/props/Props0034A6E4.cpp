// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties34A6E4 {
    u32 mMask;  // 0x00
};

void ReadProperties34A6E4(Properties34A6E4* props, CInputStream& in);  // 0x710034A6E4

// 0x710034A6E4
void ReadProperties34A6E4(Properties34A6E4* props, CInputStream& in) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0xBFBD9DEB:  // CollisionLayerBits.Mask
            ReadByteFlags(&props->mMask, in);
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}

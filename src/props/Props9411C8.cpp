// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props9411C8 {
    u32 mMinX;  // 0x00
    u32 mMinY;  // 0x04
    u32 mMaxX;  // 0x08
    u32 mMaxY;  // 0x0C
};

void ReadProps9411C8(Props9411C8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009411C8");

// 0x71009411C8
void ReadProps9411C8(Props9411C8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x49E121D7:  // MapModelViewer.WorldBounds.MinX
            ReadLongValue(&p->mMinX, in, scope);  // count 10000
            break;  // count 10000
        case 0xEBCCB973:  // MapModelViewer.WorldBounds.MinY
            ReadLongValue(&p->mMinY, in, scope);  // count 10000
            break;  // count 10000
        case 0xBA394C4B:  // MapModelViewer.WorldBounds.MaxX
            ReadLongValue(&p->mMaxX, in, scope);  // count 10000
            break;  // count 10000
        case 0xA05B5F53:  // MapModelViewer.WorldBounds.MaxY
            ReadLongValue(&p->mMaxY, in, scope);  // count 8000
            break;  // count 8000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}

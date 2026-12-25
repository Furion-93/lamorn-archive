// Measuring pass for a list of value descriptors (StreamValueDesc, 0x1C bytes each): reads and drops
// them, skips two words and three bytes, and returns {4, count * 0x1C}. Names are guesses. Status M:
// the original keeps the descriptor loop inline with its own counter and adds the three byte steps up.
#include "game/PropertySize.h"
#include "stream/ReadLongHot.h"

struct StreamValueDesc {
    u32 mWords[7];
};
void ReadStreamValueDesc(StreamValueDesc* out, CInputStream* in);  // 0x71001E3220

AllocSize MeasureValueDescs(CInputStream& in);  // 0x71003A5BD4

// 0x71003A5BD4
AllocSize MeasureValueDescs(CInputStream& in) {
    u32 count = ReadLongHot(in);
    for (u32 i = count; i != 0; i--) {
        StreamValueDesc desc;
        ReadStreamValueDesc(&desc, &in);
    }
    in.ReadLongInline();  // inline ReadLongInline
    in.ReadLongInline();  // inline ReadLongInline
    in.ReadByteInline();  // inline ReadByteInline
    in.ReadByteInline();  // inline ReadByteInline
    in.ReadByteInline();  // inline ReadByteInline
    return {4, (u64)count * sizeof(StreamValueDesc)};
}

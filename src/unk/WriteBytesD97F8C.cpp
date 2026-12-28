// Writes up to four 16-byte entries of a span to the target (slot +0x80), or a single 0xFF byte when the
// span is empty. Names are guesses.
#include "types.h"
#include "unk/ByteWriter.h"

struct Span {
    const void* mData;  // 0x00
    u64 mCount;         // 0x08
};

struct Holder {
    Writer* mWriter;

    void WriteSpan(u64 key, const Span* span)
        __asm__("_ZN12HolderD97F8C9WriteSpanEmPK10SpanD97F8C");  // 0x7100D97F8C
};

// 0x7100D97F8C
void Holder::WriteSpan(u64 key, const Span* span) {
    u64 count = span->mCount;
    if (count) {
        u32 n = (u32)count < 4 ? (u32)count : 4;
        mWriter->Write(key, 0, span->mData, n * 16);
        return;
    }
    u8 empty = 0xFF;
    mWriter->Write(key, 0, &empty, 1);
}

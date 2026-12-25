// Writes up to four 16-byte entries of a span to the target (slot +0x80), or a single 0xFF byte when the
// span is empty. Names are guesses.
#include "types.h"

struct WriterD97F8C {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Write(u64 key, s32 offset, const void* data, u32 size);  // +0x80
};

struct SpanD97F8C {
    const void* mData;  // 0x00
    u64 mCount;         // 0x08
};

struct HolderD97F8C {
    WriterD97F8C* mWriter;

    void WriteSpan(u64 key, const SpanD97F8C* span);  // 0x7100D97F8C
};

// 0x7100D97F8C
void HolderD97F8C::WriteSpan(u64 key, const SpanD97F8C* span) {
    u64 count = span->mCount;
    if (count) {
        u32 n = (u32)count < 4 ? (u32)count : 4;
        mWriter->Write(key, 0, span->mData, n * 16);
        return;
    }
    u8 empty = 0xFF;
    mWriter->Write(key, 0, &empty, 1);
}

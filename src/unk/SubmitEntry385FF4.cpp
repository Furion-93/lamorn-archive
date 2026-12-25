// Hands the entry selected by a resource's index (128-byte entries) to a sink and clears the sink's
// pending count. Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct [[gnu::packed]] EntryRes385FF4 {
    u8 unk00[0x2A];
    u32 mWord;        // 0x2A, entry index in bits 16..23
    u8 unk2E[0x48 - 0x2E];
    const u32* mValue;  // 0x48
};

struct EntryHolder385FF4 {
    u8 unk00[0x18];
    EntryRes385FF4* mRes;  // 0x18
};

struct Sink385FF4 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Submit(void* unk, const void* entry, u32 value);  // +0x28
};

struct SinkRef385FF4 {
    Sink385FF4* mSink;
    u32 mPending;  // 0x08
};

u8* EntryBase385FF4(EntryRes385FF4* res) __asm__("Fn_7100386050");  // 0x7100386050

void SubmitEntry385FF4(EntryHolder385FF4* h, SinkRef385FF4* sink);  // 0x7100385FF4

// m: the original loads the word without a barrier; with Opaque the loads and the sink setup are
// scheduled differently
// 0x7100385FF4
void SubmitEntry385FF4(EntryHolder385FF4* h, SinkRef385FF4* sink) {
    EntryRes385FF4* res = h->mRes;
    u64 offset = (Opaque((u64)res->mWord) >> 16 & 0xFF) * 0x80;  // keeps the word load (clang narrows it to ldrb)
    const u32* value = res->mValue;
    u8* base = EntryBase385FF4(res);
    sink->mSink->Submit(nullptr, base + offset, *value);
    sink->mPending = 0;
}

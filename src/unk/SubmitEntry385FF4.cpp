// Hands the entry selected by a resource's index (128-byte entries) to a sink and clears the sink's
// pending count. Names are guesses.
#include "types.h"
#include "util/VirtualSlots.h"

struct [[gnu::packed]] EntryRes {
    u8 unk00[0x2A];
    u32 mWord;        // 0x2A, entry index in bits 16..23
    u8 unk2E[0x48 - 0x2E];
    const u32* mValue;  // 0x48
};

struct EntryHolder {
    u8 unk00[0x18];
    EntryRes* mRes;  // 0x18
};

struct Sink : VirtualSlots<5> {
    virtual void Submit(void* unk, const void* entry, u32 value);  // +0x28
};

struct SinkRef {
    Sink* mSink;
    u32 mPending;  // 0x08
};

u8* EntryBase(EntryRes* res) __asm__("Fn_7100386050");  // 0x7100386050

void SubmitEntry(EntryHolder* h, SinkRef* sink)
    __asm__("_Z17SubmitEntry385FF4P17EntryHolder385FF4P13SinkRef385FF4");  // 0x7100385FF4

// 0x7100385FF4
void SubmitEntry(EntryHolder* h, SinkRef* sink) {
    EntryRes* res = h->mRes;
    u32 word = res->mWord;
    const u32* value = res->mValue;
    u64 offset = (word >> 16 & 0xFF) * 0x80;
    u8* base = EntryBase(res);
    u8* entry = base + offset;
    sink->mSink->Submit(nullptr, entry, *value);
    sink->mPending = 0;
}

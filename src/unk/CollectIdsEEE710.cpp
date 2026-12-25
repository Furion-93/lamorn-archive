// Asks a source for up to six 64-bit ids (virtual +0x18, into a small fixed list) and stores them in a
// heap array, replacing what it held. Names are guesses.
// Status M: hand-made states (tools/synth/CollectIdsEEE710.py, equiv --real --no-step-in): REAL-EQUAL,
// 100 % covered, with Collect filling 0..6 ids; a wrong copied id or capacity is caught. The size is
// computed as zext(n) * 8 instead of (sext(n) << 3) & 0x7FFFFFFF8, equal for n >= 1.
#include "types.h"

void Free(void* ptr);                                            // 0x7100002A38
void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

struct IdList6EEE710 {
    s32 mCount;    // 0x00
    u64 mIds[6];   // 0x08
};

class SourceEEE710 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Collect(void* context, IdList6EEE710* out);  // +0x18
};

struct IdArrayEEE710 {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u64* mIds;      // 0x08
};

void CollectIdsEEE710(void* context, SourceEEE710* source, IdArrayEEE710* out) __asm__("fn_7100EEE710");

// 0x7100EEE710
void CollectIdsEEE710(void* context, SourceEEE710* source, IdArrayEEE710* out) {
    IdList6EEE710 list;
    list.mCount = 0;
    s32 count = 0;
    u64* ids = nullptr;
    if (source != nullptr) {
        source->Collect(context, &list);
        count = list.mCount;
        if (count >= 1) {
            ids = (u64*)operator new[]((u64)(u32)count * 8, "NA(0)", nullptr);  // cold
#pragma nounroll
            for (s64 i = 0; i < count; i++)  // cold
                ids[i] = list.mIds[i];  // cold
        }
    }
    out->mCount = 0;
    Free(out->mIds);
    out->mCount = count;
    out->mCapacity = count;
    out->mIds = ids;
}

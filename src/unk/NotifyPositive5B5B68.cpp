// Passes the record at +0x40 to the handler at +0x48 with a flag that is set for kind 0xD8 entries whose
// value at +0x124 is clearly positive. Same layout as Entry (0x71007B8538); names are guesses.
#include "types.h"

extern "C" f32 fabsf(f32);

class Handler {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Handle(void* record, bool flag);  // +0x10
};

struct Entry {
    u8 _00[0x1C];
    u8 mKind;  // 0x1C
    u8 _1D[0x40 - 0x1D];
    u8 mRecord[8];             // 0x40
    Handler* mHandler;   // 0x48
    u8 _50[0x124 - 0x50];
    f32 mValue;  // 0x124

    void Notify() __asm__("_ZN11Entry5B5B686NotifyEv");  // 0x71005B5B68
};

// M: the original selects the flag with csel and puts the kind-mismatch path last; clang merges the two
// compares with fccmp
// 0x71005B5B68
[[gnu::cold]] void Entry::Notify() {  // hot
    bool flag = false;
    if ((mKind & 0xF8) == 0xD8) {
        f32 v = mValue;
        flag = fabsf(0.0f - v) < 1e-05f ? false : !(v <= 0.0f);
    }
    if (Handler* h = mHandler)
        h->Handle(mRecord, flag);
}

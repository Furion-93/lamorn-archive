// Asks each object of a linked list whether it accepts the argument. Names are guesses.
#include "types.h"

struct TesterD440F0 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual bool Accepts(void* arg);  // 0x38
};

struct TesterNodeD440F0 {
    u64 unk00;
    TesterNodeD440F0* mNext;  // 0x08
    TesterD440F0* mTester;    // 0x10
};

struct TesterListD440F0 {
    u8 unk00[0x50];
    TesterNodeD440F0* mHead;  // 0x50
};

bool AnyAcceptsD440F0(TesterListD440F0* self, void* arg);  // 0x7100D440F0

// 0x7100D440F0
[[gnu::cold]] bool AnyAcceptsD440F0(TesterListD440F0* self, void* arg) {
    bool r = false;
    for (TesterNodeD440F0* n = self->mHead; n; n = n->mNext) {
        r = n->mTester->Accepts(arg);
        if (r)
            break;
    }
    return r;
}

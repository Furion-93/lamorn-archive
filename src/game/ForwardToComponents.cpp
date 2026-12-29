// Asks four component objects for their interface 0x1a and forwards one call to each. Names are
// guesses; called through a thunk (this - 0x38) from the secondary base.
#include "types.h"
#include "util/VirtualSlots.h"

struct CompInterface {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Forward(void* arg);  
};

struct CompHost : VirtualSlots<12> {
    virtual bool Query(s32 id, CompInterface** out);  // +0x60
};

struct ComponentSet {
    void ForwardAll(void* arg);  // 0x7100D424F4

    u8 _00[0x50];
    CompHost* mHost[4];  // 0x50
};

// 0x7100D424F4
void ComponentSet::ForwardAll(void* arg) {
    for (int i = 0; i < 4; i++) {
        CompInterface* itf = nullptr;
        if (mHost[i] && mHost[i]->Query(0x1a, &itf) && itf)
            itf->Forward(arg);
    }
}

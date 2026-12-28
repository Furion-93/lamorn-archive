// Forwards two arguments to every listener of an array (virtual slot 0x48). Names are guesses.
#include "types.h"

struct Listener {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Notify(void* a, void* b);  // 0x48
};

struct Listeners {
    u8 unk00[0x38];
    s32 mCount;             // 0x38
    Listener** mListeners;  // 0x40
};

void Broadcast(Listeners* self, void* a, void* b)
    __asm__("_Z15BroadcastDA47B0P15ListenersDA47B0PvS1_");  // 0x7100DA47B0

// 0x7100DA47B0
void Broadcast(Listeners* self, void* a, void* b) {  // hot 10000
    Listener** it = self->mListeners;  // hot
    Listener** end = it + self->mCount;
    for (; it != end; ++it)
        (*it)->Notify(a, b);  // cold
}

// Forwards two arguments to every listener of an array (virtual slot 0x48). Names are guesses.
#include "types.h"

struct ListenerDA47B0 {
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

struct ListenersDA47B0 {
    u8 unk00[0x38];
    s32 mCount;                    // 0x38
    ListenerDA47B0** mListeners;   // 0x40
};

void BroadcastDA47B0(ListenersDA47B0* self, void* a, void* b);  // 0x7100DA47B0

// 0x7100DA47B0
void BroadcastDA47B0(ListenersDA47B0* self, void* a, void* b) {  // hot 10000
    ListenerDA47B0** it = self->mListeners;  // hot
    ListenerDA47B0** end = it + self->mCount;
    for (; it != end; ++it)
        (*it)->Notify(a, b);  // cold
}

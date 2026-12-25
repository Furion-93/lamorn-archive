// Forwards to the object attached at +0x48 (virtual slot 2) with the part at +0x40 and whether the
// kind in the low bits of +0x1C is 0xD8..0xDF. 64 identical copies. Names are guesses.
#include "types.h"

struct Attached48 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify(void* part, bool special);  // +0x10
};

void NotifyAttached48(u8* self);  // 0x7100EE8F44

// 0x7100EE8F44
void NotifyAttached48(u8* self) {
    if (Attached48* obj = *(Attached48**)(self + 0x48)) {
        void* part = self + 0x40;
        obj->Notify(part, (self[0x1C] & 0xF8) == 0xD8);
    }
}

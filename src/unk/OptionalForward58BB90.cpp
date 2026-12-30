// Asks the object of a holder for an optional owned object (virtual slot 0x28); empty without an
// object. Names are guesses.
#include "types.h"
#include "util/MaybeOwnedObject.h"
#include "util/OwnedObject.h"
#include "util/VirtualSlots.h"

struct Source;

struct Maker : VirtualSlots<5> {
    virtual MaybeOwnedObject Make(Source* src);  // 0x28
};

struct Source {
    Maker* mMaker;
};

MaybeOwnedObject MakeOptional(Source* src) __asm__("_Z18MakeOptional58BB90P12Source58BB90");  // 0x710058BB90

// 0x710058BB90
MaybeOwnedObject MakeOptional(Source* src) {
    if (Maker* m = src->mMaker)  // hot
        return m->Make(src);  // cold
    return MaybeOwnedObject();
}

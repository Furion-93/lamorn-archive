// Hands an item's two parts (virtual 0x18 and 0x20) to the owner's target: with the second part through
// virtual 0x48, without it through 0x40. False without an item or a first part. Names are guesses.
#include "types.h"
#include "util/VirtualSlots.h"

struct Item : VirtualSlots<3> {
    virtual void* First();   // 0x18
    virtual void* Second();  // 0x20
};

struct Target : VirtualSlots<8> {
    virtual void Take(void* key, void* first);                // 0x40
    virtual void TakeBoth(void* key, void* first, void* second);  // 0x48
};

struct Owner {
    Target* mTarget;  // 0x00

    bool Forward(void* key, Item* item) __asm__("_ZN11OwnerD902607ForwardEPvP10ItemD90260");  // 0x7100D90260
};

// m: the two `return false` blocks are laid out in the other order
// 0x7100D90260
bool Owner::Forward(void* key, Item* item) {
    if (!item)
        return false;  // cold
    void* first = item->First();  // hot
    void* second = item->Second();
    if (!first)
        return false;  // cold
    if (second)
        mTarget->TakeBoth(key, first, second);
    else
        mTarget->Take(key, first);  // warm
    return true;
}

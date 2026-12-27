// Moves a saved game from one slot to another one; the game that was in there is freed with its state. Names are
// guesses.
#include "save/SaveFile.h"
#include "util/Heap.h"

void DestroyGameState(MaybeGameState* game) __asm__("Fn_7100041148");  // 0x7100041148

// 0x710071E768
SaveSlot& SaveSlot::MoveFrom(SaveSlot& other) {
    if (&other == this)
        return *this;  // cold
    if (mHas) {
        SavedGame* old = mSaved;  // cold
        if (old != nullptr) {  // cold
            DestroyGameState(&old->mGame);  // cold
            HeapFree(old);  // cold
        }
    }
    mHas = other.mHas;
    mSaved = other.mSaved;
    other.mHas = false;
    return *this;
}

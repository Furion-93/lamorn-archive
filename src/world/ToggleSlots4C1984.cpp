// Teleport_SetInvisibilityState: switches the effects of an entity that a mask selects on or off. An effect that is on
// and ready for the first time is appended to the list of its root, under the root's mutex, and registered. Names are
// guesses, except that of the script function.
#include "util/AtOffset.h"
#include "util/Mutex.h"

struct EffectRoot;

struct Effect {
    enum Flags : u8 { kIsReady = 1, kIsOn = 2, kIsRegistered = 4 };

    u8 unk00[0x18];
    Effect* mPrev;      // 0x18
    Effect* mNext;      // 0x20
    EffectRoot* mRoot;  // 0x28
    u8 unk30[8];
    u8 mEntry[0x10];  // 0x38
    u8 mFlags;        // 0x48, see Flags
};

struct EffectRoot {
    EffectRoot* mParent;  // 0x00
    u8 unk08[0x20];
    Effect* mHead;  // 0x28
    Effect* mTail;  // 0x30
    u64 mCount;     // 0x38
    u8 unk40[0x38];
    nn::os::MutexType mMutex;  // 0x78
};

struct EffectRegistry;
EffectRegistry** GetRegistry(EffectRoot* root) __asm__("Fn_7100063580");
void Register(EffectRegistry* registry, u8* entry) __asm__("Fn_71001C0B60");

struct EffectSlot {
    Effect* mEffect;
    u8 unk08[8];
};

struct EffectSlots {
    u8 unk00[4];
    u16 mSlotsOffset;  // 0x04, from the object
    u8 unk06[6];
    u32 mState;  // 0x0C
    u32 mMask;   // 0x10
};

void SetSelectedEffects(EffectSlots* self, void* unused, bool on) __asm__("fn_71004C1984");

// M: equiv EQUAL; the original rotates the mask loop differently (block layout)
// 0x71004C1984
void SetSelectedEffects(EffectSlots* self, void* unused, bool on) {
    EffectSlot* slots = AtOffset<EffectSlot>(self, self->mSlotsOffset);
    for (u32 mask = self->mMask; mask != 0;) {
        u32 lead = __builtin_clz(mask);
        u32 bit = 0x80000000u >> lead;
        u32 want = (u32)on << (31 - lead);
        if ((self->mState & bit) != want) {
            self->mState = (self->mState & ~bit) | want;
            Effect* effect = slots[31 - lead].mEffect;
            if (effect) {
                u8 before = effect->mFlags;
                if (((before & Effect::kIsOn) == 0) == on) {
                    u8 after = (before & ~Effect::kIsOn) | (on ? Effect::kIsOn : 0);
                    effect->mFlags = after;
                    if (!(before & Effect::kIsRegistered) && (after & 3) == (Effect::kIsReady | Effect::kIsOn)) {
                        EffectRoot* root = effect->mRoot;
                        while (root->mParent)
                            root = root->mParent;
                        nn::os::LockMutex(&root->mMutex);
                        Effect* tail = root->mTail;
                        effect->mPrev = tail;
                        effect->mNext = nullptr;
                        if (tail)
                            tail->mNext = effect;
                        root->mCount++;
                        if (!root->mHead)
                            root->mHead = effect;
                        if (root->mTail == tail)
                            root->mTail = effect;
                        Register(*GetRegistry(root), effect->mEntry);
                        nn::os::UnlockMutex(&root->mMutex);
                        effect->mFlags |= Effect::kIsRegistered;
                    }
                }
            }
        }
        mask &= ~bit;
    }
}

// When the key matches the id at +0x30 (or that id is empty), locks the weak reference at +0x80 and,
// while the object is alive, hands it with the handle and the matrix of the entity and
// the key to Fn_710089F95C; then drops the strong handle again (SharedHandle's release inline, as in
// UseLockedBEB374.cpp). Names are guesses.
#include "util/Bytes.h"
#include "util/HandleSteps.h"
#include "world/Entity.h"

struct [[gnu::packed]] Key {
    u32 mTag;  // 0x00
    u64 mId0;  // 0x04
    u64 mId1;  // 0x0C
};

struct OwnId {
    u8 _00[8];
    u64 mId0;  // 0x08
    u64 mId1;  // 0x10
};

struct Args {
    u32 mHandle;       // 0x00
    u8 mMatrix[0x30];  // 0x04
    bool mValid;       // 0x34
};

struct Self {
    u8 _00[0x20];
    Entity* mEntity;  // 0x20
    u8 _28[0x30 - 0x28];
    OwnId* mId;        // 0x30
    u8 _38[0x80 - 0x38];
    HandleRef mWeak;      // 0x80
};

void Apply(Self* self, void* object, Args* args, Key* key, u32 mode) __asm__(
    "Fn_710089F95C");

void Notify(Self* self, Key* key, u32 mode) __asm__("_Z12Notify89F6CCP10Self89F6CCP9Key89F6CCj");

// M: the back-off blocks of the two spin locks are laid out differently (as in UseLockedBEB374); equiv
// EQUAL (91 %/92 % in 130 inputs with --seeds 20 --runs 800 --seconds 60 --max-insns 40000
// --max-calls 1000)
// 0x710089F6CC
void Notify(Self* self, Key* key, u32 mode) {
    OwnId* id = self->mId;
    if (!(id->mId0 == 0 && id->mId1 == 0) && !(key->mId0 == id->mId0 && key->mId1 == id->mId1))
        return;  // hot
    HandleRef h;  // cold
    LockWeakView(&h, 0, self->mWeak);
    if (void* object = h.mObject) {
        Entity* entity = self->mEntity;
        const u32* handle = entity ? &entity->mHandle : &kParamDefault;
        Args args;
        args.mHandle = *handle;
        CopyBytes(args.mMatrix, entity->mPlace, sizeof(args.mMatrix));
        args.mValid = true;
        Apply(self, object, &args, key, mode);
    }
    ReleaseHandle(&h);  // inline ReleaseHandle
}

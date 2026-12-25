// When the key matches the id at +0x30 (or that id is empty), locks the weak reference at +0x80 and,
// while the object is alive, hands it with the 0x30-byte settings of +0x20 (or a default tag) and
// the key to Fn_710089F95C; then drops the strong handle again (SharedHandle's release inline, as in
// UseLockedBEB374.cpp). Names are guesses.
#include "util/SharedHandle.h"

// called, not expanded, in the original
void* CopyBytes89F6CC(void* dst, const void* src, size_t n) __asm__("Fn_710138EDC0");

struct Handle89F6CC {
    SharedControl* mControl;  // 0x00
    void* mObject;            // 0x08
};

void LockWeakView89F6CC(Handle89F6CC* out, void* unused, Handle89F6CC view) __asm__(
    "_Z12LockWeakViewP12SharedHandlePv8WeakView");  // 0x71001CFD70

struct [[gnu::packed]] Key89F6CC {
    u32 mTag;  // 0x00
    u64 mId0;  // 0x04
    u64 mId1;  // 0x0C
};

struct Id89F6CC {
    u8 _00[8];
    u64 mId0;  // 0x08
    u64 mId1;  // 0x10
};

struct Settings89F6CC {
    u8 _00[0x18];
    u32 mTag;      // 0x18
    u8 _1C[0x38 - 0x1C];
    const u8* mData;  // 0x38
};

struct Args89F6CC {
    u32 mTag;        // 0x00
    u8 mData[0x30];  // 0x04
    bool mValid;     // 0x34
};

struct Self89F6CC {
    u8 _00[0x20];
    Settings89F6CC* mSettings;  // 0x20
    u8 _28[0x30 - 0x28];
    Id89F6CC* mId;              // 0x30
    u8 _38[0x80 - 0x38];
    Handle89F6CC mWeak;         // 0x80
};

extern const u32 g_71013CE3C0 __asm__("g_71013CE3C0");

void Apply89F95C(Self89F6CC* self, void* object, Args89F6CC* args, Key89F6CC* key, u32 mode) __asm__(
    "Fn_710089F95C");

void Notify89F6CC(Self89F6CC* self, Key89F6CC* key, u32 mode);

// M: the back-off blocks of the two spin locks are laid out differently (as in UseLockedBEB374); equiv
// EQUAL (91 %/92 % in 130 inputs with --seeds 20 --runs 800 --seconds 60 --max-insns 40000
// --max-calls 1000)
// 0x710089F6CC
void Notify89F6CC(Self89F6CC* self, Key89F6CC* key, u32 mode) {
    Id89F6CC* id = self->mId;
    if (!(id->mId0 == 0 && id->mId1 == 0) && !(key->mId0 == id->mId0 && key->mId1 == id->mId1))
        return;  // hot
    Handle89F6CC h;  // cold
    LockWeakView89F6CC(&h, nullptr, self->mWeak);
    if (void* object = h.mObject) {
        Settings89F6CC* settings = self->mSettings;
        const u32* tag = settings ? &settings->mTag : &g_71013CE3C0;
        Args89F6CC args;
        args.mTag = *tag;
        CopyBytes89F6CC(args.mData, settings->mData, sizeof(args.mData));
        args.mValid = true;
        Apply89F95C(self, object, &args, key, mode);
    }
    SharedControl* control = h.mControl;
    control->mLock.Lock();
    if (--control->mStrongCount == 0) {
        h.mObject = nullptr;
        control->mLock.Unlock();
        control->DestroyObject();
    } else {
        control->mLock.Unlock();
    }
    control = h.mControl;
    control->mLock.Lock();
    if (--control->mWeakCount == 0)
        delete control;
    else
        control->mLock.Unlock();
}

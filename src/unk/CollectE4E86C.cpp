// Finds the animations of a character that play a clip: the last step, for a single animation and for one that holds
// another. Names are guesses.
#include "ui/CharacterPose.h"
#include "util/PtrArrayA59D74.h"

// Adds self to `out` when it plays the clip: -> out, or nullptr.
PtrArray* FindClip(PlayingAnimation* self, s32 clip, PtrArray* out) __asm__("Fn_7100E4E86C");  // 0x7100E4E86C

// 0x7100E4E86C
[[gnu::cold]] PtrArray* FindClip(PlayingAnimation* self, s32 clip, PtrArray* out) {  // hot 100000
    if (self->mClip->mId == clip) {
        if (out->mCount >= out->mCapacity)
            GrowPtrArray(out);  // cold
        out->mItems[out->mCount++] = self;
    } else {
        out = nullptr;  // cold
    }
    return out;
}

struct Source {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual void* Find(u32 clip);  // +0x88
};

struct SourceHolder {
    u8 _00[0x20];
    Source* mSource;  // 0x20
};

// Adds self to `out` when the source's Find (vtable +0x88) gives something: -> that, or nullptr.
void* FindClipInside(SourceHolder* self, u32 clip, PtrArray* out) __asm__("Fn_7100E4EC4C");  // 0x7100E4EC4C

// 0x7100E4EC4C
void* FindClipInside(SourceHolder* self, u32 clip, PtrArray* out) {
    void* found = self->mSource->Find(clip);
    if (found) out->Push(self);
    return found;
}

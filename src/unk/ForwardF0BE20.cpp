// Tells the owner's handler about an update (slot 0x60, with the id at +8 and the state at +0x88), then
// hands the rest to 0x7100F0BEB8. Argument 3 is not used on either side: an empty struct leaves its
// register as it is, like the original. Names are guesses.
#include "types.h"

struct Unused {};

struct Handler {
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
    virtual void Notify(u32 id, void* what, u32 kind, void* state);  // 0x60
};

struct Owner {
    Handler* mHandler;  // 0x00
    u32 mId;            // 0x08
    u8 _0C[0x88 - 0xC];
    u8 mState[1];       // 0x88
};

void Update(Owner* self, void* a1, void* what, Unused, void* a4, void* a5, void* a6,
            void* a7, void* a8, f32 f) __asm__("Fn_7100F0BEB8");

void Forward(Owner* self, void* a1, void* what, Unused, f32 f, u32 kind, void* a5,
             void* a6, void* a7, void* a8, void* a9)
    __asm__("_Z13ForwardF0BE20P11OwnerF0BE20PvS1_13Unused0F0BE20fjS1_S1_S1_S1_S1_");  // 0x7100F0BE20

// 0x7100F0BE20
void Forward(Owner* self, void* a1, void* what, Unused, f32 f, u32 kind, void* a5,
             void* a6, void* a7, void* a8, void* a9) {
    self->mHandler->Notify(self->mId, what, kind, self->mState);
    Update(self, a1, what, Unused{}, a5, a6, a7, a8, a9, f);
}

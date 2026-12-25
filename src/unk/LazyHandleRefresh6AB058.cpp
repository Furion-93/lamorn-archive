// Lets the lazy object of a handle's kind (bits 26-28, see LazyChannelSet.cpp) handle the handle and
// keeps the handle it returns. Names are guesses.
#include "types.h"

struct LazyObjectOwner;

struct LazyHandler6AB058 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual u32 Handle(LazyObjectOwner* owner, const u32* handle);  // +0x48
};

// LazyObjectOwner::Get (0x71001AE970)
LazyHandler6AB058* GetLazyHandler6AB058(LazyObjectOwner* owner, s32 kind, u64 index) __asm__("_ZN15LazyObjectOwner3GetEim");

struct HandleSlot6AB058 {
    u8 mUnk00[0x18];
    u32 mHandle;  // 0x18
    u16 mIndex;   // 0x1C
};

void RefreshHandle6AB058(HandleSlot6AB058* s, LazyObjectOwner* owner);  // 0x71006AB058

// 0x71006AB058
void RefreshHandle6AB058(HandleSlot6AB058* s, LazyObjectOwner* owner) {
    u32* handle = &s->mHandle;
    *handle = GetLazyHandler6AB058(owner, (*handle >> 26) & 7, s->mIndex)->Handle(owner, handle);
}

// Lets the lazy object of a handle's kind (bits 26-28, see LazyChannelSet.cpp) handle the handle and
// keeps the handle it returns. Names are guesses.
#include "types.h"

struct LazyObjectOwner;

struct LazyHandler {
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
LazyHandler* GetLazyHandler(LazyObjectOwner* owner, s32 kind, u64 index) __asm__("_ZN15LazyObjectOwner3GetEim");

struct HandleSlot {
    u8 mUnk00[0x18];
    u32 mHandle;  // 0x18
    u16 mIndex;   // 0x1C
};

void RefreshHandle(HandleSlot* s, LazyObjectOwner* owner)
    __asm__("_Z19RefreshHandle6AB058P16HandleSlot6AB058P15LazyObjectOwner");  // 0x71006AB058

// 0x71006AB058
void RefreshHandle(HandleSlot* s, LazyObjectOwner* owner) {
    u32* handle = &s->mHandle;
    *handle = GetLazyHandler(owner, (*handle >> 26) & 7, s->mIndex)->Handle(owner, handle);
}

// Message dispatch on the tag at desc+0x40 (DispatchByTag, src/unk/ComponentDispatch.cpp) where 'XDEL'
// releases two members inline: a handle at +0x40 through its owner at +0x48, then an object at +0x80.
// Names are guesses.
#include "types.h"

void HandleACMPBFB6D4(void* a, void* b, u8* desc) __asm__("Fn_71003C29A0");
void HandleACTVBFB6D4(void* a, void* b, u8* desc) __asm__("Fn_7100507A34");
void HandleICMPBFB6D4(void* a, void* b, u8* desc) __asm__("Fn_710055868C");
void HandleICTVBFB6D4(void* a, void* b, u8* desc) __asm__("Fn_71005072C4");
void HandleOtherBFB6D4(void* a, void* b, u8* desc) __asm__("Fn_710042FD18");

struct HandleOwnerBFB6D4 {
    virtual void Unk00();
    virtual void Release(void* handle);  // +0x08
};

struct DeletableBFB6D4 {
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

struct ObjBFB6D4 {
    u8 unk00[0x40];
    u8 mHandle[8];                // 0x40
    HandleOwnerBFB6D4* mOwner;    // 0x48
    u8 unk50[0x30];
    DeletableBFB6D4* mObj;        // 0x80
};

void DispatchBFB6D4(ObjBFB6D4* self, void* b, u8* desc) __asm__("Fn_7100BFB6D4");

// 0x7100BFB6D4
void DispatchBFB6D4(ObjBFB6D4* self, void* b, u8* desc) {
    switch (*(u32*)(desc + 0x40)) {
    case 'XDEL': {
        if (self->mOwner)
            self->mOwner->Release(self->mHandle);
        self->mOwner = nullptr;
        DeletableBFB6D4* obj = self->mObj;
        if (obj) {
            self->mObj = nullptr;  // warm 100
            obj->Delete();  // warm 100
        }
        return;
    }
    case 'ACMP':
        return HandleACMPBFB6D4(self, b, desc);  // warm 1
    case 'ACTV':
        return HandleACTVBFB6D4(self, b, desc);  // warm 1
    case 'ICMP':
        return HandleICMPBFB6D4(self, b, desc);  // warm 1
    case 'ICTV':
        return HandleICTVBFB6D4(self, b, desc);  // warm 1
    default:
        return HandleOtherBFB6D4(self, b, desc);  // cold
    }
}

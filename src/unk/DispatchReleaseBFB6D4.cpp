// Message dispatch on the tag at desc+0x40 (DispatchByTag, src/unk/ComponentDispatch.cpp) where 'XDEL'
// releases two members inline: a handle at +0x40 through its owner at +0x48, then an object at +0x80.
// Names are guesses.
#include "types.h"

void HandleACMP(void* a, void* b, u8* desc) __asm__("Fn_71003C29A0");
void HandleACTV(void* a, void* b, u8* desc) __asm__("Fn_7100507A34");
void HandleICMP(void* a, void* b, u8* desc) __asm__("Fn_710055868C");
void HandleICTV(void* a, void* b, u8* desc) __asm__("Fn_71005072C4");
void HandleOther(void* a, void* b, u8* desc) __asm__("Fn_710042FD18");

struct HandleOwner {
    virtual void Unk00();
    virtual void Release(void* handle);  // +0x08
};

struct Deletable {
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

struct ObjBFB6D4 {
    u8 unk00[0x40];
    u8 mHandle[8];        // 0x40
    HandleOwner* mOwner;  // 0x48
    u8 unk50[0x30];
    Deletable* mObj;      // 0x80
};

void Dispatch(ObjBFB6D4* self, void* b, u8* desc) __asm__("Fn_7100BFB6D4");

// 0x7100BFB6D4
void Dispatch(ObjBFB6D4* self, void* b, u8* desc) {
    switch (*(u32*)(desc + 0x40)) {
    case 'XDEL': {
        if (self->mOwner)
            self->mOwner->Release(self->mHandle);
        self->mOwner = nullptr;
        Deletable* obj = self->mObj;
        if (obj) {
            self->mObj = nullptr;  // warm 100
            obj->Delete();  // warm 100
        }
        return;
    }
    case 'ACMP':
        return HandleACMP(self, b, desc);  // warm 1
    case 'ACTV':
        return HandleACTV(self, b, desc);  // warm 1
    case 'ICMP':
        return HandleICMP(self, b, desc);  // warm 1
    case 'ICTV':
        return HandleICTV(self, b, desc);  // warm 1
    default:
        return HandleOther(self, b, desc);  // cold
    }
}

// Message dispatch on the tag (DispatchByTag, src/unk/ComponentDispatch.cpp) where 'XDEL' releases two members
// inline: a handle through its owner, then an object.
// Names are guesses.
#include "types.h"
#include "util/OwnedObject.h"

struct HandlerMessage {
    u8 _00[0x40];
    u32 mId;  // 0x40
};

void HandleActivateComponent(void* a, void* b, HandlerMessage* desc) __asm__("Fn_71003C29A0");
void HandleActivate(void* a, void* b, HandlerMessage* desc) __asm__("Fn_7100507A34");
void HandleDeactivateComponent(void* a, void* b, HandlerMessage* desc) __asm__("Fn_710055868C");
void HandleDeactivate(void* a, void* b, HandlerMessage* desc) __asm__("Fn_71005072C4");
void BaseHandleMessage(void* a, void* b, HandlerMessage* desc) __asm__("Fn_710042FD18");

struct HandleOwner {
    virtual void Unk00();
    virtual void Release(void* handle);  // +0x08
};

struct Object {
    u8 unk00[0x40];
    u8 mHandle[8];        // 0x40
    HandleOwner* mOwner;  // 0x48
    u8 unk50[0x30];
    OwnedObject* mObj;      // 0x80
};

void Dispatch(Object* self, void* b, HandlerMessage* desc) __asm__("Fn_7100BFB6D4");

// 0x7100BFB6D4
void Dispatch(Object* self, void* b, HandlerMessage* desc) {
    switch (desc->mId) {
    case 'XDEL': {
        if (self->mOwner)
            self->mOwner->Release(self->mHandle);
        self->mOwner = nullptr;
        OwnedObject* obj = self->mObj;
        if (obj) {
            self->mObj = nullptr;  // warm 100
            obj->Delete();  // warm 100
        }
        return;
    }
    case 'ACMP':
        return HandleActivateComponent(self, b, desc);  // warm 1
    case 'ACTV':
        return HandleActivate(self, b, desc);  // warm 1
    case 'ICMP':
        return HandleDeactivateComponent(self, b, desc);  // warm 1
    case 'ICTV':
        return HandleDeactivate(self, b, desc);  // warm 1
    default:
        return BaseHandleMessage(self, b, desc);  // cold
    }
}

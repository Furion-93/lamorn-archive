// Message dispatch on the tag (DispatchByTag, src/unk/ComponentDispatch.cpp) where 'XDEL' takes the
// component's link out of its signal and deletes an object that it owns. Names are guesses.
#include "types.h"
#include "util/OwnedObject.h"
#include "util/SignalLink.h"

struct HandlerMessage {
    u8 _00[0x40];
    u32 mId;  // 0x40
};

void HandleActivateComponent(void* a, void* b, HandlerMessage* desc) __asm__("Fn_71003C29A0");
void HandleActivate(void* a, void* b, HandlerMessage* desc) __asm__("Fn_7100507A34");
void HandleDeactivateComponent(void* a, void* b, HandlerMessage* desc) __asm__("Fn_710055868C");
void HandleDeactivate(void* a, void* b, HandlerMessage* desc) __asm__("Fn_71005072C4");
void BaseHandleMessage(void* a, void* b, HandlerMessage* desc) __asm__("Fn_710042FD18");

struct Object {
    u8 unk00[0x40];
    SignalLink mLink;   // 0x40
    OwnedObject* mObj;  // 0x80
};

void Dispatch(Object* self, void* b, HandlerMessage* desc) __asm__("Fn_7100BFB6D4");

// 0x7100BFB6D4
void Dispatch(Object* self, void* b, HandlerMessage* desc) {
    switch (desc->mId) {
    case 'XDEL': {
        self->mLink.Remove();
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

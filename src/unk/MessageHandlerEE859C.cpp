// Message handler of an object with an attached part: the four-character ids of the messages select a handler, 'XDEL'
// detaches the part, anything else goes to the base handler. 14 identical copies. Names are guesses.
#include "types.h"

struct HandlerMessage {
    u8 unk00[0x40];
    s32 id;  // 0x40
};

struct AttachedPart {
    virtual void Unk00();
    virtual void Detach(void* slot);  // +0x08
};

// 0x7100507A34, 0x710055868C, 0x71005072C4, 0x71003C29A0, 0x710042FD18
void HandleActivate(u8* self, void* arg, HandlerMessage* msg) __asm__("Fn_7100507A34");
void HandleDeactivateComponent(u8* self, void* arg, HandlerMessage* msg) __asm__("Fn_710055868C");
void HandleDeactivate(u8* self, void* arg, HandlerMessage* msg) __asm__("Fn_71005072C4");
void HandleActivateComponent(u8* self, void* arg, HandlerMessage* msg) __asm__("Fn_71003C29A0");
void BaseHandleMessage(u8* self, void* arg, HandlerMessage* msg) __asm__("Fn_710042FD18");

struct Attachment {
    u8 mSlot[8];
    AttachedPart* mPart;  // 0x08

    void Remove() {
        if (mPart)
            mPart->Detach(mSlot);
        mPart = nullptr;
    }
};

// the components with the part, which has another place in each
struct PartComponentA {
    u8 _00[0x40];
    Attachment mAttachment;  // 0x40
};
struct PartComponentB {
    u8 _00[0x80];
    Attachment mAttachment;  // 0x80
};

[[gnu::always_inline]] static inline void HandleMessage(u8* self, void* arg, HandlerMessage* msg,
                                                        Attachment* attachment) {
    switch (msg->id) {
    case 'ACMP':
        return HandleActivateComponent(self, arg, msg);
    case 'ACTV':
        return HandleActivate(self, arg, msg);
    case 'ICMP':
        return HandleDeactivateComponent(self, arg, msg);
    case 'ICTV':
        return HandleDeactivate(self, arg, msg);
    case 'XDEL':
        return attachment->Remove();
    default:
        return BaseHandleMessage(self, arg, msg);
    }
}

void HandleMessageEE859C(u8* self, void* arg, HandlerMessage* msg);  // 0x7100EE859C

// 0x7100EE859C
[[gnu::cold]] void HandleMessageEE859C(u8* self, void* arg, HandlerMessage* msg) {
    HandleMessage(self, arg, msg, &((PartComponentA*)self)->mAttachment);
}

void HandleMessageF08ACC(u8* self, void* arg, HandlerMessage* msg) __asm__("Fn_7100F08ACC");  // 0x7100F08ACC

// 0x7100F08ACC
[[gnu::cold]] void HandleMessageF08ACC(u8* self, void* arg, HandlerMessage* msg) {
    HandleMessage(self, arg, msg, &((PartComponentB*)self)->mAttachment);
}

void HandleMessageFF7C28(u8* self, void* arg, HandlerMessage* msg) __asm__("Fn_7100FF7C28");  // 0x7100FF7C28

// 0x7100FF7C28
[[gnu::cold]] void HandleMessageFF7C28(u8* self, void* arg, HandlerMessage* msg) {
    HandleMessage(self, arg, msg, &((PartComponentB*)self)->mAttachment);
}

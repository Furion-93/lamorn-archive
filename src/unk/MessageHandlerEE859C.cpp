// Message handler of an object with an attached part at +0x40/+0x48: the four-character ids at
// +0x40 of the message select a handler, 'XDEL' detaches the part, anything else goes to the base
// handler. 14 identical copies. Names are guesses.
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
void HandleACTV(u8* self, void* arg, HandlerMessage* msg) __asm__("Fn_7100507A34");
void HandleICMP(u8* self, void* arg, HandlerMessage* msg) __asm__("Fn_710055868C");
void HandleICTV(u8* self, void* arg, HandlerMessage* msg) __asm__("Fn_71005072C4");
void HandleACMP(u8* self, void* arg, HandlerMessage* msg) __asm__("Fn_71003C29A0");
void HandleBase(u8* self, void* arg, HandlerMessage* msg) __asm__("Fn_710042FD18");

void HandleMessageEE859C(u8* self, void* arg, HandlerMessage* msg);  // 0x7100EE859C

// 0x7100EE859C
[[gnu::cold]] void HandleMessageEE859C(u8* self, void* arg, HandlerMessage* msg) {
    switch (msg->id) {
    case 'ACMP':
        return HandleACMP(self, arg, msg);
    case 'ACTV':
        return HandleACTV(self, arg, msg);
    case 'ICMP':
        return HandleICMP(self, arg, msg);
    case 'ICTV':
        return HandleICTV(self, arg, msg);
    case 'XDEL':
        if (AttachedPart* part = *(AttachedPart**)(self + 0x48))
            part->Detach(self + 0x40);
        *(AttachedPart**)(self + 0x48) = nullptr;
        return;
    default:
        return HandleBase(self, arg, msg);
    }
}

void HandleMessageF08ACC(u8* self, void* arg, HandlerMessage* msg) __asm__("Fn_7100F08ACC");  // 0x7100F08ACC

// 0x7100F08ACC
[[gnu::cold]] void HandleMessageF08ACC(u8* self, void* arg, HandlerMessage* msg) {
    switch (msg->id) {
    case 'ACMP':
        return HandleACMP(self, arg, msg);
    case 'ACTV':
        return HandleACTV(self, arg, msg);
    case 'ICMP':
        return HandleICMP(self, arg, msg);
    case 'ICTV':
        return HandleICTV(self, arg, msg);
    case 'XDEL':
        if (AttachedPart* part = *(AttachedPart**)(self + 0x88))
            part->Detach(self + 0x80);
        *(AttachedPart**)(self + 0x88) = nullptr;
        return;
    default:
        return HandleBase(self, arg, msg);
    }
}

void HandleMessageFF7C28(u8* self, void* arg, HandlerMessage* msg) __asm__("Fn_7100FF7C28");  // 0x7100FF7C28

// 0x7100FF7C28
[[gnu::cold]] void HandleMessageFF7C28(u8* self, void* arg, HandlerMessage* msg) {
    switch (msg->id) {
    case 'ACMP':
        return HandleACMP(self, arg, msg);
    case 'ACTV':
        return HandleACTV(self, arg, msg);
    case 'ICMP':
        return HandleICMP(self, arg, msg);
    case 'ICTV':
        return HandleICTV(self, arg, msg);
    case 'XDEL':
        if (AttachedPart* part = *(AttachedPart**)(self + 0x88))
            part->Detach(self + 0x80);
        *(AttachedPart**)(self + 0x88) = nullptr;
        return;
    default:
        return HandleBase(self, arg, msg);
    }
}

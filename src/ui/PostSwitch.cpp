// Posts one of two messages without a value to the receiver that a component names. Names are guesses.
#include "ui/Component.h"

extern u8 gNullBytes[] __asm__("g_7101825338");  // 0x7101825338, gNullResource; its size is not known here

struct EventKind {
    u32 mId;
};

struct EventSender566;
void PostSharedEvent(EventSender566* sender, EventKind kind, const ConnectionArgs& payload)
    __asm__("_Z15PostSharedEventP14EventSender566jRK10TSharedPtrIvE");  // 0x7100566998

struct SwitchNames {
    u8 _00[0x38];
    u8 mReceiver[8];  // 0x38
};

EventSender566* FindSwitch(StateContext* ctx, const void* name, u32 type)
    __asm__("Fn_71006F3DF8");  // 0x71006F3DF8
EventSender566* FindOtherSwitch(StateContext* ctx, const void* name, u32 type)
    __asm__("Fn_71006F3F38");  // 0x71006F3F38

template <auto Find, u32 Type>
[[gnu::always_inline]] inline void PostSwitch(StateContext* ctx, const SwitchNames* names, bool on) {
    if (EventSender566* target = Find(ctx, names->mReceiver, Type)) {
        ConnectionArgs args((RefCounted*)gNullBytes);
        PostSharedEvent(target, on ? EventKind{'ACMP'} : EventKind{'ICMP'}, args);
    }
}

void PostSwitch6F3D4C(StateContext* ctx, const SwitchNames* names, bool on) __asm__("Fn_71006F3D4C");
// 0x71006F3D4C
void PostSwitch6F3D4C(StateContext* ctx, const SwitchNames* names, bool on) {  // hot
    PostSwitch<FindSwitch, 0x113D7C3B>(ctx, names, on);
}

void PostSwitch6F3E8C(StateContext* ctx, const SwitchNames* names, bool on) __asm__("Fn_71006F3E8C");
// 0x71006F3E8C
void PostSwitch6F3E8C(StateContext* ctx, const SwitchNames* names, bool on) {  // hot
    PostSwitch<FindOtherSwitch, 0x20779A10>(ctx, names, on);
}

void PostSwitch6F3FA4(StateContext* ctx, const SwitchNames* names, bool on) __asm__("Fn_71006F3FA4");
// 0x71006F3FA4
void PostSwitch6F3FA4(StateContext* ctx, const SwitchNames* names, bool on) {  // hot
    PostSwitch<FindSwitch, 0x58B578BE>(ctx, names, on);
}

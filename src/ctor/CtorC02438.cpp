// Message handler of a component with two switches that messages turn on and off while the component is active. Names
// are guesses.
#include "types.h"

struct StateContext;

struct Message {
    u8 _00[0x40];
    u32 mId;  // 0x40
};

struct Callback {
    virtual void Copy();
    virtual void Destroy(void* place);  // vtable+0x08
};

struct SwitchComponent {
    u8 _00[0x1C];
    u8 mFlags;  // 0x1C, state in the upper five bits
    u8 _1D[0x40 - 0x1D];
    u64 mPlace;           // 0x40
    Callback* mCallback;  // 0x48
    u8 _50[0xDF0 - 0x50];
    bool mFirst;   // 0xDF0
    bool mSecond;  // 0xDF1

    bool IsActive() const { return (mFlags & 0xF8) == 0xD8; }
    void HandleMessage(StateContext* context, Message* message) __asm__("_Z10InitC02438P9ObjC02438mPh");
};

void HandleActivate(SwitchComponent* self, StateContext* context, Message* message)
    __asm__("Fn_7100507A34");
void HandleInactivate(SwitchComponent* self, StateContext* context, Message* message)
    __asm__("Fn_71005072C4");
void HandleActivateComponent(SwitchComponent* self, StateContext* context, Message* message)
    __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
void HandleInactivateComponent(SwitchComponent* self, StateContext* context, Message* message)
    __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
void HandleOther(SwitchComponent* self, StateContext* context, Message* message) __asm__("Fn_710042FD18");

// 0x7100C02438
[[gnu::cold]] void SwitchComponent::HandleMessage(StateContext* context, Message* message) {  // hot 100000
    u32 id = message->mId;
    if (id == 0x5844454C) {  // XDEL
        if (mCallback != nullptr)  // count 80000
            mCallback->Destroy(&mPlace);  // count 40000
        mCallback = nullptr;  // count 80000
        return;
    }
    switch (id) {  // count 20000
        case 0x947A0A39:
            if (IsActive())  // count 6000
                mFirst = false;  // count 3000
            return;  // count 6000
        case 0x291495CF:
            if (IsActive())  // count 6500
                mFirst = true;  // count 3250
            return;  // count 6500
        case 0xED2D59F7:
            if (IsActive())  // count 1700
                mSecond = false;  // count 850
            return;  // count 1700
        case 0x9BE636B8:
            if (IsActive())  // count 1500
                mSecond = true;  // count 750
            return;  // count 1500
        case 0x41435456:  // ACTV
            return HandleActivate(this, context, message);  // count 350
        case 0x49435456:  // ICTV
            return HandleInactivate(this, context, message);  // count 350
        case 0x41434D50:  // ACMP
            return HandleActivateComponent(this, context, message);  // count 350
        case 0x49434D50:  // ICMP
            return HandleInactivateComponent(this, context, message);  // count 350
        default:
            return HandleOther(this, context, message);  // count 50
    }
}

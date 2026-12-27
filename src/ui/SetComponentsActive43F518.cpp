// Switches a list of components (by handle) on or off: every live, enabled one gets the call that fits
// its type (a switch on its type id; some types take it through a listener at +0x40, some through a
// helper). Names are guesses.
//
// M: the hot path (loop, filter, the peeled 0x25D40AC3 case) matches up to register numbering
// (x22..x25 instead of x23..x26); the compare tree of the other cases splits 4/4 at 0x079E2180 instead
// of 5/3 at 0x224F782B, so the case blocks are in another order. A warm 0x224F782C case did not help.
#include "types.h"

struct SwitchedComponent;
void SetListRequested(SwitchedComponent* list, void* unused,
                      bool requested) __asm__("_Z18SetRequested187F88P11Owner187F88Pvb");  // 0x7100187F88

// the listener a component notifies (at +0x48, called with the component's +0x40)
struct ValueListener {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify(void* source, bool on);  // +0x10
};

struct SwitchedComponent {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetClassId();  // +0x10
    virtual u32 GetTypeId();   // +0x18
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void SetActive(void* ctx, bool on, void* param);  // +0x70

    u8 _08[0x10];
    u32 mId;    // 0x18
    u8 mFlags;  // 0x1C
    u8 _1D[0x40 - 0x1D];
    u8 mListenerSource[8];     // 0x40
    ValueListener* mListener;  // 0x48
    u8 _50[0x80 - 0x50];
    u32 mIsOn;  // 0x80
    u8 _84[0xA4 - 0x84];
    u8 mBitsA4;  // 0xA4
    u8 _A5[3];
    bool mOnA8;  // 0xA8
    u8 _A9[0xD4 - 0xA9];
    u8 mBitsD4;  // 0xD4
    u8 _D5[0xE4 - 0xD5];
    bool mOnE4;  // 0xE4
};

struct NamedFlag {
    u8 _00[0x10];
    bool mOn;  // 0x10
};

NamedFlag* FindNamedFlag(SwitchedComponent* c, void* param) __asm__("Fn_71004411D8");          // 0x71004411D8
void SetTextureSwitcherOn(SwitchedComponent* c, void* ctx, bool on) __asm__("Fn_71004411C8");  // 0x71004411C8
void SetHudPartOn(SwitchedComponent* c, void* ctx, bool on) __asm__("Fn_710044137C");          // 0x710044137C
void SetEffectOn(SwitchedComponent* c, void* ctx, bool on) __asm__("Fn_7100445160");           // 0x7100445160

struct ComponentSlot {
    SwitchedComponent* component;
    u64 _08;
};

struct ComponentWorld {
    u8 _00[0x570160];
    ComponentSlot slots[1];  // 0x570160, indexed by handle & 0x1FFFF
};

struct SwitchTarget {
    u32 handle;      // 0x00
    u8 param[0x20];  // 0x04
};

struct SwitchTargets {
    s32 mCount;  // 0x00
    u8 _04[0xD0 - 4];
    SwitchTarget* mEntries;  // 0xD0

    void SetActive(ComponentWorld* world, void* unused,
                   bool on) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");  // 0x710043F518
};

template <u32 Id>
[[gnu::always_inline]] inline SwitchedComponent* As(SwitchedComponent* c) {
    return c->GetClassId() == Id ? c : nullptr;
}

[[gnu::always_inline]] inline bool IsActive(const SwitchedComponent* c) { return (c->mFlags & 0xF8) == 0xD8; }

// 0x710043F518
void SwitchTargets::SetActive(ComponentWorld* world, void* unused, bool on) {  // hot
    ComponentSlot* slots = world->slots;
    for (s64 i = 0; i < mCount; i++) {
        u32 h = mEntries[i].handle;
        if (h == 0xFFFFFFFF)
            continue;
        SwitchedComponent* c = slots[h & 0x1FFFF].component;
        if (!c || c->mId != h || (c->mFlags & 6) != 2)
            continue;
        switch (c->GetTypeId()) {
        case 0x25D40AC3:
            c->GetTypeId();
            c->SetActive(world, on, mEntries[i].param);
            break;
        case 0x224F782C: {
            SwitchedComponent* t = As<0x224F782C>(c);                    // cold
            if (IsActive(t)) {                                           // cold
                if (NamedFlag* f = FindNamedFlag(t, mEntries[i].param))  // cold
                    f->mOn = on;                                         // cold
            }
            break;  // cold
        }
        case 0x2C4F2D31:
            c->GetClassId();                 // cold
            SetListRequested(c, world, on);  // cold
            break;                           // cold
        case 0x55A302AC: {
            SwitchedComponent* t = As<0x55A302AC>(c);   // cold
            if (IsActive(t) && t->mIsOn != on) {        // cold
                t->mIsOn = on;                          // cold
                if (ValueListener* l = t->mListener)    // cold
                    l->Notify(t->mListenerSource, on);  // cold
            }
            break;  // cold
        }
        case 0xC03CD39D: {
            SwitchedComponent* t = As<0xC03CD39D>(c);                                      // cold
            t->mOnA8 = on;                                                                 // cold
            if (ValueListener* l = t->mListener)                                           // cold
                l->Notify(t->mListenerSource, IsActive(t) && !on && (t->mBitsA4 & 0x40));  // cold
            break;                                                                         // cold
        }
        case 0x079E2181:
            c->GetClassId();                     // cold
            SetTextureSwitcherOn(c, world, on);  // cold
            break;                               // cold
        case 0xD81EF16F:
            c->GetClassId();            // cold
            SetEffectOn(c, world, on);  // cold
            break;                      // cold
        case 0xB85D6790: {
            SwitchedComponent* t = As<0xB85D6790>(c);                                      // cold
            t->mOnE4 = on;                                                                 // cold
            if (ValueListener* l = t->mListener)                                           // cold
                l->Notify(t->mListenerSource, IsActive(t) && !on && (t->mBitsD4 & 0x40));  // cold
            break;                                                                         // cold
        }
        case 0x9EE5541D:
            c->GetClassId();             // cold
            SetHudPartOn(c, world, on);  // cold
            break;                       // cold
        default:
            break;  // cold
        }
    }
}

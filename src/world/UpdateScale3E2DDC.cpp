// Mode 1: recomputes the scale of a linked kTypePhysics entity (the owner's override or a factor of the
// owner's settings, times the factor of the kTypeNavigation entity's current entry) and, when it changed,
// notifies its listeners; mode 0: copies values of the kTypeNavigation entity into the component. Then the
// controller is updated (Fn_71003E3104, not for mode 2) and Fn_71001EC92C runs. Names are guesses.
// Status M: REAL-EQUAL on hand-made states (tools/synth/UpdateScale3E2DDC.py, --no-step-in), 97 % covered.
// They found the listener count read 4 bytes too far (padding after mScale); the old layout, the mode-2
// settings for kind 1, an extra factor + 2 and a missing fabs are caught (DIFFERENT).
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"

struct Factor {
    u8 _00[0x64];
    f32 mExtra;      // 0x64
    u8 _68[0x75 - 0x68];
    bool mHasExtra;  // 0x75
};
struct EntryObj {
    void** mVtable;
    // vtable +0x188
    Factor* GetFactor() { return ((Factor * (*)(EntryObj*)) mVtable[0x188 / 8])(this); }
};
struct EntrySlot {
    EntryObj* mObj;
    u64 _08;
};

// the entity of type kTypeNavigation
struct Main {
    u8 _00[0xF8];
    EntrySlot* mSlots;  // 0xF8
    s32 mCurrent;       // 0x100
    u8 _104[0x420 - 0x104];
    u64 mPair;          // 0x420
    f32 mValue428;      // 0x428
    u8 _42C[0x444 - 0x42C];
    f32 mValue444;      // 0x444
};

struct ListenerTarget;
typedef void (ListenerTarget::*ScaleFn)(EntityWorld* world, const f32* scale);
struct Listener {
    ListenerTarget* mTarget;  // 0x00
    ScaleFn mFn;              // 0x08
    u64 _18;
};

// the entity of type kTypePhysics
struct Scaled {
    u8 _00[0xFC];
    struct {
        f32 mValue;        // 0xFC
        bool mHas;         // 0x100
    } mScale;
    u8 _104[0x1A0 - 0x104];
    s32 mListenerCount;    // 0x1A0
    Listener* mListeners;  // 0x1A8
};
static_assert(__builtin_offsetof(Scaled, mListenerCount) == 0x1A0, "count");

struct Settings {
    u8 _00[0x60];
    f32 mScale;  // 0x60
};
struct Config {
    u8 _00[0x88];
    Settings mMode2;    // 0x88
    u8 _EC[0x100 - 0x88 - sizeof(Settings)];
    Settings mDefault;  // 0x100
    u8 _164[0x178 - 0x100 - sizeof(Settings)];
    Settings mMode1;    // 0x178
};

struct ControllerState {
    u8 _000[0x4D0];
    f32 mValue;  // 0x4D0, the absolute value of the main entity's 0x444
};
struct Controller {
    ControllerState* mState;  // 0x00
};

// the entity of the component's handle, as far as it is not in Main
struct Owner {
    u8 _000[0xC8];
    u32 mParent;  // 0xC8
    u8 _0CC[0xD8 - 0xCC];
    u32 mScaled;  // 0xD8
    u8 _0DC[0x44C - 0xDC];
    f32 mScale;      // 0x44C
    bool mHasScale;  // 0x450
};
struct Parent {
    u8 _000[0x2E8];
    Controller* mController;  // 0x2E8
};
struct Mode {
    u8 _00[0xA8];
    u32 mKind;  // 0xA8
};

struct Comp {
    u8 _00[0x08];
    Config* mConfig;  // 0x08
    u8 _10[0x08];
    u32 mHandle;      // 0x18
    u8 _1C[0x04];
    u32 mModeHandle;  // 0x20
    u8 _24[0x88 - 0x24];
    u64 mPair;        // 0x88
    f32 mValue90;     // 0x90
    f32 mValue94;     // 0x94
};

void UpdateController(Controller* c, EntityWorld* world, u32 mode, f32 f) __asm__("Fn_71003E3104");
void Finish(Controller* c, EntityWorld* world, u32 mode, void* a3, f32 f) __asm__("Fn_71001EC92C");

// the entity behind a handle, taken for granted (the type is only asked)
[[gnu::always_inline]] inline EntityBase* GetEntity(EntityEntry* table, u32 handle) {
    EntityBase* e = table[SlotOf(handle)].mEntity;
    e->GetTypeId();
    return e;
}

void UpdateScale(Comp* self, EntityWorld* world, u32 mode, void* a3, f32 f) __asm__("fn_71003E2DDC");

// 0x71003E2DDC
void UpdateScale(Comp* self, EntityWorld* world, u32 mode, void* a3, f32 f) {
    Main* main = (Main*)FindTypedEntityOnce(world, self->mHandle, kTypeNavigation);
    EntityEntry* table = world->mEntries;
    EntityBase* owner = GetEntity(table, self->mHandle);
    EntityBase* parent = GetEntity(table, ((Owner*)owner)->mParent);
    Controller* ctrl = ((Parent*)parent)->mController;
    if (mode == 1) {
        EntityBase* o = GetEntity(table, self->mHandle);
        Scaled* scaled = (Scaled*)FindTypedEntityOnceIn(table, ((Owner*)o)->mScaled, kTypePhysics);
        EntityBase* m = GetEntity(table, self->mModeHandle);
        u32 kind = ((Mode*)m)->mKind;
        Settings* settings;
        if (kind == 1)
            settings = &self->mConfig->mMode1;  // cold
        else if (kind == 2)
            settings = &self->mConfig->mMode2;  // cold
        else
            settings = &self->mConfig->mDefault;
        Owner* o2 = (Owner*)GetEntity(table, self->mHandle);
        bool over = o2->mHasScale;
        f32 value = 0.0f;
        if (over)
            value = o2->mScale;  // cold
        f32 base = over ? value : settings->mScale;
        Factor* fac = main->mSlots[main->mCurrent].mObj->GetFactor();
        f32 extra = fac->mExtra + 1.0f;
        f32 scale = base * (fac->mHasExtra ? extra : 1.0f);
        auto* opt = &scaled->mScale;
        if (!opt->mHas || opt->mValue != scale) {
            opt->mValue = scale;  // cold
            opt->mHas = true;  // cold
            for (Listener *l = scaled->mListeners, *e = l + scaled->mListenerCount; l != e; ++l)  // cold
                (l->mTarget->*l->mFn)(world, &opt->mValue);  // cold
        }
    } else if (mode == 0) {
        self->mValue94 = main->mValue444;  // cold
        self->mPair = main->mPair;  // cold
        self->mValue90 = main->mValue428;  // cold
        f32 v = main->mValue444;  // cold
        ctrl->mState->mValue = __builtin_fabsf(v);  // cold
    } else if (mode == 2) {
        Finish(ctrl, world, mode, a3, f);  // cold
        return;  // cold
    }
    UpdateController(ctrl, world, mode, f);
    Finish(ctrl, world, mode, a3, f);
}

// Mode 1: recomputes the scale of a linked 0x02C9D30B entity (the owner's override or a factor of the
// owner's settings, times the factor of the 0x228A335D entity's current entry) and, when it changed,
// notifies its listeners; mode 0: copies values of the 0x228A335D entity into the component. Then the
// controller is updated (Fn_71003E3104, not for mode 2) and Fn_71001EC92C runs. Names are guesses.
// Status M: REAL-EQUAL on hand-made states (tools/synth/UpdateScale3E2DDC.py, --no-step-in), 97 % covered.
// They found the listener count read 4 bytes too far (padding after mScale); the old layout, the mode-2
// settings for kind 1, an extra factor + 2 and a missing fabs are caught (DIFFERENT).
#include "game/EntityWorld.h"

struct Factor3E2DDC {
    u8 _00[0x64];
    f32 mExtra;      // 0x64
    u8 _68[0x75 - 0x68];
    bool mHasExtra;  // 0x75
};
struct EntryObj3E2DDC {
    void** mVtable;
    // vtable +0x188
    Factor3E2DDC* GetFactor() { return ((Factor3E2DDC * (*)(EntryObj3E2DDC*)) mVtable[0x188 / 8])(this); }
};
struct EntrySlot3E2DDC {
    EntryObj3E2DDC* mObj;
    u64 _08;
};

// the entity of type 0x228A335D
struct Main3E2DDC {
    u8 _00[0xF8];
    EntrySlot3E2DDC* mSlots;  // 0xF8
    s32 mCurrent;             // 0x100
    u8 _104[0x420 - 0x104];
    u64 mPair;                // 0x420
    f32 mValue428;            // 0x428
    u8 _42C[0x444 - 0x42C];
    f32 mValue444;            // 0x444
};

struct ListenerTarget3E2DDC;
typedef void (ListenerTarget3E2DDC::*ScaleFn3E2DDC)(EntityWorld* world, const f32* scale);
struct Listener3E2DDC {
    ListenerTarget3E2DDC* mTarget;  // 0x00
    ScaleFn3E2DDC mFn;              // 0x08
    u64 _18;
};

// the entity of type 0x02C9D30B
struct Scaled3E2DDC {
    u8 _00[0xFC];
    struct {
        f32 mValue;              // 0xFC
        bool mHas;               // 0x100
    } mScale;
    u8 _104[0x1A0 - 0x104];
    s32 mListenerCount;          // 0x1A0
    Listener3E2DDC* mListeners;  // 0x1A8
};
static_assert(__builtin_offsetof(Scaled3E2DDC, mListenerCount) == 0x1A0, "count");

struct Settings3E2DDC {
    u8 _00[0x60];
    f32 mScale;  // 0x60
};
struct Config3E2DDC {
    u8 _00[0x88];
    Settings3E2DDC mMode2;    // 0x88
    u8 _EC[0x100 - 0x88 - sizeof(Settings3E2DDC)];
    Settings3E2DDC mDefault;  // 0x100
    u8 _164[0x178 - 0x100 - sizeof(Settings3E2DDC)];
    Settings3E2DDC mMode1;    // 0x178
};

struct Controller3E2DDC {
    u8* mOut;  // 0x00, +0x4D0: the absolute value of the main entity's 0x444
};

struct Comp3E2DDC {
    u8 _00[0x08];
    Config3E2DDC* mConfig;  // 0x08
    u8 _10[0x08];
    u32 mHandle;            // 0x18
    u8 _1C[0x04];
    u32 mModeHandle;        // 0x20
    u8 _24[0x88 - 0x24];
    u64 mPair;              // 0x88
    f32 mValue90;           // 0x90
    f32 mValue94;           // 0x94
};

void UpdateController3E3104(Controller3E2DDC* c, EntityWorld* world, u32 mode, f32 f) __asm__("Fn_71003E3104");
void Finish1EC92C(Controller3E2DDC* c, EntityWorld* world, u32 mode, void* a3, f32 f) __asm__("Fn_71001EC92C");

// the entity behind a handle, taken for granted (the type is only asked)
[[gnu::always_inline]] inline EntityBase* GetEntity3E2DDC(EntityEntry* table, u32 handle) {
    EntityBase* e = table[handle & 0x1FFFF].mEntity;
    e->GetTypeId();
    return e;
}

void UpdateScale3E2DDC(Comp3E2DDC* self, EntityWorld* world, u32 mode, void* a3, f32 f) __asm__("fn_71003E2DDC");

// 0x71003E2DDC
void UpdateScale3E2DDC(Comp3E2DDC* self, EntityWorld* world, u32 mode, void* a3, f32 f) {
    Main3E2DDC* main = (Main3E2DDC*)FindTypedEntityOnce(world, self->mHandle, 0x228A335D);
    EntityEntry* table = world->mEntries;
    EntityBase* owner = GetEntity3E2DDC(table, self->mHandle);
    EntityBase* parent = GetEntity3E2DDC(table, *(u32*)((u8*)owner + 0xC8));
    Controller3E2DDC* ctrl = *(Controller3E2DDC**)((u8*)parent + 0x2E8);
    if (mode == 1) {
        EntityBase* o = GetEntity3E2DDC(table, self->mHandle);
        Scaled3E2DDC* scaled = (Scaled3E2DDC*)FindTypedEntityOnceIn(table, *(u32*)((u8*)o + 0xD8), 0x02C9D30B);
        EntityBase* m = GetEntity3E2DDC(table, self->mModeHandle);
        u32 kind = *(u32*)((u8*)m + 0xA8);
        Settings3E2DDC* settings;
        if (kind == 1)
            settings = &self->mConfig->mMode1;  // cold
        else if (kind == 2)
            settings = &self->mConfig->mMode2;  // cold
        else
            settings = &self->mConfig->mDefault;
        EntityBase* o2 = GetEntity3E2DDC(table, self->mHandle);
        bool over = *(bool*)((u8*)o2 + 0x450);
        f32 value = 0.0f;
        if (over)
            value = *(f32*)((u8*)o2 + 0x44C);  // cold
        f32 base = over ? value : settings->mScale;
        Factor3E2DDC* fac = main->mSlots[main->mCurrent].mObj->GetFactor();
        f32 extra = fac->mExtra + 1.0f;
        f32 scale = base * (fac->mHasExtra ? extra : 1.0f);
        auto* opt = &scaled->mScale;
        if (!opt->mHas || opt->mValue != scale) {
            opt->mValue = scale;  // cold
            opt->mHas = true;  // cold
            for (Listener3E2DDC *l = scaled->mListeners, *e = l + scaled->mListenerCount; l != e; ++l)  // cold
                (l->mTarget->*l->mFn)(world, &opt->mValue);  // cold
        }
    } else if (mode == 0) {
        self->mValue94 = main->mValue444;  // cold
        self->mPair = main->mPair;  // cold
        self->mValue90 = main->mValue428;  // cold
        f32 v = main->mValue444;  // cold
        *(f32*)(ctrl->mOut + 0x4D0) = __builtin_fabsf(v);  // cold
    } else if (mode == 2) {
        Finish1EC92C(ctrl, world, mode, a3, f);  // cold
        return;  // cold
    }
    UpdateController3E3104(ctrl, world, mode, f);
    Finish1EC92C(ctrl, world, mode, a3, f);
}

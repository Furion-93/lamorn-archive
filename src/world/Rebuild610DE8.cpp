// Virtual (vtable 0x71017BF3B0 +0x60): when the entity named by the parameter set exists, registers
// a callback on it (the handle replaces the one held at +0x38); then recreates the three resources of
// each of the 20 slots from the description's three entries; an empty entry keeps the old one.
// Names are guesses.
// M: 36 differences, only the order of the out-of-line blocks (the original puts the three resets first,
// then the second-word checks, the epilogue and the callback reset); equiv --real over
// tools/synth/Rebuild610DE8.py: REAL-EQUAL, 96 % covered.
#include "types.h"

struct ParamSet;
struct EntityWorld;
struct EntityBase;
struct Context610DE8;

struct Resource610DE8 {
    virtual ~Resource610DE8();
};

struct Callback610DE8 {
    void* mObj;     // 0x00
    void* mFunc;    // 0x08
    u64 mUnk10;
    u64 mUnk18;
};

struct Handle610DE8 {
    Resource610DE8* mPtr;
    ~Handle610DE8() {
        if (mPtr) {
            Resource610DE8* p = mPtr;
            mPtr = nullptr;
            delete p;
        }
    }
};

struct Entry610DE8 {
    u64 mUnk00;
    u64 mUnk08;
};

struct Desc610DE8 {
    u8 _00[8];
    Entry610DE8 mEntries[3];  // 0x08
};

struct Options610DE8 {
    u32 mUnk00;
    u32 mUnk04;
};

struct Slot610DE8 {
    Resource610DE8* mResources[3];  // 0x00
    u8 _18[0x50];
};

struct Self610DE8 {
    u8 _00[0x20];
    const ParamSet* mParams;    // 0x20
    u8 _28[8];
    const Desc610DE8* mDesc;    // 0x30
    Resource610DE8* mCallback;  // 0x38
    u8 _40[8];
    Slot610DE8 mSlots[20];      // 0x48
};

EntityBase* FindEntity4EA0D0(const ParamSet* params, EntityWorld* world)
    __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
Handle610DE8 AddCallback8C1F4C(EntityBase* entity, const Callback610DE8& cb) __asm__("Fn_71008C1F4C");
Context610DE8* GetContext49BE64(const ParamSet* params) __asm__("Fn_710049BE64");
u32 GetMask611010(Context610DE8* context) __asm__("Fn_7100611010");
Resource610DE8* Create417CFC(const Entry610DE8* entry, Context610DE8* context, const Options610DE8* options,
                             u64 a3, u32 a4, u64 a5, u32 mask, f32 f0) __asm__("Fn_7100417CFC");
extern "C" void Init71A428() __asm__("_Z10Init71A428P9Obj71A428mf");

// 0x7100610DE8
void Rebuild610DE8(Self610DE8* self, EntityWorld* world) {
    const Desc610DE8* desc = self->mDesc; // hot 1
    EntityBase* entity = FindEntity4EA0D0(self->mParams, world);
    if (entity) {
        Handle610DE8 handle = AddCallback8C1F4C(entity, Callback610DE8{self, (void*)&Init71A428, 0, 0});
        Resource610DE8* p = handle.mPtr;
        handle.mPtr = nullptr;
        Resource610DE8* old = self->mCallback;
        if (old != p) {
            self->mCallback = p; // cold
            if (old) // cold
                delete old; // cold
        }
    }
    Options610DE8 options;
    options.mUnk00 = 0;
    options.mUnk04 = 2;
    for (s32 i = 0; i < 20; i++) {
        Slot610DE8* slot = &self->mSlots[i];
        for (s32 j = 0; j < 3; j++) {
            const Entry610DE8* entry = &desc->mEntries[j]; // count 20000
            if (!entry->mUnk00) {
                if (!entry->mUnk08) // warm 10
                    continue; // warm 10
            }
            Context610DE8* context = GetContext49BE64(self->mParams); // count 20000
            Resource610DE8* p = Create417CFC(entry, context, &options, 0, 0, 0, GetMask611010(context), 0.0f); // count 20000
            Resource610DE8* old = slot->mResources[j]; // count 20000
            if (old != p) {
                slot->mResources[j] = p; // cold
                if (old) // cold
                    delete old; // cold
            }
        }
    }
}

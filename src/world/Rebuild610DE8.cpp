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
struct Context;

struct Resource {
    virtual ~Resource();
};

struct Callback {
    void* mObj;     // 0x00
    void* mFunc;    // 0x08
    u64 mUnk10;
    u64 mUnk18;
};

struct Handle {
    Resource* mPtr;
    ~Handle() {
        if (mPtr) {
            Resource* p = mPtr;
            mPtr = nullptr;
            delete p;
        }
    }
};

struct Entry {
    u64 mUnk00;
    u64 mUnk08;
};

struct Desc {
    u8 _00[8];
    Entry mEntries[3];  // 0x08
};

struct Options {
    u32 mUnk00;
    u32 mUnk04;
};

struct Slot {
    Resource* mResources[3];  // 0x00
    u8 _18[0x50];
};

struct Self {
    u8 _00[0x20];
    const ParamSet* mParams;  // 0x20
    u8 _28[8];
    const Desc* mDesc;        // 0x30
    Resource* mCallback;      // 0x38
    u8 _40[8];
    Slot mSlots[20];          // 0x48
};

EntityBase* FindEntity(const ParamSet* params, EntityWorld* world)
    __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
Handle AddCallback(EntityBase* entity, const Callback& cb) __asm__("Fn_71008C1F4C");
Context* SceneKeyOf(const ParamSet* params) __asm__("Fn_710049BE64");
u32 GetMask(Context* context) __asm__("Fn_7100611010");
Resource* Create(const Entry* entry, Context* context, const Options* options,
                 u64 unk138, u32 unk104, u64 unk140, u32 mask, f32 f0) __asm__("Fn_7100417CFC");
extern "C" void Init() __asm__("_Z10Init71A428P9Obj71A428mf");

void Rebuild(Self* self, EntityWorld* world)
    __asm__("_Z13Rebuild610DE8P10Self610DE8P11EntityWorld");

// 0x7100610DE8
void Rebuild(Self* self, EntityWorld* world) {
    const Desc* desc = self->mDesc; // hot 1
    EntityBase* entity = FindEntity(self->mParams, world);
    if (entity) {
        Handle handle = AddCallback(entity, Callback{self, (void*)&Init, 0, 0});
        Resource* p = handle.mPtr;
        handle.mPtr = nullptr;
        Resource* old = self->mCallback;
        if (old != p) {
            self->mCallback = p; // cold
            if (old) // cold
                delete old; // cold
        }
    }
    Options options;
    options.mUnk00 = 0;
    options.mUnk04 = 2;
    for (s32 i = 0; i < 20; i++) {
        Slot* slot = &self->mSlots[i];
        for (s32 j = 0; j < 3; j++) {
            const Entry* entry = &desc->mEntries[j]; // count 20000
            if (!entry->mUnk00) {
                if (!entry->mUnk08) // warm 10
                    continue; // warm 10
            }
            Context* context = SceneKeyOf(self->mParams);                                    // count 20000
            Resource* p = Create(entry, context, &options, 0, 0, 0, GetMask(context), 0.0f); // count 20000
            Resource* old = slot->mResources[j]; // count 20000
            if (old != p) {
                slot->mResources[j] = p; // cold
                if (old) // cold
                    delete old; // cold
            }
        }
    }
}

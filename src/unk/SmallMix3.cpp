// Small functions of several systems: linked lists, callbacks, handle lists, ignored damage, crowd sounds,
// key bindings. Names are guesses.
#include "types.h"
#include "util/Atomic.h"

struct Vec3S {
    f32 x, y, z;
};

extern s32 gCurrentTypeBEA810 __asm__("g_71013CB294");
extern u8 vt_CallbackBEA810[] __asm__("g_71017C76E8");
struct SourceBEA810 {
    void* unk00;
    void* mObject;  // 0x08
    void* mMethod;  // 0x10
};
struct CallbackBEA810 {
    void* mVtbl;    // 0x00
    void* mObject;  // 0x08
    void* mMethod;  // 0x10
    u64 mType;      // 0x18
    u32 mId;        // 0x20
    const s32* mEvent;  // 0x28
};
void Dispatch089910(void** target, CallbackBEA810* callback) __asm__("Fn_7100089910");
void SendBEA810(const SourceBEA810* self, const s32* event, void* const* target) __asm__("Fn_7100BEA810");

// 0x7100BEA810
void SendBEA810(const SourceBEA810* self, const s32* event, void* const* target) {  // hot 1
    if (*event != gCurrentTypeBEA810) {
        CallbackBEA810 callback;
        callback.mId = 0x31688CCF;
        callback.mVtbl = vt_CallbackBEA810;
        callback.mObject = self->mObject;
        callback.mMethod = self->mMethod;
        callback.mType = 0x8128E5BFF8466677;
        callback.mEvent = event;
        void* to = *target;
        Dispatch089910(&to, &callback);
    }
}

struct ReaderDataC35754 {
    void* unk00;
    u32 mVariable;  // 0x08
};
struct ReaderC35754 {
    u8 unk00[0x1C];
    u8 mLow : 3;
    u8 mPhase : 5;  // 0x1C
    u8 unk1D[0x13];
    ReaderDataC35754* mData;  // 0x30
};
void SendStateC3DB0(ReaderC35754* self, u32 state, void* context) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void FireMaximum636AB4(ReaderC35754* self, void* context) __asm__("_ZN24CVariableReaderComponent11FireMaximumEP12StateContext");
void OnMaximumChangedC35754(ReaderC35754* self, void* context, const u32* variable)
    __asm__("_ZN24CVariableReaderComponent16OnMaximumChangedEP12StateContextPK15GameVariableRef");

// 0x7100C35754
void OnMaximumChangedC35754(ReaderC35754* self, void* context, const u32* variable) {  // hot 1
    u32 own = self->mData->mVariable;
    if ((own != 0x1344B4AA) & (*variable == own)) {
        if (self->mPhase == 27) {
            SendStateC3DB0(self, 0x2AD69FBC, context);
            FireMaximum636AB4(self, context);
        }
    }
}

struct LinkE6CC24 {
    LinkE6CC24* mNext;
    LinkE6CC24* mPrev;
};
struct ListE6CC24 {
    LinkE6CC24* mHead;  // 0x00
    LinkE6CC24* mTail;  // 0x08
    s64 mCount;         // 0x10
};
struct PoolE6CC24 {
    u8 unk00[0xB8];
    ListE6CC24* mLists;  // 0xB8
};
LinkE6CC24* PopE6CC24(PoolE6CC24* self, u32 i) __asm__("Fn_7100E6CC24");

// 0x7100E6CC24
LinkE6CC24* PopE6CC24(PoolE6CC24* self, u32 i) {
    LinkE6CC24* link = self->mLists[i].mHead;
    if (link) {
        ListE6CC24& list = self->mLists[i];
        list.mHead = link->mPrev;
        if (list.mTail == link)
            list.mTail = link->mNext;
        list.mCount--;
        if (link->mNext)
            link->mNext->mPrev = link->mPrev;
        if (link->mPrev)
            link->mPrev->mNext = link->mNext;
        link->mNext = nullptr;
        link->mPrev = nullptr;
    }
    return link;
}

struct TargetF9FA80;
struct CheckF9FA80 {
    u8 unk00[0x10];
    CheckF9FA80* mNext;     // 0x10
    TargetF9FA80* mTarget;  // 0x18
    bool (TargetF9FA80::*mMethod)(void*);  // 0x20
};
struct ComponentF9FA80 {
    u8 unk00[0x1C];
    u8 mLow : 3;
    u8 mPhase : 5;  // 0x1C
    u8 unk1D[0xB3];
    CheckF9FA80* mChecks;  // 0xD0
};
bool IsAllowedF9FA80(ComponentF9FA80* self, void* a) __asm__("Fn_7100F9FA80");

// 0x7100F9FA80
bool IsAllowedF9FA80(ComponentF9FA80* self, void* a) {  // hot
    if (self->mPhase != 27)
        return false;
    for (CheckF9FA80* check = self->mChecks; check;) {
        CheckF9FA80* current = check;
        check = check->mNext;
        if ((current->mTarget->*current->mMethod)(a))
            return false;
    }
    return true;
}

struct Counted8829E0 {
    u8 unk00[8];
    s32 mRefs;  // 0x08
};
struct Handle8829E0 {
    Handle8829E0(const Handle8829E0& other) : mValue(other.mValue), mOwner(other.mOwner) { AddCount(&mOwner->mRefs); }
    void* mValue;
    Counted8829E0* mOwner;
};
struct Item8829E0 {
    Item8829E0(const Handle8829E0& a, const Handle8829E0& b) : mA(a), mB(b), mDone(false) {}
    Handle8829E0 mA;  // 0x00
    Handle8829E0 mB;  // 0x10
    bool mDone;       // 0x20
};
struct Items8829E0 {
    s32 mCount;               // 0x00
    alignas(8) u8 mItems[1];  // 0x08
};
inline void* operator new(size_t, void* p) noexcept { return p; }
void Add8829E0(Items8829E0* self, const Handle8829E0& a, const Handle8829E0& b) __asm__("Fn_71008829E0");

// 0x71008829E0
void Add8829E0(Items8829E0* self, const Handle8829E0& a, const Handle8829E0& b) {
    new (&((Item8829E0*)self->mItems)[self->mCount]) Item8829E0(a, b);
    self->mCount++;
}

struct Axes95FEF0 {
    f32 m[3][4];   // 0x00
    u8 unk30[0xC];
    Vec3S mPosition;  // 0x3C
};
struct Node95FEF0 {
    u8 unk00[0x38];
    Axes95FEF0* mAxes;  // 0x38
};

struct Emitter17405C {
    virtual void unk0();
    virtual void unk1();
    virtual void Update();
    u8 unk08[0x18];
    Node95FEF0* mNode;  // 0x20
};
struct World17405C {
    u8 unk000000[0x570160];
    struct {
        Emitter17405C* mObject;
        void* unk08;
    } mObjects[1];  // 0x570160
};
struct Shot17405C {
    u8 unk00[0x18];
    u32 mFlags;  // 0x18, index in the low 17 bits
    u8 unk1C[0x54];
    f32 mDistance;  // 0x70
};
Vec3S GetStart17405C(const Shot17405C* self, World17405C* world) __asm__("Fn_710017405C");

// 0x710017405C
Vec3S GetStart17405C(const Shot17405C* self, World17405C* world) {
    Emitter17405C* emitter = world->mObjects[(u64)(self->mFlags & 0x1FFFF)].mObject;
    emitter->Update();
    const Axes95FEF0* axes = emitter->mNode->mAxes;
    Vec3S at = {axes->m[0][3], axes->m[1][3], axes->m[2][3]};
    Vec3S way = {axes->m[0][1], axes->m[1][1], axes->m[2][1]};
    f32 distance = self->mDistance;
    way = {way.x * distance, way.y * distance, way.z * distance};
    return {at.x - way.x, at.y - way.y, at.z - way.z};
}

struct Binding5E446C {
    u32 mKey;      // 0x00
    void* mValue;  // 0x08
    bool mActive;  // 0x10
};
struct Bindings5E446C {
    const Binding5E446C* mItems;
    s64 mCount;
};
struct Owner5E446C {
    u8 unk000[0x20];
    void* mParams;  // 0x20
    u8 unk028[0x148];
    u8 mA[4];    // 0x170
    u8 mB[0xC];  // 0x174
    u8 mC[4];    // 0x180
};
bool ResolveBindings5C5690(void* params, const Bindings5E446C* list) __asm__("_Z21ResolveBindings5C5690PK8ParamSetPK20KeyBindingList5C5690");
bool Resolve5E446C(Owner5E446C* self) __asm__("Fn_71005E446C");

// 0x71005E446C
bool Resolve5E446C(Owner5E446C* self) {
    Bindings5E446C list;
    Binding5E446C bindings[3];
    bindings[0].mKey = 0x228A335D;
    bindings[0].mValue = self->mA;
    bindings[0].mActive = true;
    bindings[1].mKey = 0x2095A979;
    bindings[1].mValue = self->mB;
    void* last = self->mC;
    bindings[2].mKey = 0x8BB84EB1;
    bindings[1].mActive = true;
    bindings[2].mValue = last;
    bindings[2].mActive = true;
    list.mItems = bindings;
    list.mCount = 3;
    return ResolveBindings5C5690(self->mParams, &list);
}

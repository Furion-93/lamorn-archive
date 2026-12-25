// Follows a 2D source value: stores the new value at 0x74 and the squared step at 0x7C, moves the
// smoothed value (0x6C) towards it by 1 - (1 - k)^dt (k from the tuning record of kind 0xF4E73F72, else
// 1), then writes the smoothed components into the handle slots of node 0x48 of the linked object's
// model; negative handles go through the op list. Names are guesses.
// Status M: equiv EQUAL (100 %); register choice and scheduling differ.
#include "unk/ParamSet.h"
#include "world/ObjectTable.h"

extern "C" f32 powf(f32, f32);

struct OpHostE56A68;
bool RunOpsE56A68(OpHostE56A68* self, u16 key, u32 arg);  // 0x7100E56A68

struct Vec2_129DE5C {
    f32 x, y;
};

struct Source129DE5C {
    virtual void Fn00();
    virtual void Fn08();
    virtual void Fn10();
    virtual void Fn18();
    virtual void Fn20();
    virtual Vec2_129DE5C Get(ObjectTable* world, void* a, void* b);  // 0x28
};

struct Tune129DE5C {
    u8 _00[8];
    u32 mKind;  // 0x08
    f32 mRate;  // 0x0C
};

struct Page129DE5C {
    u32 mHeader;
    u32 mItems[1];  // 0x04
};

struct Host129DE5C {
    u8 _00[0x30];
    Page129DE5C** mGroups[8];  // 0x30
};

struct Node129DE5C {
    u8 _00[0x11];
    u8 mFlags[2];  // 0x11
    u8 _13[0x2C - 0x13];
    s32 mCount;       // 0x2C
    s32 mHandles[1];  // 0x30, mCount of them
};

struct Skel129DE5C {
    u8 _00[0x3C];
    u16 mNodeCount;  // 0x3C
    u8 _3E[0x48 - 0x3E];
    Node129DE5C** mNodes;  // 0x48
};

struct Model129DE5C {
    u8 _00[8];
    Skel129DE5C* mSkel;  // 0x08
    u8 _10[6];
    u16 mHostOffset;  // 0x16
};

struct ModelRef129DE5C {
    u8 _00[8];
    Model129DE5C* mModel;  // 0x08
};

struct Linked129DE5C : WorldObject {
    u8 _1D[0x208 - 0x1D];
    ModelRef129DE5C** mModel;  // 0x208
};

struct Holder129DE5C {
    u8 _00[8];
    u8 mA[0x14];  // 0x08
    u8 mB[4];     // 0x1C
};

struct Obj129DE5C {
    u8 _00[0x20];
    const ParamSet* mParams;  // 0x20
    u8 _28[8];
    Holder129DE5C* mHolder;  // 0x30
    u8 _38[8];
    Source129DE5C* mSource;  // 0x40
    s32 mNode;  // 0x48
    u8 _4C[0x6C - 0x4C];
    f32 mSmooth[2];  // 0x6C
    Vec2_129DE5C mValue;  // 0x74
    f32 mStep;  // 0x7C

    void Update(ObjectTable* world, Tune129DE5C** tune, f32 dt);
};

// 0x710129DE5C
void Obj129DE5C::Update(ObjectTable* world, Tune129DE5C** tune, f32 dt) {  // hot 2
    Vec2_129DE5C prev = mValue;
    Vec2_129DE5C v = {0.0f, 0.0f};
    if (mSource)
        v = mSource->Get(world, mHolder->mA, mHolder->mB);  // cold
    mValue = v;
    f32 dx = prev.x - v.x;
    f32 dy = prev.y - v.y;
    mStep = dx * dx + dy * dy;
    f32 k = 1.0f;
    Tune129DE5C* t = *tune;
    if (t && t->mKind == 0xF4E73F72) k = t->mRate;
    f32 a = 1.0f - powf(1.0f - k, dt);
    f32 b = 1.0f - a;
    mSmooth[0] = mSmooth[0] * b + a * mValue.x;
    mSmooth[1] = mSmooth[1] * b + a * mValue.y;

    u32 handle = mParams->GetCounted(0xE7D5ED8B);
    if (handle == 0xFFFFFFFF) return;
    WorldObject* obj = world->mSlots[handle & 0x1FFFF].mObject;
    if (!obj || obj->mId != handle || (obj->mFlags & 6) != 2) return;
    if (obj->GetTypeHash() != 0xE7D5ED8B) return;
    s32 index = mNode;
    if (index == -1) return;
    if (index < 0) return;
    Model129DE5C* model = (*((Linked129DE5C*)obj)->mModel)->mModel;
    Skel129DE5C* skel = model->mSkel;
    if (index >= skel->mNodeCount) return;
    Node129DE5C* node = skel->mNodes[index];
    if (!node) return;
    if ((*(u16*)node->mFlags & 0x107F) != 0x1002) return;
    if (node->mCount < 1) return;
    Host129DE5C* host = (Host129DE5C*)((u8*)model + model->mHostOffset);
    const u32* values = (const u32*)mSmooth;
#pragma nounroll
    for (s64 i = 0; i < node->mCount; i++) {
        s32 h = node->mHandles[i];
        u32 value = values[i];
        if (h < 0) {
            RunOpsE56A68((OpHostE56A68*)host, h, value);  // cold
            continue;
        }
        u32 u = h;
        host->mGroups[(u >> 21) & 7][u & 0x3F]->mItems[(u >> 6) & 0x3FF] = value;
    }
}

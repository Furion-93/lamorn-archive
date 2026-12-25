// Pass a point to an object found by key: the object's state (+0x10) is created on first use (a 0x30-byte
// block with a fresh id, its owner and flags 0x18, counted in g_71018520BC; vtable +0x118 and
// Fn_71000A6308 then set it up); when the state's bit 0 is set the object takes the point (vtable +0x80,
// which may change it), then vtable +0x08 runs. Returns the point as it is then. Names are guesses.
#include "types.h"

struct Vec3f {
    f32 x, y, z;
};

extern u32 gStateIds3A0854 __asm__("g_71018520B8");
extern u32 gStateCount3A0854 __asm__("g_71018520BC");

struct Target3A0854;

struct State3A0854 {
    u32 mId;                 // 0x00
    Target3A0854* mOwner;    // 0x08
    u64 mUnk10;              // 0x10
    u64 mUnk18;              // 0x18
    u64 mUnk20;              // 0x20
    u8 mFlags;               // 0x28
    u32 mUnk2C;              // 0x2C
};
static_assert(sizeof(State3A0854) == 0x30, "state");

void SetUpState3A0854(State3A0854* state) __asm__("Fn_71000A6308");
void* AllocGameMemory(s32 size, u32 align, s32 tag, s32* out);

struct Target3A0854 {
    virtual void V00();
    virtual void Update();                // 0x08
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void V58();
    virtual void V60();
    virtual void V68();
    virtual void V70();
    virtual void V78();
    virtual void TakePoint(Vec3f* p);     // 0x80
    virtual void V88();
    virtual void V90();
    virtual void V98();
    virtual void VA0();
    virtual void VA8();
    virtual void VB0();
    virtual void VB8();
    virtual void VC0();
    virtual void VC8();
    virtual void VD0();
    virtual void VD8();
    virtual void VE0();
    virtual void VE8();
    virtual void VF0();
    virtual void VF8();
    virtual void V100();
    virtual void V108();
    virtual void V110();
    virtual void StateCreated();          // 0x118

    u8 _08[8];
    State3A0854* mState;  // 0x10

    State3A0854* State() {
        if (!mState) {
            State3A0854* s = (State3A0854*)AllocGameMemory(0x30, 1, 0x15, nullptr);  // cold
            s->mId = __atomic_add_fetch(&gStateIds3A0854, 1, __ATOMIC_ACQ_REL);  // cold
            s->mUnk2C = 0;  // cold
            s->mFlags = 0x18;  // cold
            s->mOwner = this;  // cold
            s->mUnk10 = 0;  // cold
            s->mUnk18 = 0;  // cold
            s->mUnk20 = 0;  // cold
            __atomic_add_fetch(&gStateCount3A0854, 1, __ATOMIC_ACQ_REL);  // cold
            mState = s;  // cold
            StateCreated();  // cold
            SetUpState3A0854(mState);  // cold
        }
        return mState;
    }
};

struct Obj3A0854;
Target3A0854* Find3A0854(Obj3A0854* self, u64 key) __asm__("Fn_7100394954");

Vec3f Init3A0854(Obj3A0854* self, u64 key, u8* point);

// 0x71003A0854
Vec3f Init3A0854(Obj3A0854* self, u64 key, u8* point) {  // hot
    Target3A0854* t = Find3A0854(self, key);
    Vec3f p = *(const Vec3f*)point;
    if (t) {
        if (t->State()->mFlags & 1)
            t->TakePoint(&p);
        t->Update();
    }
    return p;
}

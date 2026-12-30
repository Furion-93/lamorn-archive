// Small functions with several identical copies (D) each. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "world/Entity.h"
#include "world/Room.h"

struct BitMaskOwner;
bool HasBit(const BitMaskOwner* owner, s32 bit) __asm__("_Z12HasBitD87780PK18BitMaskOwnerD87780i");  // 0x7100D87780

struct BitObj {
    u32 unk00;
    s32 mBit;  // 0x04
};

// 1 when the owner has the object's bit and flag bit 1 is set, otherwise 0 (flag bit 0 set) or -1
s32 CheckBit(void* self, const BitMaskOwner* owner, const BitObj* obj, const u32* flags) __asm__("Fn_7100D9060C");
// 0x7100D9060C
s32 CheckBit(void* self, const BitMaskOwner* owner, const BitObj* obj, const u32* flags) {
    bool has = HasBit(owner, obj->mBit);
    u32 f = *flags;
    if (has & ((f & 2) >> 1))
        return 1;
    return (s32)(f & 1) - 1;
}

struct Listener {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify(void* source, bool kind);  // 0x10
};

struct ListenedSource {
    u8 unk00[0x1C];
    u8 mKindLow : 3;  // 0x1C
    u8 mKind : 5;
    u8 unk1D[0x80 - 0x1D];
    u8 mPayload[8];  // 0x80
    Listener* mListener;  // 0x88
};

void Notify(ListenedSource* self) __asm__("Fn_7100F092AC");
// m: the original takes the payload address before it loads the kind byte
// 0x7100F092AC
void Notify(ListenedSource* self) {
    if (Listener* l = self->mListener)
        l->Notify(self->mPayload, self->mKind == 0x1B);
}

struct KeyRefSet {
    void Clear() __asm__("_ZN15KeyRefSet541A505ClearEv");  // 0x7100541A50
};

bool IsActive(void* state) __asm__("Fn_71006AD4B0");
void Apply(void* state, Entity* entity, const Vec3* scale, KeyRefSet* keys) __asm__("Fn_710033B5A0");

struct Self {
    u8 unk00[0x20];
    Entity* mEntity;        // 0x20
    u8 unk28[8];
    u8* mState;             // 0x30, used from +8
    u8 unk38[8];
    KeyRefSet mKeys;  // 0x40
};

// applies the keys to the entity while the state is active, drops them otherwise
// m: the original loads mState and adds 8 before it loads mEntity (argument scheduling)
void Update(Self* self) __asm__("Fn_71006AD454");
// 0x71006AD454
void Update(Self* self) {
    if (IsActive(self->mState + 8))
        Apply(self->mState + 8, self->mEntity, &self->mEntity->mPlace->mScale, &self->mKeys);
    else
        self->mKeys.Clear();
}

void Register(void* registry, void* entry) __asm__("Fn_71001C2404");

struct WorldSource {
    u8 unk00[0x1C];
    u8 mKindLow : 3;  // 0x1C
    u8 mKind : 5;
    u8 unk1D[0x20 - 0x1D];
    Entity* mEntity;  // 0x20
    u8 unk28[0x18];
    u8 mPayload[8];  // 0x40
    Listener* mListener;  // 0x48
};

// registers the payload with the world's system (+0x6C0), then tells the listener like Notify
void RegisterCCBE70(WorldSource* self) __asm__("Fn_7100CCBE70");
// 0x7100CCBE70
void RegisterCCBE70(WorldSource* self) {
    u8* payload = self->mPayload;
    Register(self->mEntity->mRoom->mUnk06C0, payload);
    if (Listener* l = self->mListener)
        l->Notify(payload, self->mKind == 0x1B);
}

void RegisterC03CE4(WorldSource* self) __asm__("Fn_7100C03CE4");
// the same with the system at +0x1C0
// 0x7100C03CE4
void RegisterC03CE4(WorldSource* self) {
    u8* payload = self->mPayload;
    Register(self->mEntity->mRoom->mInputTickSignal, payload);
    if (Listener* l = self->mListener)
        l->Notify(payload, self->mKind == 0x1B);
}

void RegisterBD8268(WorldSource* self) __asm__("Fn_7100BD8268");
// the same with the system at +0x3C0 (tail call)
// 0x7100BD8268
void RegisterBD8268(WorldSource* self) {
    u8* payload = self->mPayload;
    Register(self->mEntity->mRoom->mSyncTickSignal, payload);
    if (Listener* l = self->mListener)
        l->Notify(payload, self->mKind == 0x1B);
}

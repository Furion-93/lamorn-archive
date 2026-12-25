// Message handler of an entity (0x7100F0DBEC). 'ICMP' / 'ACMP' clear / set the active bit (8, with 0x10
// when the entity is its own owner) and pass the message on to the base handler (vtable +0x38) when the
// alive state changes ('ICMP': was 0xD8); 'ICTV' / 'ACTV' always go there. 'XDEL' walks the 4096 tracked
// slots at +0x98: for each live armed one of type 0x749749F1 in mode 3 it sends every referred object not of
// type 0x351763D9 a 'ACMP' message through that object's receiver delegate, then forgets the global
// focus if it is this entity and releases the listener at +0x48. Names are guesses.
#include "util/KeyedSharedPtr.h"

extern u32 gFocusF0DBEC __asm__("g_71018272A8");
extern const u32 gMsgArgF0DBEC __asm__("g_71013CFA08");

struct WorldF0DBEC;

struct MessageF0DBEC {
    u32 mSender;  // 0x00
    u32 mTarget;  // 0x04
    u32 mSource;  // 0x08
    u8 _0C[0x3C - 0x0C];
    bool mHandled;  // 0x3C
    u32 mType;      // 0x40
    u32 mUnk44;     // 0x44
    u64 mUnk48;     // 0x48
    TRef<RefCounted> mData;  // 0x50
};

struct ReceiverF0DBEC {
    u8 _00[0x3FF0];
    void* mObject;  // 0x3FF0
    u64 mFunc;      // 0x3FF8
    s64 mAdjust;    // 0x4000, bit 0: virtual
};

using ReceiveF0DBEC = void (*)(void* object, MessageF0DBEC* msg);

struct OwnerF0DBEC {
    u8 _00[0x90];
    ReceiverF0DBEC* mReceiver;  // 0x90
};

struct ModeF0DBEC {
    u8 _00[0x3DB4];
    s32 mMode;  // 0x3DB4
};

struct ObjF0DBEC {
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();  // 0x10
    u8 _08[0x10];
    u32 mId;                  // 0x18
    u8 mFlags;                // 0x1C
    u8 _1D[3];
    OwnerF0DBEC* mOwner;      // 0x20
    u8 _28[0x90 - 0x28];
    ModeF0DBEC* mModeData;    // 0x90
    u8 _98[0xA8 - 0x98];
    s32 mRefCount;            // 0xA8
    u8 _AC[4];
    u32* mRefs;               // 0xB0
};

struct SlotF0DBEC {
    ObjF0DBEC* mObject;
    u64 _08;
};

struct WorldF0DBEC {
    u8 _00[0x570160];
    SlotF0DBEC mSlots[1];  // 0x570160
};

struct TrackedF0DBEC {
    u32 mHandle;  // 0x00
    u8 _04[0x10];
    bool mArmed;  // 0x14
    bool mDone;   // 0x15
    u8 _16[2];
};

struct ListenerF0DBEC {
    virtual void V00();
    virtual void Release(void* key);  // 0x08
};

struct SelfF0DBEC;
struct VtF0DBEC {
    void* _00[7];
    void (*Handle)(SelfF0DBEC* self, WorldF0DBEC* world, MessageF0DBEC* msg);  // 0x38
};

struct SelfF0DBEC {
    const VtF0DBEC* mVt;
    u8 _08[0x10];
    u32 mId;                     // 0x18
    u8 mFlags;                   // 0x1C
    u8 _1D[3];
    SelfF0DBEC* mOwner;          // 0x20
    u8 _28[0x40 - 0x28];
    u8 mKey[8];                  // 0x40
    ListenerF0DBEC* mListener;   // 0x48
    u8 _50[0x98 - 0x50];
    TrackedF0DBEC mTracked[0x1000];  // 0x98
};

[[gnu::always_inline]] inline ObjF0DBEC* AliveF0DBEC(WorldF0DBEC* world, u32 h) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    ObjF0DBEC* e = world->mSlots[h & 0x1FFFF].mObject;
    if (!e || e->mId != h || (e->mFlags & 6) != 2)
        return nullptr;
    return e;
}

void OnMessageF0DBEC(SelfF0DBEC* self, WorldF0DBEC* world, MessageF0DBEC* msg)
    __asm__("_Z10InitF0DBECP9ObjF0DBECPhS1_mmmmmffffffff");

// 0x7100F0DBEC
// equiv: REAL-EQUAL 95/96 % (tools/synth/MsgF0DBEC.py, --max-insns 120000 for the 4096 slots); breaks of the
// mode, the owner bits, the focus reset, the armed test and the delegate adjust are DIFFERENT
void OnMessageF0DBEC(SelfF0DBEC* self, WorldF0DBEC* world, MessageF0DBEC* msg) {
    switch (msg->mType) {
    case 0x41434D50: {  // 'ACMP'
        u8 f = self->mFlags;
        u8 n = f | 8;
        self->mFlags = n;
        if (self->mOwner == self) {
            n = f | 0x18;
            self->mFlags = n;
        }
        if (((f & 0xF8) == 0xD8) != ((n & 0xF8) == 0xD8))
            break;
        return;
    }
    case 0x49434D50: {  // 'ICMP'
        u8 f = self->mFlags;
        self->mFlags = f & ~8;
        if (self->mOwner == self)
            self->mFlags = f & ~0x18;
        if ((f & 0xF8) == 0xD8)
            break;
        return;
    }
    case 0x41435456:  // 'ACTV'
    case 0x49435456:  // 'ICTV'
        break;
    case 0x5844454C: {  // 'XDEL'
        for (u64 i = 0; i < 0x1000; i++) {
            TrackedF0DBEC& t = self->mTracked[i];
            if (t.mHandle == 0xFFFFFFFF || t.mDone || !t.mArmed)
                continue;
            ObjF0DBEC* e = AliveF0DBEC(world, t.mHandle);
            if (!e || e->GetTypeId() != 0x749749F1 || e->mModeData->mMode != 3 || e->mRefCount == 0)
                continue;
            for (u32 *p = e->mRefs, *end = e->mRefs + e->mRefCount; p != end; ++p) {
                ObjF0DBEC* o = AliveF0DBEC(world, *p);
                if (!o || o->GetTypeId() == 0x351763D9)
                    continue;
                TRef<RefCounted> data(&gEmptyKeyedObject);
                MessageF0DBEC m{o->mId, o->mId, o->mId, {}, false, 0x41434D50, gMsgArgF0DBEC, 0, data};
                ReceiverF0DBEC* r = o->mOwner->mReceiver;
                void* obj = (u8*)r->mObject + (r->mAdjust >> 1);
                u64 fn = r->mFunc;
                if (r->mAdjust & 1)
                    fn = *(u64*)(*(u8**)obj + fn);
                ((ReceiveF0DBEC)fn)(obj, &m);
            }
        }
        if (gFocusF0DBEC == self->mId)
            gFocusF0DBEC = 0xFFFFFFFF;
        if (self->mListener)
            self->mListener->Release(self->mKey);
        self->mListener = nullptr;
        return;
    }
    default:
        return;
    }
    self->mVt->Handle(self, world, msg);
}

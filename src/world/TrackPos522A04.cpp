// Updates the tracked position of a message source: copies the position into the record, then
// unregisters the old entry (through the listener list or the provider) and registers the record anew.
// Names are guesses.
#include "game/EntityWorld.h"

struct Vec3_522A04 { f32 x, y, z; };
struct Mtx34_522A04 { f32 m[3][4]; };

struct PosHolder522A04 { u8 _00[0x3C]; Vec3_522A04 mPos; };
struct Carrier522A04 { u8 _00[0x38]; PosHolder522A04* mHolder; };
struct HandleSrc522A04 { u32 mHandle; };

struct In522A04 {
    u32 mHandle;          // 0x00
    Mtx34_522A04 mXf;     // 0x04
    u8 mHasXf;            // 0x34
};

struct Out522A04 {
    u32 mHandle;          // 0x00
    u8 mFlags;            // 0x04
    u8 _05[0x10 - 0x05];
    Vec3_522A04 mPos;     // 0x10
    bool mFromMsg;        // 0x1C
};

struct Msg522A04 {
    u8 _00[0x1C];
    u8 mKind;             // 0x1C
    u8 _1D[0x20 - 0x1D];
    u8* mSource;          // 0x20
    u8 _28[0x38 - 0x28];
    PosHolder522A04* mHolder;  // 0x38
};


struct Item522A04 { u8 _000[0x1E0]; u32 mId; u8 _1E4[4]; };
struct Items522A04 { s32 mCount; u32 _pad; Item522A04 mItems[8]; };
struct Group522A04 { u8 _000[8]; Items522A04 mItems; u8 _F50[0xF80 - 0xF50]; };

struct Target522A04;
using ListenerFn522A04 = void (Target522A04::*)(EntityWorld*, u32);
struct Listener522A04 {
    u8 _00[0x10];
    Listener522A04* mNext;    // 0x10
    Target522A04* mObj;       // 0x18
    ListenerFn522A04 mFn;     // 0x20
};

struct Mgr522A04 {
    u8 _00[0x38];
    Listener522A04* mListeners;  // 0x38
    u8 _40[0x70 - 0x40];
    s32 mGroupCount;             // 0x70
    u32 _74;
    Group522A04 mGroups[1];      // 0x78
};

struct Registry522A04 {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 Add(EntityWorld* world, Out522A04* rec);   // +0x10, returns the new id
    virtual void Remove(EntityWorld* world, u32 id);       // +0x18
};
struct Provider522A04 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual Registry522A04* Get();  // +0x18
};
struct Sys522A04 {
    u8 _000[0x1A0];
    Mgr522A04* mMgr;             // 0x1A0
    u8 _1A8[0x1C8 - 0x1A8];
    Provider522A04* mProvider;   // 0x1C8
};
struct SysHolder522A04 { u8 _00[8]; Sys522A04* mSys; };
struct World522A04 { u8 _000[0x6F0298]; SysHolder522A04* mHolder; };

struct Self522A04 {
    u32 mId;       // 0x00
    u32 mShared;   // 0x04
    u32 mParam;    // 0x08
};

extern const HandleSrc522A04 kNoSource522A04 __asm__("g_71013CE3C0");
u64 EraseItem520500(Items522A04* items, Item522A04** it) __asm__("Fn_7100520500");
u32 AddItem522C80(Mgr522A04* mgr, EntityWorld* world, Out522A04* rec, u32 param) __asm__("Fn_7100522C80");

void TrackPos522A04(Self522A04* self, EntityWorld* world, const Msg522A04* msg, Out522A04* out,
                    const In522A04* in) __asm__("fn_7100522A04");

// 0x7100522A04
void TrackPos522A04(Self522A04* self, EntityWorld* world, const Msg522A04* msg, Out522A04* out,
                    const In522A04* in) {
    if ((msg->mKind & 0xF8) != 0xD8)
        return;
    const HandleSrc522A04* src = (const HandleSrc522A04*)in;
    if (!(out->mFlags & 4)) {
        out->mFromMsg = true;  // cold
        out->mPos = msg->mHolder->mPos;  // cold
        src = msg->mSource ? (const HandleSrc522A04*)(msg->mSource + 0x18) : &kNoSource522A04;  // cold
    } else if (in->mHasXf) {
        f32 x = in->mXf.m[0][3];
        f32 y = in->mXf.m[1][3];
        f32 z = in->mXf.m[2][3];
        out->mPos.x = x;
        out->mPos.y = y;
        out->mPos.z = z;
        out->mFromMsg = false;
    } else {
        if (in->mHandle != 0xFFFFFFFF) {
            EntityBase* e = world->mEntries[in->mHandle & 0x1FFFF].mEntity;  // cold
            if (e && e->mHandle == in->mHandle && (e->mFlags & 6) == 2) {  // cold
                Carrier522A04* c = *(Carrier522A04**)((u8*)e + 0x20);  // cold
                if (c)  // cold
                    out->mPos = c->mHolder->mPos;  // cold
            }
        }
        out->mFromMsg = false;
    }
    out->mHandle = src->mHandle;
    u32 id = self->mId;
    u32 shared = self->mShared;
    if (id != 0xFFFFFFFF) {
        Sys522A04* sys = ((World522A04*)world)->mHolder->mSys;  // cold
        if (shared) {  // cold
            sys->mProvider->Get()->Remove(world, id);  // cold
        } else {  // cold
            Mgr522A04* mgr = sys->mMgr;  // cold
            Group522A04* end = mgr->mGroups + mgr->mGroupCount;  // cold
            for (Group522A04* g = mgr->mGroups; g != end; ++g) {  // cold
                for (Item522A04* it = g->mItems.mItems; it != g->mItems.mItems + g->mItems.mCount; ++it) {  // cold
                    if (it->mId == id) {  // cold
                        Item522A04* pos = it;  // cold
                        for (Listener522A04* l = mgr->mListeners; l;) {  // cold
                            Listener522A04* next = l->mNext;  // cold
                            (l->mObj->*l->mFn)(world, id);  // cold
                            l = next;  // cold
                        }
                        EraseItem520500(&g->mItems, &pos);  // cold
                        break;  // cold
                    }
                }
            }
        }
        shared = self->mShared;  // cold
    }
    Sys522A04* sys = ((World522A04*)world)->mHolder->mSys;
    if (shared)
        self->mId = sys->mProvider->Get()->Add(world, out);  // count 10
    else
        self->mId = AddItem522C80(sys->mMgr, world, out, self->mParam);
}

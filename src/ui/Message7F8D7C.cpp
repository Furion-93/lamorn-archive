// build-flags: -fno-jump-tables
// A component's message handler (messages 1..6; enabled components only). 1: unless already on, fires its
// 0x8A1BEC43 connections and starts its target (handle +0x88, type 0xC9EEBC83, Fn_71007FA198), then lets go of
// the target (clears its owner when that is this component) and tells the owner object (off). 2: restarts the
// target (Init7F9A48), fires 0xA9D82964; with config +0x31 the source entity's name entry (tag 4) up to its
// last '_' goes as a shared string event (0xE4BB2385 from 0x71013D1724) to every entity the source lists and
// 0xA7E67AC2 is fired; then it updates the manager behind the world (config +0x34 / +0x32), the world's flag (config +0x35) and
// tells the owner object (on). 5: Fn_71007F9918 and the world's flag set. 6: posts event 0x01AD64DF to what
// Fn_7100602430 finds, then as 5. (Jump tables are off so that the compiled code has no data without an
// original address.) Names are guesses.
// Status M: hand-made states (tools/synth/Message7F8D7C.py, equiv --real --no-step-in --native
// 0x7100FC6628,0x7100843F6C; the event handler copies the events into a sink) cover 86 % / 85 % without
// differences (only weak notes on stack bytes past the connection arguments); all executed mutants differ.
#include "game/EntityWorld.h"
#include "game/PostStateEvent5EE138.h"
#include "ui/Component.h"
#include "util/Heap.h"
#include "util/String.h"

void* operator new(size_t size, const char* tag, void* heap);    // 0x710001B840
void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

struct Comp7F8D7C;
void Start7F8D7C(EntityBase* target, EntityWorld* world, u32 id) __asm__("Fn_71007FA198");
void Restart7F8D7C(EntityBase* target, EntityWorld* world, u32 id) __asm__("_Z10Init7F9A48P9Obj7F9A48Phm");
void Step7F9918(Comp7F8D7C* self, EntityWorld* world) __asm__("Fn_71007F9918");
u32 Find602430(EntityWorld* world, Comp7F8D7C* self, u32 handle) __asm__("Fn_7100602430");
void ManagerA7F9868(void* mgr, const void* key, bool on) __asm__("Fn_71007F9868");
void ManagerB7F98A4(void* mgr, const void* key, bool on) __asm__("Fn_71007F98A4");

extern const u32 kNameEvent7F8D7C __asm__("g_71013D1724");  // 0xE4BB2385
extern u8 gStringBlockVtbl7F8D7C[] __asm__("g_71017D3BF0");
extern u8 gStringValueVtbl7F8D7C[] __asm__("g_71017E0378");

struct Owner7F8D7C {
    virtual void V00();
    virtual void V08();
    virtual void Notify(void* ctx, bool on);  // +0x10
};

struct Config7F8D7C {
    u8 _00[8];
    u8 mKey[0x28];   // 0x08
    u8 _30;
    bool mSendName;  // 0x31
    bool mWatch;     // 0x32
    u8 _33;
    bool mManage;    // 0x34
    u8 mWorldFlag;   // 0x35
};

struct Comp7F8D7C : CEntityComponent {
    u8 _28[8];
    Config7F8D7C* mConfig;  // 0x30
    u8 _38[8];
    u8 mOwnerCtx[8];        // 0x40
    Owner7F8D7C* mOwner;    // 0x48
    u8 _50[0x88 - 0x50];
    u32 mTarget;            // 0x88
    u32 mUnk8C;             // 0x8C
    bool mOn;               // 0x90
    u8 mUnk91;              // 0x91
    u8 mUnk92;              // 0x92
};
static_assert(__builtin_offsetof(Comp7F8D7C, mUnk92) == 0x92);

// the source entity's name entries and listed entities
struct NameBlock7F8D7C {
    u8 _00[0x18];
    String mName;  // 0x18
};
struct NameEntry7F8D7C {
    u8 _00[8];
    u32 mTag;               // 0x08, 4: the name
    u8 _0C[4];
    NameBlock7F8D7C* mBlock;  // 0x10
};
struct NameSlot7F8D7C {
    NameEntry7F8D7C* mEntry;
    u64 _08;
};
struct Source7F8D7C {
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();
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
    virtual s32 Kind();  // +0x70
    u8 _08[0x1D0 - 8];
    s32 mNameCount;            // 0x1D0
    NameSlot7F8D7C* mNames;    // 0x1D8
    u8 _1E0[0x6B8 - 0x1E0];
    s32 mListCount;            // 0x6B8
    u32* mList;                // 0x6C0
};

struct Manager7F8D7C {
    u8 _000[0x1E0];
    u32 mKind;     // 0x1E0
    u8 _1E4[0x1F8 - 0x1E4];
    u32 mCount;    // 0x1F8
    u8 _1FC[4];
    u32 mSub;      // 0x200
    u8 _204[0x218 - 0x204];
    u32 mUnk218;   // 0x218
    u8 _21C[0x274 - 0x21C];
    u8 mUnk274;    // 0x274
    u8 _275[0x288 - 0x275];
    u8 mUnk288;    // 0x288
};
struct Viewer7F8D7C {
    u8 _00[8];
    struct {
        u8 _00[0x70];
        u32 mHandle;  // 0x70
    }* mBody;  // 0x08
};

[[gnu::always_inline]] inline u8* WorldAt7F8D7C(EntityWorld* world, u64 off) {
    return (u8*)world + off;
}

[[gnu::always_inline]] inline void Fire7F8D7C(Comp7F8D7C* self, EntityWorld* ctx, u32 state) {
    SenderInfo sender;
    sender.sender = self->mId;
    sender.valid = true;
    memcpy(sender.ref, self->mEntity->ref, sizeof(sender.ref));
    ConnectionArgs args(ConnectionArgs::Direct{});
    ComponentDef* def = self->mDef;
    if (s64 n = def->numConnections) {
#pragma nounroll
        for (Connection *conn = def->connections, *end = conn + n; conn != end; conn++) {
            if (conn->state == state)
                FireConnection(self, (StateContext*)ctx, conn, &args, &sender);
        }
    }
}

[[gnu::always_inline]] inline void ReleaseBuffer7F8D7C(StringBuffer* b) {
    if (__atomic_sub_fetch(&b->refCount, 1, __ATOMIC_SEQ_CST) == 0)
        HeapFree(b);
}

[[gnu::always_inline]] inline void Post7F8D7C(Comp7F8D7C* self, const SharedPayloadEvent& e) {
    EventHandlerSlot* h = ((EventPostOwner*)self->mEntity)->mHandler;
    (h->mObject->*h->mHandler)(e);
}

// a shared pointer to the new block's value (moved out: the temporary ends on the null owner at once)
[[gnu::always_inline]] inline TSharedPtr<void> Adopt7F8D7C(u8* block) {
    TSharedPtr<void> made(block + 0x10, (RefCounted*)block, TSharedPtr<void>::AdoptTag{});
    return (TSharedPtr<void>&&)made;
}

// the source's name up to its last '_' as a shared string event to every entity it lists
[[gnu::always_inline]] inline void SendName7F8D7C(Comp7F8D7C* self, EntityWorld* world, u32 source) {
    if (source == 0xFFFFFFFF)
        return;
    Source7F8D7C* src = (Source7F8D7C*)FindAliveEntity(world, source);
    if (!src || src->Kind() != 1)
        return;
    s64 n = src->mNameCount;
    if (!n)
        return;
    NameSlot7F8D7C* slot = src->mNames;
    NameSlot7F8D7C* end = slot + n;
    while (slot->mEntry->mTag != 4) {
        if (++slot == end)
            return;
    }
    const String& name = slot->mEntry->mBlock->mName;
    const char* data = name.mData;
    StringBuffer* buf = name.mBuffer;
    size_t len = name.mLength;
    if (buf)
        __atomic_add_fetch(&buf->refCount, 1, __ATOMIC_SEQ_CST);
    // rfind('_')
    size_t pos = len;
    while (pos != 0) {
        if (data[--pos] == '_') {
            size_t cut = pos + 1;
            if (cut > len)
                cut = len;
            StringBuffer* nb = (StringBuffer*)operator new[](cut + 0x11, "NA(0)", nullptr);
            *(u64*)nb = cut + 1;
            nb->refCount = 1;
            char* nd = (char*)nb + 0x10;
#pragma nounroll
            for (size_t i = 0; i < cut; i++)
                nd[i] = data[i];
            nd[cut] = 0;
            if (buf != nb) {
                if (buf)
                    ReleaseBuffer7F8D7C(buf);
                __atomic_add_fetch(&nb->refCount, 1, __ATOMIC_SEQ_CST);
            }
            buf = nb;
            ReleaseBuffer7F8D7C(nb);
            data = nd;
            len = cut;
            break;
        }
    }
    if (buf)
        __atomic_add_fetch(&buf->refCount, 1, __ATOMIC_SEQ_CST);
    u8* block = (u8*)operator new(0x38, "NA(0)", nullptr);
    *(size_t*)(block + 0x28) = len;
    *(u8**)block = gStringBlockVtbl7F8D7C;
    *(const char**)(block + 0x18) = data;
    *(StringBuffer**)(block + 0x20) = buf;
    *(s32*)(block + 8) = 1;
    *(u8**)(block + 0x10) = gStringValueVtbl7F8D7C;
    block[0x30] = 1;
    {
        TSharedPtr<void> payload = Adopt7F8D7C(block);
        if (s64 m = src->mListCount) {
            for (u32 *it = src->mList, *last = it + m; it != last; it++) {
                SharedPayloadEvent e(self->mId, *it, self->mId, kNameEvent7F8D7C, payload);
                Post7F8D7C(self, e);
            }
        }
    }
    if (buf)
        ReleaseBuffer7F8D7C(buf);
}

void Message7F8D7C(Comp7F8D7C* self, EntityWorld* world, u32 msg, u32 source) __asm__("fn_71007F8D7C");

// 0x71007F8D7C
void Message7F8D7C(Comp7F8D7C* self, EntityWorld* world, u32 msg, u32 source) {
    if ((self->mFlags & 0xF8) != 0xD8)
        return;
    switch (msg) {
    case 1: {
        if (!self->mOn) {
            Fire7F8D7C(self, world, 0x8A1BEC43);
            if (EntityBase* t = FindTypedEntityOnce(world, self->mTarget, 0xC9EEBC83))
                Start7F8D7C(t, world, self->mId);
            self->mOn = true;
        }
        if (EntityBase* t = FindTypedEntityOnce(world, self->mTarget, 0xC9EEBC83)) {
            if (*(u32*)((u8*)t + 0x80) == self->mId)
                *(u32*)((u8*)t + 0x80) = 0xFFFFFFFF;
        }
        self->mTarget = 0xFFFFFFFF;
        self->mUnk8C = 0xFFFFFFFF;
        if (Owner7F8D7C* o = self->mOwner)
            o->Notify(self->mOwnerCtx, false);
        return;
    }
    case 2: {
        if (EntityBase* t = FindTypedEntityOnce(world, self->mTarget, 0xC9EEBC83))
            Restart7F8D7C(t, world, self->mId);
        Fire7F8D7C(self, world, 0xA9D82964);
        if (self->mConfig->mSendName) {
            SendName7F8D7C(self, world, source);
            Fire7F8D7C(self, world, 0xA7E67AC2);
        }
        Config7F8D7C* cfg = self->mConfig;
        Manager7F8D7C* mgr = *(Manager7F8D7C**)(*(u8**)(*(u8**)((u8*)world + 0x10) + 8) + 0x7F5D0);
        if (cfg->mManage) {
            if (mgr->mKind == 0x1344B4AA && mgr->mCount == 0)
                ManagerA7F9868(&mgr->mSub, cfg->mKey, true);
            else
                ManagerB7F98A4(&mgr->mSub, cfg->mKey, true);
        } else if (cfg->mWatch) {
            if (!(mgr->mKind == 0x1344B4AA && mgr->mCount == 0)) {
                u32 cur = (*(Viewer7F8D7C**)WorldAt7F8D7C(world, 0x6F0298))->mBody->mHandle;
                u32 target = self->mTarget;
                if (mgr->mSub != 0) {
                    if (mgr->mUnk218 == 0)
                        mgr->mUnk218 = 1;
                }
                if (cur != target) {
                    mgr->mUnk274 = 0;
                    mgr->mUnk288 = 1;
                }
            }
        }
        if (u8* o = *(u8**)WorldAt7F8D7C(world, 0x6F02E8))
            o[0xA6A9] = self->mConfig->mWorldFlag;
        self->mOn = false;
        self->mUnk91 = 0;
        self->mUnk92 = 0;
        if (Owner7F8D7C* o = self->mOwner)
            o->Notify(self->mOwnerCtx, true);
        return;
    }
    case 6: {
        u32 r = Find602430(world, self, self->mTarget);
        if (r == 0xFFFFFFFF)
            goto step;
        {
            TSharedPtr<void> empty;
            SharedPayloadEvent e(self->mId, r, self->mTarget, 0x01AD64DF, empty);
            Post7F8D7C(self, e);
        }
        goto flag;
    }
    case 5:
    step:
        Step7F9918(self, world);
    flag:
        if (u8* o = *(u8**)WorldAt7F8D7C(world, 0x6F02E8))
            o[0xA6A9] = 1;
        return;
    }
}

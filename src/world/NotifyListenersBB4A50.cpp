// build-flags: -mllvm -rotation-max-header-size=0
// While the owner's current state (kinds 1..3) has a pending entry in the world's state table
// (0x2D8 + 32 * slot, slot 0/2/1 for kinds 1/2/3: a switch table at 0x71013CF960, word +0x1C), builds the event of that entry (0x7100082584)
// and hands it to every listener of the state's list (member function pointers); then the owner's
// virtual +0x50 runs. Names are guesses.
// M (equiv --real --no-step-in over tools/synth/NotifyListenersBB4A50.py; block order: the original puts
// the event block after the return). Indexing 32-byte entries
// keeps the * 32 out of the switch table; the
// outer loop needs -rotation-max-header-size=0 to keep one header.
#include "types.h"


struct StateTableBB4A50;
struct InfoBB4A50;

void DestroyListBB4A50(void* list) __asm__("Fn_71000C4DC4");

struct EventBB4A50 {
    u8 _00[0x38];
    struct List {
        u8 _00[0xD8];
        ~List() { DestroyListBB4A50(this); }
    } mList;  // 0x38
};

struct ListenerBB4A50 {
    void Unk();
};

struct NodeBB4A50 {
    u8 _00[0x10];
    NodeBB4A50* mNext;  // 0x10
    ListenerBB4A50* mObj;  // 0x18
    void (ListenerBB4A50::*mFunc)(InfoBB4A50* info, EventBB4A50* event);  // 0x20
};

struct ListsBB4A50 {
    u8 _00[0x90];
    NodeBB4A50* mHead;  // 0x90
};

struct WorldBB4A50 {
    u8 _00[8];
    u8* mTables;  // 0x08
};

struct InfoBB4A50 {
    u8 _00[8];
    u32 mKind;             // 0x08
    u8 _0C[4];
    struct {
        u8 _00[8];
        u8* mTables;       // 0x08
    }* mWorld;             // 0x10
    u8 _18[0x18];
    ListsBB4A50* mLists;   // 0x30
};

struct EntryBB4A50 {
    u8 _00[0x1C];
    u32 mPending;  // 0x1C
    u8 _20[0];
};

EventBB4A50 MakeEvent82584(StateTableBB4A50* table, InfoBB4A50* info) __asm__("_Z9Init82584P8Obj82584Ph");

struct OwnerBB4A50 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual u32 Unk50();
    u8 _08[0x30];
    InfoBB4A50* mInfo;  // 0x38

    void NotifyListeners();
};

u32 NotifyListenersBB4A50(OwnerBB4A50* self) __asm__("Fn_7100BB4A50");

// 0x7100BB4A50
u32 NotifyListenersBB4A50(OwnerBB4A50* self) {  // hot
    for (;;) {
        InfoBB4A50* info = self->mInfo;
        s64 slot;
        switch (info->mKind) {
        case 1:
            slot = 0;
            break;
        case 2:
            slot = 2;
            break;
        case 3:
            slot = 1;
            break;
        default:
            goto done;
        }
        u8* table = *(u8**)(info->mWorld->mTables + 0x7F5D0) + 0x2D8;
        if (((EntryBB4A50*)table)[slot].mPending == 0)
            break;
        EventBB4A50 event = MakeEvent82584((StateTableBB4A50*)table, info);
        InfoBB4A50* current = self->mInfo;
        for (NodeBB4A50* node = current->mLists->mHead; node;) {
            NodeBB4A50* next = node->mNext;
            (node->mObj->*node->mFunc)(current, &event);
            node = next;
        }
    }
done:
    TAIL_NEXT();
    return self->Unk50();
}

struct ArgBB4900 {
    u8 _00[8];
    f32 mValue;  // 0x08
    u8 _0C[4];
    u32 mMode;   // 0x10
};

struct InfoRefBB4900 {
    InfoBB4A50* mInfo;
};

struct SinkBB4900 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28(InfoBB4A50* info, InfoRefBB4900* ref, f32 value);
};

struct SinkSlotBB4900 {
    SinkBB4900* mSink;  // info + 0x6F0270
    u8 _08[0x6A8];
    bool mBusy;         // + 0x6B0
    u8 _6B1[7];
    bool mExclusive;    // + 0x6B8
};

u32 NotifyListenersBB4900(OwnerBB4A50* self, ArgBB4900* arg) __asm__("Fn_7100BB4900");

// 0x7100BB4900
// Same loop as 0x7100BB4A50; then the sink at info + 0x6F0270 gets the info and arg's value (with its
// busy flag set around the call).
u32 NotifyListenersBB4900(OwnerBB4A50* self, ArgBB4900* arg) {  // hot
    InfoBB4A50* info;
    for (;;) {
        info = self->mInfo;
        s64 slot;
        switch (info->mKind) {
        case 1:
            slot = 0;
            break;
        case 2:
            slot = 2;
            break;
        case 3:
            slot = 1;
            break;
        default:
            goto done;
        }
        u8* table = *(u8**)(info->mWorld->mTables + 0x7F5D0) + 0x2D8;
        if (((EntryBB4A50*)table)[slot].mPending == 0)
            break;
        EventBB4A50 event = MakeEvent82584((StateTableBB4A50*)table, info);
        InfoBB4A50* current = self->mInfo;
        for (NodeBB4A50* node = current->mLists->mHead; node;) {
            NodeBB4A50* next = node->mNext;
            (node->mObj->*node->mFunc)(current, &event);
            node = next;
        }
    }
done:
    {
        SinkSlotBB4900* slot = (SinkSlotBB4900*)((u8*)info + 0x6F0270);
        f32 value = arg->mValue;
        slot->mExclusive = arg->mMode == 1;
        slot->mBusy = true;
        InfoRefBB4900 ref = {info};
        slot->mSink->Unk28(info, &ref, value);
        slot->mBusy = false;
    }
    TAIL_NEXT();
    return self->Unk50();
}

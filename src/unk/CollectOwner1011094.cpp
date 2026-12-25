// Collects three item lists from an owner's item tree through local visitors, then picks the first
// item that resolves to a name owner and looks up this object's name in it. Names are guesses.
#include "types.h"

struct Owner632F00;
struct String;
s32 LookupName632F00(Owner632F00* o, const String* name, s32 kind);

struct ItemList350D58;
struct Visitor350D58;
void VisitItems350D58(ItemList350D58* list, void* context, Visitor350D58* visitor);
void CollectTyped210FC4(ItemList350D58* list, void* context, u32 type, void* visitor) __asm__("Fn_7100210FC4");
bool HasItems350D28(ItemList350D58* list) __asm__("Fn_7100350D28");
Owner632F00* OwnerOf_AC2574(void* item) __asm__("Fn_7100AC2574");

extern u8 g_71017DAE00[];
extern u8 g_71017DACB0[];
extern u8 g_71017DAE28[];

struct PtrList1011094 {
    s32 mCount;   // 0x00
    void** mData; // 0x08
};

struct ListVisitor1011094 {
    const void* mVtable;
    PtrList1011094* mList;
};

struct Collector1011094 {
    u8 pad00[0x20];
    ItemList350D58* mTree;       // 0x20
    u8 pad28[0x8];
    u8* mSelf;                   // 0x30 (name at +0x18)
    u8 pad38[0x48];
    PtrList1011094 mItems;       // 0x80
    PtrList1011094 mNodes;       // 0x90
    PtrList1011094 mOthers;      // 0xA0
    Owner632F00* mOwner;         // 0xB0
    s32 mNameId;                 // 0xB8
};

static inline Owner632F00* NodeOwner(void* node) {
    return (*(Owner632F00* (**)(void*))(*(u8**)node + 0x88))(node);
}

void Collect1011094(Collector1011094* self, void* context);

// M: the original keeps &mItems / &mNodes / &mOthers in x22 / x23 / x24 (only two kept here); equiv 85 % / 84 %,
// 0 different; the only notes are x3 + 0x20 / 0x30 past the 16-byte visitor: the callee-saved registers the
// original stores there
// 0x7101011094
void Collect1011094(Collector1011094* self, void* context) {
    PtrList1011094* items = &self->mItems;
    PtrList1011094* nodes = &self->mNodes;
    PtrList1011094* others = &self->mOthers;
    items->mCount = 0;
    ItemList350D58* tree = self->mTree;
    self->mNameId = -1;
    self->mOwner = nullptr;
    nodes->mCount = 0;
    others->mCount = 0;
    ListVisitor1011094 v1 = {g_71017DAE00, items};
    CollectTyped210FC4(tree, context, 0xDF31EC16, &v1);
    if (HasItems350D28(tree)) {
        ListVisitor1011094 v2 = {g_71017DACB0, nodes};
        VisitItems350D58(tree, context, (Visitor350D58*)&v2);
    }
    ListVisitor1011094 v3 = {g_71017DAE28, others};
    CollectTyped210FC4(tree, context, 0x3F069BE4, &v3);
    if (!self->mOwner) {
        for (void **it = self->mNodes.mData, **end = it + nodes->mCount; it != end; ++it) {  // cold
            if (Owner632F00* o = NodeOwner(*it)) {  // cold
                self->mOwner = o;
                break;
            }
        }
    }
    if (!self->mOwner) {  // cold
        for (void **it = self->mItems.mData, **end = it + items->mCount; it != end; ++it) {  // cold
            if (Owner632F00* o = OwnerOf_AC2574(*it)) {  // cold
                self->mOwner = o;
                break;
            }
        }
    }
    if (self->mOwner)
        self->mNameId = LookupName632F00(self->mOwner, (const String*)(self->mSelf + 0x18), 3);
}

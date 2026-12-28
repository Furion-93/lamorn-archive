// Collects three item lists from an owner's item tree through local visitors, then picks the first
// item that resolves to a name owner and looks up this object's name in it. Names are guesses.
#include "types.h"

struct Owner;
struct String;
s32 LookupName(Owner* o, const String* name, s32 kind)
    __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi");

struct ItemList;
struct Visitor;
void VisitItems(ItemList* list, void* context, Visitor* visitor)
    __asm__("_Z16VisitItems350D58P14ItemList350D58PvP13Visitor350D58");
void CollectTyped(ItemList* list, void* context, u32 type, void* visitor) __asm__("Fn_7100210FC4");
bool HasItems(ItemList* list) __asm__("Fn_7100350D28");
Owner* OwnerOf(void* item) __asm__("Fn_7100AC2574");

extern u8 g_71017DAE00[];
extern u8 g_71017DACB0[];
extern u8 g_71017DAE28[];

struct PtrList {
    s32 mCount;   // 0x00
    void** mData; // 0x08
};

struct ListVisitor {
    const void* mVtable;
    PtrList* mList;
};

struct Collector {
    u8 pad00[0x20];
    ItemList* mTree;  // 0x20
    u8 pad28[0x8];
    u8* mSelf;        // 0x30 (name at +0x18)
    u8 pad38[0x48];
    PtrList mItems;   // 0x80
    PtrList mNodes;   // 0x90
    PtrList mOthers;  // 0xA0
    Owner* mOwner;    // 0xB0
    s32 mNameId;      // 0xB8
};

static inline Owner* NodeOwner(void* node) {
    return (*(Owner* (**)(void*))(*(u8**)node + 0x88))(node);
}

void Collect(Collector* self, void* context) __asm__("_Z14Collect1011094P16Collector1011094Pv");

// M: the original keeps &mItems / &mNodes / &mOthers in x22 / x23 / x24 (only two kept here); equiv 85 % / 84 %,
// 0 different; the only notes are x3 + 0x20 / 0x30 past the 16-byte visitor: the callee-saved registers the
// original stores there
// 0x7101011094
void Collect(Collector* self, void* context) {
    PtrList* items = &self->mItems;
    PtrList* nodes = &self->mNodes;
    PtrList* others = &self->mOthers;
    items->mCount = 0;
    ItemList* tree = self->mTree;
    self->mNameId = -1;
    self->mOwner = nullptr;
    nodes->mCount = 0;
    others->mCount = 0;
    ListVisitor v1 = {g_71017DAE00, items};
    CollectTyped(tree, context, 0xDF31EC16, &v1);
    if (HasItems(tree)) {
        ListVisitor v2 = {g_71017DACB0, nodes};
        VisitItems(tree, context, (Visitor*)&v2);
    }
    ListVisitor v3 = {g_71017DAE28, others};
    CollectTyped(tree, context, 0x3F069BE4, &v3);
    if (!self->mOwner) {
        for (void **it = self->mNodes.mData, **end = it + nodes->mCount; it != end; ++it) {  // cold
            if (Owner* o = NodeOwner(*it)) {  // cold
                self->mOwner = o;
                break;
            }
        }
    }
    if (!self->mOwner) {  // cold
        for (void **it = self->mItems.mData, **end = it + items->mCount; it != end; ++it) {  // cold
            if (Owner* o = OwnerOf(*it)) {  // cold
                self->mOwner = o;
                break;
            }
        }
    }
    if (self->mOwner)
        self->mNameId = LookupName(self->mOwner, (const String*)(self->mSelf + 0x18), 3);
}

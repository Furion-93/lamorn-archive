// Collects the images, nodes and colliders of an item tree through local visitors, then looks up this object's name in
// the first owner of names that a node or else an image leads to. Names are guesses.
#include "game/ComponentTypes.h"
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

// vtables of the visitors: each adds what it is shown to its list
extern u8 kImageVisitorVtable[] __asm__("g_71017DAE00");   // 0x71017DAE00
extern u8 kNodeVisitorVtable[] __asm__("g_71017DACB0");   // 0x71017DACB0
extern u8 kColliderVisitorVtable[] __asm__("g_71017DAE28");  // 0x71017DAE28

enum ItemType : u32 { kImageWidget = kTypeImageWidget, kCollider = kColliderClass };  // see game/HitSource.h

struct Node {
    struct VTable {
        u8 _00[0x88];
        Owner* (*mGetOwner)(Node* self);  // 0x88
    };

    Owner* GetOwner() { return mVtable->mGetOwner(this); }

    const VTable* mVtable;  // 0x00
};

template <class T>
struct PtrList {
    s32 mCount;  // 0x00
    T** mData;   // 0x08
};

template <class T>
struct ListVisitor {
    const void* mVtable;
    PtrList<T>* mList;
};

struct NamedObject {
    u8 _00[0x18];
    u8 mName[1];  // 0x18, a String
};

struct Collector {
    static constexpr s32 kNone = -1;

    u8 _00[0x20];
    ItemList* mTree;           // 0x20
    u8 _28[8];
    NamedObject* mObject;      // 0x30
    u8 _38[0x80 - 0x38];
    PtrList<void> mImages;     // 0x80
    PtrList<Node> mNodes;      // 0x90
    PtrList<void> mColliders;  // 0xA0
    Owner* mOwner;             // 0xB0
    s32 mNameId;               // 0xB8
};

void Collect(Collector* self, void* context) __asm__("_Z14Collect1011094P16Collector1011094Pv");

// M: the original keeps &mImages / &mNodes / &mColliders in x22 / x23 / x24 (only two kept here); equiv 85 % / 84 %,
// 0 different; the only notes are x3 + 0x20 / 0x30 past the 16-byte visitor: the callee-saved registers the
// original stores there
// 0x7101011094
void Collect(Collector* self, void* context) {
    PtrList<void>* images = &self->mImages;
    PtrList<Node>* nodes = &self->mNodes;
    PtrList<void>* colliders = &self->mColliders;
    images->mCount = 0;
    ItemList* tree = self->mTree;
    self->mNameId = Collector::kNone;
    self->mOwner = nullptr;
    nodes->mCount = 0;
    colliders->mCount = 0;
    ListVisitor<void> imageVisitor = {kImageVisitorVtable, images};
    CollectTyped(tree, context, kImageWidget, &imageVisitor);
    if (HasItems(tree)) {
        ListVisitor<Node> nodeVisitor = {kNodeVisitorVtable, nodes};
        VisitItems(tree, context, (Visitor*)&nodeVisitor);
    }
    ListVisitor<void> colliderVisitor = {kColliderVisitorVtable, colliders};
    CollectTyped(tree, context, kCollider, &colliderVisitor);
    if (!self->mOwner) {
        for (Node **it = self->mNodes.mData, **end = it + nodes->mCount; it != end; ++it) {  // cold
            if (Owner* owner = (*it)->GetOwner()) {  // cold
                self->mOwner = owner;
                break;
            }
        }
    }
    if (!self->mOwner) {  // cold
        for (void **it = self->mImages.mData, **end = it + images->mCount; it != end; ++it) {  // cold
            if (Owner* owner = OwnerOf(*it)) {  // cold
                self->mOwner = owner;
                break;
            }
        }
    }
    if (self->mOwner)
        self->mNameId = LookupName(self->mOwner, (const String*)self->mObject->mName, 3);
}

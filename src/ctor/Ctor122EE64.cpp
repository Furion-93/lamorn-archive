// Places the objects linked across a group of contacts (0x710122EE64): with the group object of kind
// g_71019F8410, for every contact record (0x90 bytes, two 0x48-byte sides; the far side is the one whose
// handle at +0x34 is not this entity's) the live entity on the far side gives its component's handles of
// type 0x70156B52; each such object that lists the far handle (+0x128 / +0x130) gets Fn_71002A6F40 until
// it reports done (+0x644). Without any, the group object places the component at the far side's point
// (Fn_710073F2C0 with a translation matrix). Names are guesses.
#include "game/EntityWorld.h"
#include "math/Transform.h"
#include "util/Heap.h"

extern u32 gKind122EE64 __asm__("g_71019F8410");

// a handle list that lives inline up to 32 entries and moves to the heap past that
struct HandleSet122EE64 {
    s32 mCount;        // 0x00
    bool mOnHeap;      // 0x04
    s32 mInlineCount;  // 0x08
    u32 mInline[32];   // 0x0C
    u8 _8C[4];
    s32 mHeapCount;    // 0x90
    s32 mHeapCap;      // 0x94
    u32* mHeap;        // 0x98
    u32* mData;        // 0xA0

    HandleSet122EE64()
        : mCount(0), mOnHeap(false), mInlineCount(0), mHeapCount(0), mHeapCap(0), mHeap(nullptr), mData(mInline) {}
    ~HandleSet122EE64() {
        if (mHeap)
            HeapFree(mHeap);
    }
};
static_assert(sizeof(HandleSet122EE64) == 0xA8);

void ReserveSet122EE64(HandleSet122EE64* s, s64 n) __asm__("Fn_710026E1E0");
void PushSet122EE64(HandleSet122EE64* s, const u32* h) __asm__("Fn_710026DFF8");

struct Side122EE64 {
    u8 _00[4];
    s16 mPoint;     // 0x04
    u8 _06[0x34 - 6];
    u32 mHandle;    // 0x34
    u8 _38[0x48 - 0x38];
};

struct Contact122EE64 {
    Side122EE64 mA;  // 0x00
    Side122EE64 mB;  // 0x48
};
static_assert(sizeof(Contact122EE64) == 0x90);

struct Entry122EE64 {
    s32 mContact;
    u8 _04[4];
};

struct Data122EE64 {
    s32 mCount;               // 0x00
    u8 _04[0x40 - 4];
    Entry122EE64* mEntries;   // 0x40
    u8 _48[0x968 - 0x48];
    Contact122EE64* mContacts;  // 0x968
    u8 _970[0xBD0 - 0x970];
    f32 (*mPoints)[3];          // 0xBD0
};

struct Comp122EE64 {
    u8 _00[0x18];
    u32 mHandle;   // 0x18
    u8 _1C[0xA8 - 0x1C];
    s32 mCount;    // 0xA8
    u8 _AC[4];
    u32* mHandles;  // 0xB0
    u8 _B8[0xE8 - 0xB8];
    s32 mTypeCount;  // 0xE8
    u8 _EC[4];
    u32* mTypes;     // 0xF0
};

struct Linked122EE64 {
    u8 _00[0xE8];
    u8 mPlacer[0x128 - 0xE8];  // 0xE8
    s32 mListCount;            // 0x128
    u8 _12C[4];
    u32* mList;                // 0x130
    u8 _138[0x644 - 0x138];
    bool mDone;                // 0x644
};

struct Self122EE64 {
    u8 _00[0x18];
    u32 mHandle;  // 0x18
};

void* GroupOf122EE64(Self122EE64* self, void* objects, u32 kind) __asm__("Fn_710073F500");
void Place2A6F40(void* placer, EntityWorld* world, Data122EE64* data, Side122EE64* far, Side122EE64* own,
                 void* group) __asm__("Fn_71002A6F40");
void PlaceAt73F2C0(void* group, EntityWorld* world, u32 handle, s32 index, const OptionalMatrix34* xf,
                   const OptionalMatrix34* rel) __asm__("Fn_710073F2C0");

[[gnu::always_inline]] inline EntityBase* Alive122EE64(EntityWorld* world, u32 h) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[h & 0x1FFFF].mEntity;
    if (!e || e->mHandle != h || (e->mFlags & 6) != 2)
        return nullptr;
    return e;
}

void Place122EE64(Self122EE64* self, EntityWorld* world, Data122EE64* data) __asm__("Fn_710122EE64");

// 0x710122EE64
// equiv: REAL-EQUAL 92/83 % (tools/synth/Place122EE64.py); breaks of the own side, the done check and the
// type count are DIFFERENT, those of the matrix give weak stack-argument notes
void Place122EE64(Self122EE64* self, EntityWorld* world, Data122EE64* data) {
    void* group = GroupOf122EE64(self, (u8*)world + 0x38, gKind122EE64);
    if (!group || data->mCount == 0)
        return;
    for (Entry122EE64 *it = data->mEntries, *end = data->mEntries + data->mCount; it != end; ++it) {
        Contact122EE64* c = &data->mContacts[it->mContact];
        Side122EE64* far = c->mA.mHandle == self->mHandle ? &c->mB : &c->mA;
        EntityBase* e = Alive122EE64(world, far->mHandle);
        if (!e)
            continue;
        Comp122EE64* comp = *(Comp122EE64**)((u8*)e + 0x20);
        if (!comp)
            continue;
        const f32* p = data->mPoints[far->mPoint];
        f32 x = p[0], y = p[1], z = p[2];
        HandleSet122EE64 set;
        if (s32 n = comp->mTypeCount) {
            s64 matches = 0;
            for (u32* t = comp->mTypes; t != comp->mTypes + n; ++t)
                matches += *t == 0x70156B52;
            if (matches) {
                ReserveSet122EE64(&set, matches);
                for (s64 k = 0, m = comp->mCount; m != 0; k++, m--) {
                    if (comp->mTypes[k] == 0x70156B52)
                        PushSet122EE64(&set, &comp->mHandles[k]);
                }
            }
        }
        if (set.mCount != 0) {
            for (u32 *h = set.mData, *hend = set.mData + set.mCount; h != hend; ++h) {
                EntityBase* o = Alive122EE64(world, *h);
                if (!o || o->GetTypeId() != 0x70156B52)
                    continue;
                Linked122EE64* l = (Linked122EE64*)o;
                u32* q = l->mList;
                u32* qend = l->mList + l->mListCount;
                while (q != qend && *q != far->mHandle)
                    ++q;
                if (q == qend)
                    continue;
                if (l->mDone)
                    break;
                Side122EE64* own = c->mA.mHandle == self->mHandle ? &c->mA : &c->mB;
                Place2A6F40(l->mPlacer, world, data, far, own, group);
                if (l->mDone)
                    break;
            }
        }
        if (set.mCount == 0) {
            OptionalMatrix34 xf;
            xf.mMatrix = {{{1, 0, 0, x}, {0, 1, 0, y}, {0, 0, 1, z}}};
            xf.mValid = 1;
            OptionalMatrix34 rel;
            rel.mValid = 0;
            PlaceAt73F2C0(group, world, comp->mHandle, -1, &xf, &rel);
        }
    }
}

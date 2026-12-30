// Build the typed reference of entry `index` of an owner's 0x28-byte entry table: for an entry of kind 1,
// a reference object (vtable per value type, bits 21..25 of the entry's word) holding the low 11 bits as id
// and the entry's pointer; type 11 goes through a setter call. Kind 0 gives the empty reference; any other
// kind or an unknown type leaves out untouched. Names are guesses.
#include "effect/ValuePlace.h"
#include "types.h"

struct Entry {
    enum Kind : u32 { kEmpty = 0, kReference = 1 };

    u32 mKind;   // 0x00
    u32 mBits;   // 0x04, id in bits 0..10, value type in bits 21..25
    void* mPtr;  // 0x08
    u8 _10[0x28 - 0x10];
};

struct Owner {
    u8 _00[0x18];
    Entry* mEntries;  // 0x18
};

struct Ref {
    const void* mVtable;  // 0x00
    u32 mId;              // 0x08
    void* mPtr;           // 0x10
};

extern u8 kRefEmpty[] __asm__("g_710178EF10");
extern u8 kRefType1[] __asm__("g_710178EDD0");
extern u8 kRefType2[] __asm__("g_710178EDF8");
extern u8 kRefType3[] __asm__("g_710178EE20");
extern u8 kRefType4[] __asm__("g_710178EE70");
extern u8 kRefType5[] __asm__("g_710178EE48");
extern u8 kRefType11[] __asm__("g_710178EE98");
extern u8 kRefType12[] __asm__("g_710178EEE8");
extern u8 kRefType13[] __asm__("g_710178EEC0");
void SetPtr(void** out, void* value) __asm__("Fn_7100298348");

static inline void Fill(Ref* out, Entry* e, const void* vtable) {
    out->mId = ValueIndexOf(e->mBits);
    out->mPtr = e->mPtr;
    out->mVtable = vtable;
}

void TypedRef(Owner* self, Ref* out, s32 index) __asm__("fn_710029805C");

// 0x710029805C
void TypedRef(Owner* self, Ref* out, s32 index) {
    Entry* e = &self->mEntries[index];
    if (e->mKind == Entry::kReference) {
        switch ((e->mBits >> 21) & 0x1F) {
        case 1:
            Fill(out, e, kRefType1);
            break;
        case 2:
            Fill(out, e, kRefType2);
            break;
        case 3:
            Fill(out, e, kRefType3);
            break;
        case 4:
            Fill(out, e, kRefType4);
            break;
        case 5:
            Fill(out, e, kRefType5);
            break;
        case 11: {
            void* p;
            SetPtr(&p, e->mPtr);
            out->mPtr = p;
            out->mId = ValueIndexOf(self->mEntries[index].mBits);
            out->mVtable = kRefType11;
            break;
        }
        case 12:
            Fill(out, e, kRefType12);
            break;
        case 13:
            Fill(out, e, kRefType13);
            break;
        }
    } else if (e->mKind == Entry::kEmpty) {
        out->mId = 0;
        out->mPtr = nullptr;
        out->mVtable = kRefEmpty;
    }
}

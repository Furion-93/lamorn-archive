// Lookup in a table of up to 20 handlers: the first `front` handlers are asked in order, then the last
// `back` ones from slot 19 downwards; each handler has a 128-bit mask of the indices it knows. The
// first handler that returns a value decides. 10 identical copies (one per template instance), and 9
// of a second instance with another block layout (SlotTableFindB).
// Names are guesses.
#include "types.h"

struct SlotTableHandler {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual const u32* Find(s32 index);  // +0x40
};

struct SlotTable {
    u64 unk00;
    u64 known[2];                   // 0x08, every index some handler knows
    u32 unk18;
    u16 front;                      // 0x1C
    u16 back;                       // 0x1E
    u64 masks[20][2];               // 0x20
    SlotTableHandler* handlers[20];  // 0x160
};
SIZE_ASSERT(SlotTable, 0x200);

struct SlotTableKey {
    u32 unk00;
    s32 index;  // 0x04
};

u16 SlotTableFind(void* self, SlotTable* table, const SlotTableKey* key, const u32* allowed);  // 0x7100D6FF50
u16 SlotTableFindB(void* self, SlotTable* table, const SlotTableKey* key, const u32* allowed);  // 0x7100D706C4

static inline u16 SlotTableResult(const u32* value, const u32* allowed) {
    u32 v = *value;
    if (v > 32)
        return 0xFFFF;
    return (*allowed >> v) & 1 ? (u16)v : (u16)0xFFFF;
}

// 0x7100D6FF50
u16 SlotTableFind(void* self, SlotTable* table, const SlotTableKey* key, const u32* allowed) {
    u64 index = key->index;
    u64 word = index >> 6;
    u64 known[2] = {table->known[0], table->known[1]};
    u64 bit = (u64)1 << index;
    if (!(known[word] & bit))
        return 0xFFFF;
    for (u64 i = 0; i < table->front; i++) {
        if (table->masks[i][word] & bit) {
            if (const u32* value = table->handlers[i]->Find((s32)index))
                return SlotTableResult(value, allowed);
        }
    }
    u32 k = 19;
    for (u64 j = 0; j < table->back; j++, k--) {
        if (table->masks[k][word] & bit) {
            if (const u32* value = table->handlers[k]->Find((s32)index))
                return SlotTableResult(value, allowed);
        }
    }
    return 0xFFFF;
}

// 0x7100D706C4
u16 SlotTableFindB(void* self, SlotTable* table, const SlotTableKey* key, const u32* allowed) {
    u64 index = key->index;
    u64 word = index >> 6;
    u64 known[2] = {table->known[0], table->known[1]};
    u64 bit = (u64)1 << index;
    if (!(known[word] & bit))
        return 0xFFFF;
    for (u64 i = 0; i < table->front; i++) {
        if (table->masks[i][word] & bit) {
            if (const u32* value = table->handlers[i]->Find((s32)index))
                return SlotTableResult(value, allowed);
        }
    }
    u32 k = 19;
    for (u64 j = 0; j < table->back; j++, k--) {
        if (table->masks[k][word] & bit) {
            if (const u32* value = table->handlers[k]->Find((s32)index))
                return SlotTableResult(value, allowed);
        }
    }
    return 0xFFFF;
}

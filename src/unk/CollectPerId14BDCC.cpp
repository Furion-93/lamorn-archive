// For each queued id: ask the type handler of the owner's node for the object with that id and let it
// fill a stack pointer array (capacity = the last capacity any such array grew to), then clear the
// queue. Names are guesses.
#include "types.h"

struct PtrArray14BDCC {
    s16 mCount;     // 0x00
    s16 mUnk02;     // 0x02
    s16 mCapacity;  // 0x04
    u8 mUnk06;
    u8 mFlags;      // 0x07, low 7 bits: owned heap buffer
    void** mItems;  // 0x08
};

void FreePtrArray14BDCC(PtrArray14BDCC* a) __asm__("Fn_71000F0194");

struct Node14BDCC {
    u8 unk00[0x18];
    u32 mType;  // 0x18, low 4 bits select the handler
};

struct Found14BDCC {
    virtual void v00();
    virtual void v08();
    virtual void v10();
    virtual void v18();
    virtual void v20();
    virtual void v28();
    virtual void v30();
    virtual void v38();
    virtual void v40();
    virtual void v48();
    virtual void v50();
    virtual void v58();
    virtual void v60();
    virtual void v68();
    virtual void v70();
    virtual void v78();
    virtual void v80();
    virtual void v88();
    virtual void v90();
    virtual void v98();
    virtual void vA0();
    virtual void vA8();
    virtual void vB0();
    virtual void vB8();
    virtual void vC0();
    virtual void vC8();
    virtual void vD0();
    virtual void vD8();
    virtual void vE0();
    virtual void vE8();
    virtual void vF0();
    virtual void vF8();
    virtual void Collect(void* ctx, PtrArray14BDCC* out);  // 0x100
};

struct NodeHandler14BDCC {
    virtual void v00();
    virtual void v08();
    virtual Found14BDCC* FindById(Node14BDCC* node, u32 id);  // 0x10
};

extern ENGINE_API NodeHandler14BDCC* gNodeHandlers14BDCC[16] __asm__("gNodeHandlers");  // GOT entry 0x7101823D28
extern s32 gPtrArrayLastCapacity14BDCC __asm__("g_7101826E4C");

struct Owner14BDCC {
    Node14BDCC* mNode;  // 0x00
    u8 unk08[0x68];
    u32* mIds;          // 0x70, count as s32 at mIds - 8 bytes
};

static inline s32& IdCount14BDCC(u32* ids) {
    return ((s32*)ids)[-2];
}

bool CollectPerId14BDCC(Owner14BDCC* self, void* ctx) __asm__("fn_710014BDCC");

// 0x710014BDCC
bool CollectPerId14BDCC(Owner14BDCC* self, void* ctx) {
    u32* ids = self->mIds;
    s32 n = IdCount14BDCC(ids);
    if (n == 0)
        return true;
    Node14BDCC* node = self->mNode;
    if (n >= 1 && node) {
        for (s64 i = 0; i < IdCount14BDCC(self->mIds); i++) {
            s32 cap = gPtrArrayLastCapacity14BDCC;
            u32 id = ids[i];
            PtrArray14BDCC arr;
            arr.mItems = (void**)__builtin_alloca((s64)cap * 8);
            arr.mCount = 0;
            arr.mUnk02 = -1;
            arr.mCapacity = (s16)cap;
            arr.mUnk06 = 0;
            arr.mFlags = 0;
            Found14BDCC* f = gNodeHandlers14BDCC[node->mType & 0xF]->FindById(node, id);
            if (f)
                f->Collect(ctx, &arr);
            if (arr.mFlags & 0x7f)
                FreePtrArray14BDCC(&arr);  // cold
        }
        ids = self->mIds;
    }
    IdCount14BDCC(ids) = 0;
    return true;
}

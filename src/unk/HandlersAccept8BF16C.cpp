// Asks every handler of a list; false as soon as one refuses. Names are guesses.
#include "types.h"

struct Context {
    u8 _00[0x48];
    u8 mValid;  // 0x48
};

class Handler {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual bool Accept(void* a, void* b, Context* ctx);  // +0x28
};

struct HandlerEntry {
    u64 mKey;
    Handler* mHandler;  // 0x08
};

struct HandlerList {
    s32 mCount;
    HandlerEntry* mEntries;  // 0x08
};

bool AllAccept(void* a, void* b, Context* ctx, const HandlerList* list)
    __asm__("_Z15AllAccept8BF16CPvS_P13Context8BF16CPK17HandlerList8BF16C");  // 0x71008BF16C

// m: x22/x23 swapped for the byte count and the entry pointer
// 0x71008BF16C
bool AllAccept(void* a, void* b, Context* ctx, const HandlerList* list) {
    Context* valid = ctx->mValid ? ctx : nullptr;  // hot
#pragma nounroll
    for (const HandlerEntry *e = list->mEntries, *end = e + list->mCount; e != end; ++e) {  // warm 250
        if (Handler* h = e->mHandler) {  // warm 250
            if (!h->Accept(a, b, valid))  // warm 250
                return false;  // cold
        }
    }
    return true;
}

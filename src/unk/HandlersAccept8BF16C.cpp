// Asks every handler of a list; false as soon as one refuses. Names are guesses.
#include "types.h"

struct Context8BF16C {
    u8 _00[0x48];
    u8 mValid;  // 0x48
};

class Handler8BF16C {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual bool Accept(void* a, void* b, Context8BF16C* ctx);  // +0x28
};

struct HandlerEntry8BF16C {
    u64 mKey;
    Handler8BF16C* mHandler;  // 0x08
};

struct HandlerList8BF16C {
    s32 mCount;
    HandlerEntry8BF16C* mEntries;  // 0x08
};

bool AllAccept8BF16C(void* a, void* b, Context8BF16C* ctx, const HandlerList8BF16C* list);  // 0x71008BF16C

// m: x22/x23 swapped for the byte count and the entry pointer
// 0x71008BF16C
bool AllAccept8BF16C(void* a, void* b, Context8BF16C* ctx, const HandlerList8BF16C* list) {
    Context8BF16C* valid = ctx->mValid ? ctx : nullptr;  // hot
#pragma nounroll
    for (const HandlerEntry8BF16C *e = list->mEntries, *end = e + list->mCount; e != end; ++e) {  // warm 250
        if (Handler8BF16C* h = e->mHandler) {  // warm 250
            if (!h->Accept(a, b, valid))  // warm 250
                return false;  // cold
        }
    }
    return true;
}

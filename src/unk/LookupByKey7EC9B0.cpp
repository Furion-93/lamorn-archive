// Looks up an object's key in a context's table: an empty key is replaced by the key of the entry the
// context's resolver finds for the manager's default key; a missing entry is created. Names are guesses.
#include "types.h"

struct Key87E560 {
    u64 mLo;
    u64 mHi;
};

struct Entry87E560 {
    Key87E560 mKey;  // 0x00
};

struct Resolver87E560 {
    void* mTable;  // 0x00

    const Entry87E560* Resolve(const Key87E560& key) const;  // 0x710087E560
};

struct Table7EC9B0;

struct Manager7EC9B0 {
    u8 unk00[0x40];
    Key87E560 mDefaultKey;  // 0x40
};

struct ManagerHolder7EC9B0 {
    u8 unk00[0x1A0];
    Manager7EC9B0* mManager;  // 0x1A0
};

struct World7EC9B0 {
    u8 unk00[0x81C20];
    Table7EC9B0* mTable;  // 0x81C20
};

struct ResolverHost7EC9B0 {
    u8 unk00[0x7F5D8];
    Resolver87E560 mResolver;  // 0x7F5D8
};

struct Keyed7EC9B0 {
    u8 unk00[8];
    Key87E560 mKey;  // 0x08
};

World7EC9B0* GetWorld7EC9B0(void* ctx) __asm__("Fn_710027F33C");                      // 0x710027F33C
ManagerHolder7EC9B0* GetHolder7EC9B0(void* ctx) __asm__("Fn_710077CB2C");             // 0x710077CB2C
ResolverHost7EC9B0* GetResolverHost7EC9B0(void* ctx) __asm__("Fn_71004DB120");        // 0x71004DB120
void* FindEntry7EC9B0(Table7EC9B0* table, const Key87E560* key) __asm__("Fn_71005AE624");  // 0x71005AE624
void* AddEntry7EC9B0(Table7EC9B0* table, void* ctx, const Key87E560* key) __asm__("Fn_7100A4DA4C");  // 0x7100A4DA4C

class Obj7EC9B0 {
public:
    void* Lookup(void* ctx);  // 0x71007EC9B0

    u8 unk00[0x30];
    Keyed7EC9B0* mKeyed;  // 0x30
};

// 0x71007EC9B0
void* Obj7EC9B0::Lookup(void* ctx) {
    Table7EC9B0* table = GetWorld7EC9B0(ctx)->mTable;
    if (table == nullptr)
        return nullptr;  // cold
    Manager7EC9B0* mgr = GetHolder7EC9B0(ctx)->mManager;
    if (mgr == nullptr)
        return nullptr;  // cold
    const Key87E560* key = &mKeyed->mKey;
    if (key->mLo == 0 && key->mHi == 0)
        key = &GetResolverHost7EC9B0(ctx)->mResolver.Resolve(mgr->mDefaultKey)->mKey;  // cold
    void* found = FindEntry7EC9B0(table, key);
    if (found != nullptr)
        return found;
    return AddEntry7EC9B0(table, ctx, key);  // cold
}

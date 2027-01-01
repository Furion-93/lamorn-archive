// Asks the type of the object at a place in a list. Names are guesses.
#include "types.h"

class TypeD44C14 {
public:
    virtual void V0();
    virtual void V1();
    virtual u32 Is(u32 a);   // +0x10
    virtual void* As(u32 a);  // +0x18
};
class LinkD44C14 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual bool Query(u32 what, TypeD44C14** out);  // +0x60
};
struct NodeD44C14 {
    u64 unk00;
    NodeD44C14* mNext;   // 0x08
    LinkD44C14* mLink;  // 0x10
};
struct ListD44C14 {
    u8 unk00[0x50];
    NodeD44C14* mFirst;  // 0x50
};
u32 IsD44C14(ListD44C14* self, s32 index, u32 what) __asm__("Fn_7100D44C14");
void* AsD44CAC(ListD44C14* self, s32 index, u32 what) __asm__("Fn_7100D44CAC");

// 0x7100D44C14
u32 IsD44C14(ListD44C14* self, s32 index, u32 what) {  // hot
    NodeD44C14* it = self->mFirst;
    if (!it)
        return 0;
    s32 left = index + 1;
    u32 result = 0;
    while (--left != 0) {
        it = it->mNext;  // cold
        if (!it)  // cold
            return result;
    }
    if (it->mLink) {
        TypeD44C14* type = nullptr;
        bool ok = it->mLink->Query(1, &type);
        result = 0;
        if (ok && type)
            result = type->Is(what);
    }
    return result;
}

// 0x7100D44CAC
void* AsD44CAC(ListD44C14* self, s32 index, u32 what) {  // hot
    NodeD44C14* it = self->mFirst;
    if (!it)
        return nullptr;
    s32 left = index + 1;
    void* result = nullptr;
    while (--left != 0) {
        it = it->mNext;  // cold
        if (!it)  // cold
            return result;
    }
    if (it->mLink) {
        TypeD44C14* type = nullptr;
        bool ok = it->mLink->Query(1, &type);
        result = nullptr;
        if (ok && type)
            result = type->As(what);
    }
    return result;
}

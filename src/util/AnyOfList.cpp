// Any of the objects in a list that says yes. Names are guesses.
#include "types.h"
#include "util/Delegate.h"

struct AskedObject {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual bool Unk20(void* a, void* b);
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual bool Unk48();
    virtual void Unk50();
    virtual bool Unk58();
};

struct AskedList {
    u8 _00[0x60];
    AskedObject** mObjects;  // 0x60
    s32 mCount;              // 0x68
};
struct AskedRef {
    u64 mUnk00;
    AskedObject* mObject;  // 0x08
};
struct AskedRefList {
    u8 _00[0x18];
    s32 mCount;       // 0x18
    AskedRef* mRefs;  // 0x20
};

bool AnyDEA4C4(AskedList* self) __asm__("Fn_7100DEA4C4");
// 0x7100DEA4C4
[[gnu::cold]] bool AnyDEA4C4(AskedList* self) {  // hot
    for (AskedObject **it = self->mObjects, **end = it + self->mCount; it != end; ++it) {
        if ((*it)->Unk48())  // count 100000
            return true;
    }
    return false;
}

bool AnyDEA580(AskedList* self) __asm__("Fn_7100DEA580");
// 0x7100DEA580
[[gnu::cold]] bool AnyDEA580(AskedList* self) {
    for (AskedObject **it = self->mObjects, **end = it + self->mCount; it != end; ++it) {
        if ((*it)->Unk58())
            return true;
    }
    return false;
}

bool Any1105F9C(AskedRefList* self, void* a, void* b) __asm__("Fn_7101105F9C");
// 0x7101105F9C
[[gnu::cold]] bool Any1105F9C(AskedRefList* self, void* a, void* b) {  // hot
    for (AskedRef *it = self->mRefs, *end = it + self->mCount; it != end; ++it) {
        if (it->mObject->Unk20(a, b))  // count 100000
            return true;
    }
    return false;
}

typedef Delegate<bool(void*)> AskedCall;

bool AnyCallEEE94C(void* self, void* arg) __asm__("Fn_7100EEE94C");
// 0x7100EEE94C
[[gnu::cold]] bool AnyCallEEE94C(void* self, void* arg) {
    const AskedCall* it = *(const AskedCall**)((u8*)self + 0x20);
    for (const AskedCall* end = it + *(s32*)((u8*)self + 0x18); it != end; ++it) {
        if ((*it)(arg))
            return true;
    }
    return false;
}

bool AnyCallF88730(void* self, void* arg) __asm__("Fn_7100F88730");
// 0x7100F88730
bool AnyCallF88730(void* self, void* arg) {  // hot 1
    const AskedCall* it = *(const AskedCall**)((u8*)self + 0x1E38);  // count 1
    for (const AskedCall* end = it + *(s32*)((u8*)self + 0x1E30); it != end; ++it) {
        if ((*it)(arg))
            return true;
    }
    return false;
}

bool AnyCallF90880(void* self, void* arg) __asm__("Fn_7100F90880");
// 0x7100F90880
[[gnu::cold]] bool AnyCallF90880(void* self, void* arg) {  // hot 1
    const AskedCall* it = *(const AskedCall**)((u8*)self + 0x490);
    for (const AskedCall* end = it + *(s32*)((u8*)self + 0x3F0); it != end; ++it) {
        if ((*it)(arg))
            return true;
    }
    return false;
}

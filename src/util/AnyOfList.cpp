// Any of the objects in a list that says yes. Names are guesses.
#include "types.h"
#include "util/AtOffset.h"
#include "util/Delegate.h"
#include "util/VirtualSlots.h"

struct AskedObject : VirtualSlots<4> {
    virtual bool Unk20(void* a, void* b);  // +0x20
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

bool Any(AskedRefList* self, void* a, void* b) __asm__("Fn_7101105F9C");
// 0x7101105F9C
[[gnu::cold]] bool Any(AskedRefList* self, void* a, void* b) {  // hot
    for (AskedRef *it = self->mRefs, *end = it + self->mCount; it != end; ++it) {
        if (it->mObject->Unk20(a, b))  // count 100000
            return true;
    }
    return false;
}

typedef Delegate<bool(void*)> AskedCall;

// where an object holds its number of delegates and the first of them
template <u64 CountOffset, u64 CallsOffset>
struct AskedCalls {
    static s32 CountOf(const void* self) { return *AtOffset<const s32>(self, CountOffset); }
    static const AskedCall* FirstOf(const void* self) {
        return *(const AskedCall* const*)((const u8*)self + CallsOffset);
    }
};

bool AnyCallEEE94C(void* self, void* arg) __asm__("Fn_7100EEE94C");
// 0x7100EEE94C
[[gnu::cold]] bool AnyCallEEE94C(void* self, void* arg) {
    const AskedCall* it = AskedCalls<0x18, 0x20>::FirstOf(self);
    for (const AskedCall* end = it + AskedCalls<0x18, 0x20>::CountOf(self); it != end; ++it) {
        if ((*it)(arg))
            return true;
    }
    return false;
}

bool AnyCallF88730(void* self, void* arg) __asm__("Fn_7100F88730");
// 0x7100F88730
bool AnyCallF88730(void* self, void* arg) {  // hot 1
    const AskedCall* it = AskedCalls<0x1E30, 0x1E38>::FirstOf(self);  // count 1
    for (const AskedCall* end = it + AskedCalls<0x1E30, 0x1E38>::CountOf(self); it != end; ++it) {
        if ((*it)(arg))
            return true;
    }
    return false;
}

bool AnyCallF90880(void* self, void* arg) __asm__("Fn_7100F90880");
// 0x7100F90880
[[gnu::cold]] bool AnyCallF90880(void* self, void* arg) {  // hot 1
    const AskedCall* it = AskedCalls<0x3F0, 0x490>::FirstOf(self);
    for (const AskedCall* end = it + AskedCalls<0x3F0, 0x490>::CountOf(self); it != end; ++it) {
        if ((*it)(arg))
            return true;
    }
    return false;
}

#pragma once
// Component base class as the derived constructors and destructors inline it (the out-of-line base
// constructor is 0x7100283BC0, src/game/ComponentBase.cpp). Derived components are created by
// factories that place them in the description's arena (ArenaAlloc) and run the base constructor
// inline. Names are guesses.
#include "util/Heap.h"

extern u8 kComponentBaseVtable[] __asm__("g_71017BDA60");  // ComponentBase vtable

struct SharedArrays {
    ~SharedArrays();  // 0x7100211D40
};

// polymorphic object owned through a component reference; delete calls vtable slot 1
struct ComponentOwnedObject {
    virtual ~ComponentOwnedObject();
};

// arena with a 64-byte aligned bump allocation; the heap ("NA(0)") without one
struct ComponentArena {
    u64 unk00;
    u8* base;      // 0x08
    u64 capacity;  // 0x10
    u64 used;      // 0x18
};

[[gnu::always_inline]] inline void* ComponentAlloc(ComponentArena* arena, size_t size) {
    if (!arena)
        return HeapAlloc(size);  // cold
    u8* cur = arena->base + arena->used;
    u8* p = (u8*)(((uintptr_t)cur + 63) & ~(uintptr_t)63);
    arena->used = (uintptr_t)(p + size) + (arena->used - (uintptr_t)cur);
    return p;
}

template <typename T>
struct ComponentRef {
    u8 owned;  // 0x00 (bool), cleared on the source when moved
    u8 _01[7];
    T* ptr;      // 0x08
};

struct ComponentCreateDesc {
    ComponentArena* arena;  // 0x00
    u8 _08[0x18 - 0x08];
    u32 id;                 // 0x18
    u8 _1C[0x3C - 0x1C];
    bool flag;              // 0x3C
    u8 _3D[3];
    ComponentRef<SharedArrays> first;           // 0x40
    ComponentRef<ComponentOwnedObject> second;  // 0x50
};

// Release blocks: `second` never ran in the training run, the others rarely. A destructor whose members differ
// (or whose blocks end in a jump instead of the copied next check) names them: `// inline warm 10 ~ComponentUnique`.
struct Component {
    static void* operator new(size_t, void* where) { return where; }

    Component(ComponentCreateDesc* desc) {
        vtable = kComponentBaseVtable;
        first.owned = desc->first.owned;
        first.ptr = desc->first.ptr;
        desc->first.owned = false;
        id = desc->id;
        kind = 0;
        flag = desc->flag;
        active = 1;
        bit5 = 0;
        bits6 = 3;
        _20 = nullptr;
        second.owned = desc->second.owned;
        second.ptr = desc->second.ptr;
        desc->second.owned = false;
    }

    // for derived classes that are only laid out here: their vtable is in place before their fields are set
    Component(ComponentCreateDesc* desc, const u8* derived) : Component(desc) { vtable = derived; }

    ~Component() {
        vtable = kComponentBaseVtable;
        if (second.owned) {
            if (ComponentOwnedObject* obj = second.ptr)  // cold
                delete obj;  // cold
        }
        if (first.owned) {
            if (SharedArrays* arrays = first.ptr) {  // warm 10
                arrays->~SharedArrays();  // warm 10
                HeapFree(arrays);  // warm 10
            }
        }
    }

    // the values of this component in the level (what `second` points at)
    template <typename T>
    [[gnu::always_inline]] const T* Props() const {
        return (const T*)second.ptr;
    }

    const void* vtable;                         // 0x00
    ComponentRef<SharedArrays> first;           // 0x08
    u32 id;                                     // 0x18
    u8 kind : 3;                                // 0x1C
    u8 flag : 1;
    u8 active : 1;
    u8 bit5 : 1;
    u8 bits6 : 2;
    u8 _1D[3];
    void* _20;                                  // 0x20
    ComponentRef<ComponentOwnedObject> second;  // 0x28
};
SIZE_ASSERT(Component, 0x38);

// type-erased callable: the implementation object destroys the storage it lives in
struct CallbackImpl {
    virtual void Unk00();
    virtual void Destroy(void* storage);  // +0x08
};

struct Callback {
    [[gnu::always_inline]] ~Callback() {
        if (mImpl)
            mImpl->Destroy(this);
        mImpl = nullptr;
    }
    u64 mStorage;         // 0x00
    CallbackImpl* mImpl;  // 0x08
};

// value with a "has value" flag after it; destroyed only when set
template <typename T>
struct ComponentOptional {
    [[gnu::always_inline]] ~ComponentOptional() {
        if (mHas)
            mValue.~T();  // inline-cold
    }
    union {
        T mValue;
    };
    bool mHas;
};

// fixed-capacity array: the count, then the elements in place; the first count are destroyed
template <typename T, s32 N>
struct ComponentFixedArray {
    [[gnu::always_inline]] ~ComponentFixedArray() {
        for (s64 i = 0; i < mCount; i++)
            mItems[i].~T();
    }
    s32 mCount;
    union {
        T mItems[N];
    };
};

// optionally owned object (deleted through its virtual destructor when owned)
struct ComponentOwnedRef {
    [[gnu::always_inline]] ~ComponentOwnedRef() {
        if (owned) {
            if (ComponentOwnedObject* obj = ptr)  // inline-cold
                delete obj;  // inline-cold
        }
    }
    bool owned;  // 0x00
    u8 _01[7];
    ComponentOwnedObject* ptr;  // 0x08
};

// owning pointer of a component (cleared, then deleted through the virtual destructor; the delete
// is the rare path)
struct ComponentUnique {
    [[gnu::always_inline]] ~ComponentUnique() {
        if (ComponentOwnedObject* obj = mPtr) {
            mPtr = nullptr;  // warm 10, inline-cold
            delete obj;  // warm 10, inline-cold
        }
    }
    ComponentOwnedObject* mPtr;
};

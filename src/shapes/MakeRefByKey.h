#pragma once
// shape: 0x710050D1D0
// member: KeyedRef (u64 key)
// refs: Make _
// param Make: NOCAPTURE KeyedRef (const RefKey* key)
//
// Look up / make a {value, TRef} pair by a {key, 0} key and return it by move: the moved-from
// temporary is left on gNullResource (one more reference) and released again. The maker was in the same
// translation unit in the original, so its pointers did not escape (NOCAPTURE): the release of the
// temporary is a tail call.
#include "util/RefCounted.h"

struct KeyedRef {
    u64 value;
    TRef<RefCounted> obj;
    KeyedRef(const KeyedRef& o) : value(o.value), obj(o.obj) {}
    KeyedRef(u64 v, RefCounted* p) : value(v), obj(p, TRef<RefCounted>::Adopt()) {}
    KeyedRef(KeyedRef&& o) : value(Take(o.value)), obj(static_cast<TRef<RefCounted>&&>(o.obj)) {}
    static u64 Take(u64& v) {
        u64 out = v;
        v = 0;
        return out;
    }
};

struct RefKey {
    u64 key;
    u64 zero;
};

template <KeyedRef (*Make)(const RefKey*)>
[[gnu::always_inline]] inline KeyedRef MakeRefByKey(u64 key) {
    KeyedRef r = Make(&(const RefKey&)RefKey{key, 0});
    return KeyedRef(static_cast<KeyedRef&&>(r));
}

#pragma once
// A callback with its id. Names are guesses.
#include "main/Module.h"
#include "types.h"

struct IdCallback {
    u32 mId;
    StoredCallback<void()> mCallback;  // 0x08

    IdCallback(u32 id, const Callback<void()>& cb) : mId(id), mCallback(cb) {}
    IdCallback(const IdCallback& o) : mId(o.mId), mCallback(o.mCallback) {}
};

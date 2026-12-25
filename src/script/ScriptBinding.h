#pragma once
// A script binding: a named, hashed function of an object, registered in tables (tools/gen_bind.py
// writes the functions that build them, src/script/BindingsGen_NN.cpp). The registration functions
// take the registry, the table and its count. Names are guesses.
#include "types.h"

struct ScriptBinding {
    const char* name;  // 0x00
    u32 hash;          // 0x08
    void* object;      // 0x10
    const void* fn;    // 0x18
    u64 unk20;         // 0x20
    u64 unk28;         // 0x28
};

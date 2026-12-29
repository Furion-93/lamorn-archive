#pragma once
#include "types.h"

// memory that is never given back, for the objects of the start-up
void* StaticAlloc(size_t size);  // 0x710097CDD0

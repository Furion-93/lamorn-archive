#pragma once
// Members of components that are freed with them. Names are guesses.
#include "memory/Alloc.h"
#include "types.h"
#include "util/OwnedHeapArray.h"
#include "util/OwnedObject.h"

// an array of handles on the heap
using HandleArray = FreedArray<u32>;

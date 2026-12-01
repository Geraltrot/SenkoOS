#pragma once

#include <Arduino.h>

// A millis() time stamp where 0 means "not set". Never use "millis() | 1": for an even millis() it is
// 1 ms in the future, and "millis() - stamp" in the same millisecond wraps around to ~49.7 days
// (v1.6.0: "no broker for 71582 min" after a 12 s drop).
static inline uint32_t msStamp(uint32_t now) { return now ? now : 1; }
static inline uint32_t msStamp() { return msStamp(millis()); }

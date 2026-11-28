/* OHOS libc does not provide explicit_bzero(); provide a fallback. */
#ifndef OHOS_EXPLICIT_BZERO_COMPAT_H
#define OHOS_EXPLICIT_BZERO_COMPAT_H
#if !defined(__ASSEMBLER__) && !defined(__ASSEMBLY__)
#include <string.h>
static inline void explicit_bzero(void *p, size_t n) { memset(p, 0, n); }
#endif
#endif

#ifndef PL_ENTRY_H_F044FB69
#define PL_ENTRY_H_F044FB69

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "capture-one-pro-2026-7a5e46d8"
#define PL_VER "16.9.2"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif

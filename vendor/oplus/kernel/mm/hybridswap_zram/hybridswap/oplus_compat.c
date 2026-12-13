// SPDX-License-Identifier: GPL-2.0-only
/*
 * Copyright (C) 2020-2025 Oplus. All rights reserved.
 *
 * ruby: OPLUS sched_info (osi_healthinfo.c) is not part of this kernel tree,
 * so provide the foreground-uid query used by hybridswap as a safe fallback.
 */

#include <linux/types.h>

bool is_fg(int uid)
{
	(void)uid;
	return false;
}

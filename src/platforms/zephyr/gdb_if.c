/*
 * This file is part of the Black Magic Debug project.
 *
 * Copyright (C) 2025 teenage engineering
 * Written by Johan Carlsson <johan.carlsson@teenage.engineering>
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

#include "general.h"
#include "gdb_if.h"

#include <zephyr/kernel.h>
#include <zephyr/drivers/uart.h>

static const struct device *cdc = DEVICE_DT_GET(DT_NODELABEL(cdc_acm_uart0));

void gdb_if_putchar(const char c, const bool flush)
{
	(void)flush;
	uart_poll_out(cdc, c);
}

void gdb_if_flush(const bool force)
{
	(void)force;
}

char gdb_if_getchar(void)
{
	unsigned char c;
	while (uart_poll_in(cdc, &c) != 0);
	return c;
}

char gdb_if_getchar_to(uint32_t timeout)
{
	unsigned char c;
	uint32_t t = k_uptime_get_32() + timeout;
	while (uart_poll_in(cdc, &c) != 0) {
		if (t < k_uptime_get_32()) {
			return -1;
		}
	}
	return c;
}

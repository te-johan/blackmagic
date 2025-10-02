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

/* This file provides the platform specific declarations for the zephyr implementation. */

#ifndef PLATFORMS_ZEPHYR_PLATFORM_H
#define PLATFORMS_ZEPHYR_PLATFORM_H

#include "gpio.h"

#define PLATFORM_IDENT "te-dap"

#define NO_LIBOPENCM3
#define FIRMWARE_VERSION ""

#define JTAG_PORT 0
#define TDO_PORT  JTAG_PORT
#define TDI_PORT  JTAG_PORT
#define TMS_PORT  JTAG_PORT
#define TCK_PORT  JTAG_PORT
#define TDO_PIN   0
#define TDI_PIN   0
#define TMS_PIN   0
#define TCK_PIN   0

#define SWDIO_PORT JTAG_PORT
#define SWCLK_PORT JTAG_PORT
#define SWDIO_PIN  TMS_PIN
#define SWCLK_PIN  TCK_PIN

#define TMS_SET_MODE() \
	do {               \
	} while (false)

#define SWDIO_MODE_FLOAT() \
	do {                   \
	} while (false)

#define SWDIO_MODE_DRIVE() \
	do {                   \
	} while (false)

#define SET_RUN_STATE(state) \
	{                            \
	}
#define SET_IDLE_STATE(state) \
	{                         \
	}
#define SET_ERROR_STATE(state) \
	{                          \
	}

#endif /* PLATFORMS_ZEPHYR_PLATFORM_H */

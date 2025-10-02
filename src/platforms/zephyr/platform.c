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
#include "platform.h"

#include <zephyr/kernel.h>

uint32_t target_clk_divider = 0;

int platform_hwversion(void)
{
	return 1;
}

void platform_init(void)
{
}

void platform_nrst_set_val(bool assert)
{
}

bool platform_nrst_get_val(void)
{
	return true;
}

const char *platform_target_voltage(void)
{
	return "Unknown";
}

bool platform_spi_init(const spi_bus_e bus)
{
	(void)bus;
	return false;
}

bool platform_spi_deinit(const spi_bus_e bus)
{
	(void)bus;
	return false;
}

bool platform_spi_chip_select(const uint8_t device_select)
{
	(void)device_select;
	return false;
}

uint8_t platform_spi_xfer(const spi_bus_e bus, const uint8_t value)
{
	(void)bus;
	return value;
}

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
	IOCON->PIO[NRST_NOE_PORT][NRST_NOE_PIN] = 0;
	IOCON->PIO[NRST_PORT][NRST_PIN] = 0;
	IOCON->PIO[SWDIO_DNOE_PORT][SWDIO_DNOE_PIN] = 0;
	IOCON->PIO[SWCLK_PORT][SWCLK_PIN] = 0;
	IOCON->PIO[SWDIO_PORT][SWDIO_PIN] = 0;
	IOCON->PIO[SWDIO_IN_PORT][SWDIO_IN_PIN] = IOCON_PIO_DIGIMODE_MASK;

	/* default output 0 */
	GPIO->CLR[NRST_NOE_PORT] = (1u << NRST_NOE_PIN);
	GPIO->DIR[NRST_NOE_PORT] |= (1u << NRST_NOE_PIN);

	/* default output 0 */
	GPIO->CLR[SWDIO_DNOE_PORT] = (1u << SWDIO_DNOE_PIN);
	GPIO->DIR[SWDIO_DNOE_PORT] |= (1u << SWDIO_DNOE_PIN);

	/* default output 0 */
	GPIO->CLR[SWCLK_PORT] = (1u << SWCLK_PIN);
	GPIO->DIR[SWCLK_PORT] |= (1u << SWCLK_PIN);

	/* default output 0 */
	GPIO->CLR[SWDIO_PORT] = (1u << SWDIO_PIN);
	GPIO->DIR[SWDIO_PORT] |= (1u << SWDIO_PIN);
}

void platform_nrst_set_val(bool assert)
{
	if (assert) {
		GPIO->SET[NRST_NOE_PORT] = (1u << NRST_NOE_PIN);
		GPIO->DIR[NRST_PORT] |= (1u << NRST_PIN);
		GPIO->CLR[NRST_PORT] |= (1u << NRST_PIN);
	} else {
		GPIO->DIR[NRST_PORT] &= ~(1u << NRST_PIN);
		GPIO->CLR[NRST_NOE_PORT] = (1u << NRST_NOE_PIN);
	}
}

bool platform_nrst_get_val(void)
{
	return gpio_get(NRST_PORT, NRST_PIN);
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

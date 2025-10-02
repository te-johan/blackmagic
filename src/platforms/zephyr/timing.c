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

#include <stdbool.h>
#include <stdint.h>
#include <zephyr/kernel.h>

void platform_target_clk_output_enable(bool enable)
{
	(void)enable;
}

void platform_delay(uint32_t ms)
{
	k_msleep(ms);
}

void platform_max_frequency_set(const uint32_t frequency)
{

}

uint32_t platform_max_frequency_get(void)
{
	return 0;
}

uint32_t platform_time_ms(void)
{
	return k_uptime_get_32();
}

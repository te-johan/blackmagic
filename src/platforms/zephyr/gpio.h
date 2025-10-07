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

#ifndef PLATFORMS_ZEPHYR_GPIO_H
#define PLATFORMS_ZEPHYR_GPIO_H

#include <stdint.h>
#include <fsl_gpio.h>

static inline void gpio_set(const uint32_t gpioport, const uint16_t gpios)
{
	GPIO->SET[gpioport] = BIT(gpios);
}

static inline void gpio_clear(const uint32_t gpioport, const uint16_t gpios)
{
	GPIO->CLR[gpioport] = BIT(gpios);
}

static inline uint16_t gpio_get(const uint32_t gpioport, const uint16_t gpios)
{
	return ((GPIO->PIN[gpioport] >> gpios) & 1);
}

static inline void gpio_set_val(const uint32_t gpioport, const uint16_t gpios, const bool val)
{
	if (val)
		gpio_set(gpioport, gpios);
	else
		gpio_clear(gpioport, gpios);
}

#endif /* PLATFORMS_ZEPHYR_GPIO_H */

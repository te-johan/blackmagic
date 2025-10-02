zephyr_library()


zephyr_include_directories(.)

zephyr_library_sources_ifdef(
	CONFIG_BLACK_MAGIC_PROBE
	../src/command.c
	../src/crc32.c
	../src/exception.c
	../src/gdb_main.c
	../src/gdb_packet.c
	../src/hex_utils.c
	../src/maths_utils.c
	../src/morse.c
	../src/remote.c
	../src/timing.c
	../src/platforms/common/jtagtap.c
	../src/platforms/common/swdptap.c
	../src/platforms/zephyr/platform.c
	../src/platforms/zephyr/timing.c
	../src/platforms/zephyr/gdb_if.c
	../src/target/adi.c
	../src/target/adiv5.c
	../src/target/adiv5_jtag.c
	../src/target/adiv5_swd.c
	../src/target/adiv6.c
	../src/target/gdb_reg.c
	../src/target/jtag_devs.c
	../src/target/jtag_scan.c
	../src/target/onboard_flash.c
	../src/target/semihosting.c
	../src/target/sfdp.c
	../src/target/spi.c
	../src/target/target.c
	../src/target/target_flash.c
	../src/target/target_probe.c
	../src/target/cortex.c
	)

zephyr_library_sources_ifdef(
	CONFIG_BLACK_MAGIC_PROBE
	../src/target/lpc11xx.c
	../src/target/lpc15xx.c
	../src/target/lpc17xx.c
	../src/target/lpc40xx.c
	../src/target/lpc43xx.c
	../src/target/lpc546xx.c
	../src/target/lpc55xx.c
	../src/target/lpc_common.c
	)

zephyr_include_directories_ifdef(
	CONFIG_BLACK_MAGIC_PROBE
	../src/include
	../src/platforms/zephyr
	../src/target
	)

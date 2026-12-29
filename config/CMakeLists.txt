# Compatibility glue for third-party display widgets that still use the
# split-BLE display API while this build uses the ESB-only split transport.
zephyr_library()

if(CONFIG_ZMK_SPLIT_ESB AND NOT CONFIG_ZMK_SPLIT_BLE)
  if(CONFIG_ZMK_SPLIT_ROLE_CENTRAL)
    # The dongle_display battery widget sizes its arrays using this macro,
    # which ZMK only defines when the BLE split central is enabled.
    zephyr_compile_definitions(
      ZMK_SPLIT_BLE_PERIPHERAL_COUNT=CONFIG_ZMK_SPLIT_BLE_CENTRAL_PERIPHERALS
    )
  else()
    # nice_oled's peripheral screen calls the BLE connection-status API.
    # ESB is connectionless and reports its transport as ALL_CONNECTED.
    zephyr_library_sources(src/esb_peripheral_display_compat.c)
  endif()
endif()

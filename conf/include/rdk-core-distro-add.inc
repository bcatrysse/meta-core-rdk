# rdk-core-distro-add.inc
# DISTRO_FEATURES are already defined in rdk-core.conf see https://github.com/s57-dev/meta-core-rdk/blob/885467f2764b8d9e6ae3a1feb5f0a4d7998f4211/conf/distro/rdk-core.conf#L6
# this is selective add on top, needed to make new recipes to work
# selective from https://github.com/rdkcentral/rdke-common-config/blob/9885cc58555d78d705e518739a034fba993bfd68/conf/rdke-distros.inc
# DISTRO_FEATURES:append = ' alsa'
# DISTRO_FEATURES:append = ' apparmor'
# DISTRO_FEATURES_NATIVE:append = ' apparmor'
# DISTRO_FEATURES:append = ' argp'
# DISTRO_FEATURES:append = ' aslr'
# DISTRO_FEATURES:append = ' bind'
# IN DISTRO_FEATURES:append = ' bluetooth'
# IN DISTRO_FEATURES:append = ' bluez5'
# DISTRO_FEATURES:append = ' cgroup'
# DISTRO_FEATURES:append = ' cobalt-plugin'
# IN DISTRO_FEATURES:append = ' DOBBY_CONTAINERS'
DISTRO_FEATURES:append = ' kirkstone'
# DISTRO_FEATURES:append = ' fwupgrader'
# T DISTRO_FEATURES:append = ' gstreamer1'
# T DISTRO_FEATURES:append = ' gstreamer1_18'
# IN DISTRO_FEATURES:append = ' ipv4'
# IN DISTRO_FEATURES:append = ' ipv6'
# DISTRO_FEATURES:append = ' largefile'
# DISTRO_FEATURES:append = ' link_localtime'
# DISTRO_FEATURES:append = ' logbacktrace'
# DISTRO_FEATURES:append = ' logendpoints'
# IN DISTRO_FEATURES:append = ' multiarch'
DISTRO_FEATURES:append = ' opencdm'
# IN DISTRO_FEATURES:append = ' opengl'
# DISTRO_FEATURES:append = ' pam'
# DISTRO_FEATURES:append = ' pulseaudio'
# N DISTRO_FEATURES:append = ' rdm'
# N DISTRO_FEATURES:append = ' rdm-packager'
# DISTRO_FEATURES:append = ' rrd'
# DISTRO_FEATURES:append = ' safec'
# DISTRO_FEATURES:append = ' ssl-1.1.1'
# DISTRO_FEATURES:append = ' subtec'
# DISTRO_FEATURES:append = ' syslog-ng'
DISTRO_FEATURES:append = ' systemd'
#Build systemd230 until resolving boot issue with systemd250
# DISTRO_FEATURES:append = ' systemd230'
# DISTRO_FEATURES:append = ' systemd-journal-cache'
# DISTRO_FEATURES:append = ' systemd-profile'
# DISTRO_FEATURES:append = ' systimemgr'
# DISTRO_FEATURES:append = ' tigress'
# IN DISTRO_FEATURES:append = ' wayland'
# DISTRO_FEATURES:append = ' webconfig_bin'
# DISTRO_FEATURES:append = ' webkitbrowser-plugin'
# DISTRO_FEATURES:append = ' wifi'
DISTRO_FEATURES:append = ' wpeframework'
DISTRO_FEATURES:append = ' disable_security_agent'
# DISTRO_FEATURES:append = ' xattr'
DISTRO_FEATURES:append = ' enable_rialto'

# DISTRO_FEATURES:append = ' thunder_startup_services'
# DISTRO_FEATURES:append = ' wpeframework_systemd_notify'

# DISTRO_FEATURES:append = ' gamepad-using-libmanette'

# RDK-E Topic simplification RDK-43306 remove gperftools
# DISTRO_FEATURES:append = ' debugtools_disable_gpertools'
# DISTRO_FEATURES:append = ' debugtools_disable_gdb'
 
# DISTRO_FEATURES:append = ' enable_ripple'

# DISTRO_FEATURES:append = ' ctrlm'
# DISTRO_FEATURES:append = ' enable_maintenance_manager'
# DISTRO_FEATURES:append = ' rdk_svp'
DISTRO_FEATURES:append = ' thunder_security_disable'
# DISTRO_FEATURES:append = ' uhd_enabled'
# DISTRO_FEATURES:append = ' jspp'
# DISTRO_FEATURES:append = ' pwrmgr-plugin'
# DISTRO_FEATURES:append = ' enable_libsoup3'
# DISTRO_FEATURES:append = ' memcapture'
# DISTRO_FEATURES:append = ' apparmor_segmented_global'
DISTRO_FEATURES:append = ' rdkwindowmanager'
# DISTRO_FEATURES:append = ' build_external_player_interface'
# DISTRO_FEATURES:append = ' thunder_opentelemetry'

# from https://github.com/rdkcentral/rdke-common-config/blob/9885cc58555d78d705e518739a034fba993bfd68/conf/rdke-rdkm-config.inc#L20
# PREFERRED_PROVIDER_virtual/firebolt = "entservices-appgateway"
DISTRO_FEATURES:append = " enable_ralf"
DISTRO_FEATURES:append = " enable_bolt_apps"
DISTRO_FEATURES:append = " appgateway_sceneset"
DISTRO_FEATURES:append = " sceneset"
# ResourceMonitor plugin is only enabled on RDKM devices
#DISTRO_FEATURES:append = " enable_resourcemonitor"
# GDB has incompatible gplv3 license, disable by default
DISTRO_FEATURES:remove = "enable_gdb_support"

# DAC parameter values
DAC_APP_PATH  ?= "/opt/dac_apps/apps"
DAC_APP_CERT_PATH ?= "/etc/rdk/certs"
RUNTIME_APP_PORTAL ?= "com.rdk.dac.apps"
SCENESET_DEFAULT_APPNAME ?= "com.rdkcentral.refui"
FACTORY_APPS_PATH ?= "/etc/rdk/factoryapps"
APP_PREINSTALL_DIRECTORY ?= "/media/apps"
APP_DOWNLOAD_DIRECTORY ?= "/opt/CDL/"
DEFAULT_APP_STORAGE_PATH ?= "/opt/persistent/storageManager"

# Default RCU Keymapping configuration
WINDOWMANAGER_RCU_KEYMAP_FILE ?= "/etc/rcu_keymap.json"
# RDKEMW-26997 - fix for systemd service failure on Kernel6 & CGroupV2 enabled platforms
DISTRO_FEATURES:append = " enable_kernel6_cgroupv2"

# Temporary until RDKMVE-2474 gets resolved
# DISTRO_FEATURES:remove = "build_external_player_interface"
# DISTRO_FEATURES:remove = "thunder_opentelemetry"

#RDKEMW-27760
APPMGR_DEV_PKGCONFIG = "devoptions"
#RDKEMW-25128
ENABLE_PKG_SPECIFIER = "packagespecifier"

# needed in entservices-rdkappmanagers.bb 
# from https://github.com/rdkcentral/meta-rdk/blob/develop/conf/distro/include/rdkv.inc#L128
DISTRO_FEATURES:append ?= " wpe_r4_4"
# from https://github.com/rdkcentral/meta-rdk/blob/develop/conf/distro/include/rdkv.inc#L143
DISTRO_FEATURES:append = " wpe_security_util_disable"

# from https://github.com/rdkcentral/meta-middleware-generic-support/blob/develop/conf/include/generic-middleware.inc#L19
# DISTRO_FEATURES:append = " RDKTV_APP_HIBERNATE" 
# from https://github.com/rdkcentral/meta-middleware-generic-support/blob/8fdd1135af8f8a8fe1f2c3e0dc4eb8b51b9b1199/recipes-core/packagegroups/packagegroup-middleware-layer.bb#L53
# DISTRO_FEATURES:append = " enable_processmonitor_support"
# https://github.com/rdkcentral/entservices-appmanagers/blob/a0ab35a1762b17d6931aff9c2c819fab2f7469f5/PackageManager/PackageManager.md?plain=1#L87
# DISTRO_FEATURES:append = " USE_LIBPACKAGE_RALF"

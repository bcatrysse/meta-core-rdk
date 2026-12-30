# we have duplicate systemd iptables.service installed via sysint.bb and hence conflict.
# for now solving less clean by removing the iptables.service from iptables.bb with bbappend
# same thing is done in https://github.com/rdkcentral/meta-rdk-oss-reference/blob/17350f5c7b7a7c49a07f3fc6578d9739b2b451b3/recipes-extended/iptables/iptables_%25.bbappend#L10
do_install:append:qemuarm() {
    rm -rf ${D}${systemd_system_unitdir}
}
#alternative
#do_install:append:qemuarm() {
#    rm -f ${D}${systemd_system_unitdir}/iptables.service
#}

SYSTEMD_SERVICE:iptables:remove:qemuarm = "iptables.service ip6tables.service"


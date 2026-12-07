#define NOB_IMPLEMENTATION

#include "nob.h"
#include "env.h"

int main(int argc, char **argv) {
    NOB_GO_REBUILD_URSELF(argc, argv);
    Nob_Cmd cmd = {0};

    /* Compiling SRC_FILES */
    nob_cmd_append(&cmd, CC);
    nob_cmd_append(&cmd, SRC);
    nob_cmd_append(&cmd, "-nostartfiles", "-no-pie");
    nob_cmd_append(&cmd, "-o", TARGET);
    nob_cmd_append(&cmd, "-Wl,--entry=_qub_entry");

    if (!nob_cmd_run_sync_and_reset(&cmd)) return 1;
    return 0;
}

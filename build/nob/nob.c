#define NOB_IMPLEMENTATION

#include <string.h>

#include "nob.h"
#include "env.h"

int main(int argc, char **argv) {
    NOB_GO_REBUILD_URSELF(argc, argv);

    Nob_Cmd cmd = {0};

    if (argc < 2) {
        /* Compiling SRC_FILES */
        nob_cmd_append(&cmd, CC);
        nob_cmd_append(&cmd, SRC);
        nob_cmd_append(&cmd, "-nostartfiles", "-no-pie");
        nob_cmd_append(&cmd, "-o", TARGET);
        nob_cmd_append(&cmd, "-Wl,--entry=_qub_entry");

        if (!nob_cmd_run_sync_and_reset(&cmd)) return 1;

        /* Copying RUNTIME */
        if (!nob_mkdir_if_not_exists(RUNTIMEDIR)) return 1;
        nob_cmd_append(&cmd, "cp", RUNTIMES, RUNTIMEDIR);
        if (!nob_cmd_run_sync_and_reset(&cmd)) return 1;

        return 0;
    }

    if (strcmp(argv[1], "cleanup") == 0) {
        nob_cmd_append(&cmd, "rm", "-rf");
        nob_cmd_append(&cmd, BUILDFOLDERS);

        if (!nob_cmd_run_sync_and_reset(&cmd)) return 1;
        return 0;
    }

    nob_log(NOB_ERROR, "Unknown argument %s.\n", argv[1]);
    return 0;
}

nob:
	@mkdir bin
	cc -o ./bin/nob build/nob/nob.c
	@echo "[I] Nob built at ./bin/nob"

cleanup:
	rm -rf bin
	@echo "[W] Removed the built binaries. (./bin)"

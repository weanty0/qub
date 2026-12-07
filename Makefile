nob:
	@mkdir build/bin build/lib
	@cc -o ./nob build/nob/nob.c
	@echo "[I] Nob built at ./nob"

cleanbuild:
	@echo "[I] cleanbuild"
	@rm -rf build/bin
	@echo "[W] Removed the built binaries. (./build/bin)"
	@rm -rf build/lib
	@echo "[I] Removed built libraries. (./build/lib)"

cleanup: cleanbuild rmnob

rmnob:
	@echo "[I] rmnob"
	@rm -rf nob nob.old
	@echo "[W] Removed nob. You will have to remake nob with make nob."

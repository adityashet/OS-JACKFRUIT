all:
	gcc engine.c -o engine
	gcc cpu_hog.c -o cpu_hog
	gcc memory_hog.c -o memory_hog

clean:
	rm -f engine cpu_hog memory_hog


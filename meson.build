project('capture_one_pro_2026', 'c', version : '16.9.2', default_options : ['c_std=c11', 'warning_level=3'])

c = meson.get_compiler('c')
deps = [dependency('dl'), dependency('threads')]

executable('capture_one_pro_2026', 'bin/main.c', 'src/input.c', dependencies : deps, install : true)

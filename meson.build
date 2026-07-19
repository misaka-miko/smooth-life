project(
  'smoothlife',
  'cpp',
  version : '0.1',
  meson_version : '>= 1.3.0',
  default_options : ['warning_level=3', 'cpp_std=c++23'],
)

inc_dir = include_directories('include')

dependencies = [
]

sources = [
  'src/main.cpp',
  'src/util.cpp',
  'src/logic/SL_manager.cpp',
]

exe = executable(
  'smoothlife',
  sources,
  include_directories: inc_dir,
  install : true,
  dependencies : dependencies,
)

test('basic', exe)

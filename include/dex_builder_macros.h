#pragma once

// Disable function obfuscation
#define DEX_BUILDER_PLAIN_CODE                                                              \
  clang::annotate(                                                                          \
      "-flatten,-bcf,-mba,-indirect_branch,-indirect_call,-vm_flatten,-vm_virtualize,"      \
      "-split_basic_block,-shuffle_blocks,-function_wrapper,-clone_function,-alias_access," \
      "-delay_offset_loading,-param_aggregate,-basic_block_outlining,-lower_switch")

#define DEX_BUILDER_BEGIN                                                                   \
  _Pragma("clang diagnostic push")                                                          \
      _Pragma("clang diagnostic ignored \"-Wcompound-token-split-by-macro\"")               \
          _Pragma("clang attribute push([[DEX_BUILDER_PLAIN_CODE]], apply_to = function)")  \
              _Pragma("clang diagnostic pop")
#define DEX_BUILDER_END _Pragma("clang attribute pop")

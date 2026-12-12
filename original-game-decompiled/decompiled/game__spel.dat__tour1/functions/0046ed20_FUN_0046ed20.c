
/* ==== FUN_0046ed20 @ 0046ed20 ==== 
 * signature: char * __cdecl FUN_0046ed20(int param_1)
 * body: 0046ed20-0046ed76
 */

char * __cdecl FUN_0046ed20(int param_1)

{
  if (param_1 < 0xb) {
    if (param_1 == 10) {
      return s_one_or_more_flags_are_invalid_0049f2a8;
    }
    if (param_1 == 2) {
      return s_invalid_mixer_devive_id__mixerob_0049f2c8;
    }
    if (param_1 == 5) {
      return s_invalid_mixer_object_handle_0049f2ec;
    }
    if (param_1 == 6) {
      return s_no_driver_available_for_this_mix_0049f308;
    }
  }
  else {
    if (param_1 == 0xb) {
      return s_Pone_or_more_parameters_are_inva_0049f227 + 1;
    }
    if (param_1 == 0x400) {
      return s_invalid_audio_line_0049f24c;
    }
    if (param_1 == 0x401) {
      return s_the_control_reference_is_invalid_0049f260;
    }
  }
  return s_unknown_error_or_warning_by_Win9_0049f284;
}




/* ==== FUN_00453d40 @ 00453d40 ==== 
 * signature: undefined __fastcall FUN_00453d40(int param_1)
 * body: 00453d40-00453eac
 */

void __fastcall FUN_00453d40(int param_1)

{
  int iVar1;
  
  FUN_00463b40((byte *)s__________________________________004995ac);
  FUN_00463b40((byte *)s_____Dump_of_object_CSndEngine____00499588);
  FUN_00463b40((byte *)s__________________________________004995ac);
  FUN_00463b40((byte *)s_Master_volume___d_00499574);
  FUN_00463b40((byte *)s_Listener_position___f___f___f_00499554);
  FUN_00463b40((byte *)s_Listener_velocity___f___f___f_00499534);
  FUN_00463b40((byte *)s_Number_of_sample_groups_read___d_00499510);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x220)) {
    do {
      FUN_00463b40((byte *)s_Group__d____s_00499500);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x220));
  }
  FUN_00463b40((byte *)s_Number_of_sound_types___d_004994e4);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x18)) {
    do {
      FUN_004536f0((void *)(param_1 + 0x14),iVar1);
      FUN_00453aa0();
      FUN_00463b40((byte *)s_______________________Type__2d___004994ac);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x18));
  }
  FUN_00463b40((byte *)s__________________________________00499474);
  FUN_00463b40((byte *)s_Number_of_sound_sources___d_00499454);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      FUN_00463b40((byte *)s_______________________Source__2d_0049941c);
      FUN_00453380((void *)(param_1 + 4),iVar1);
      FUN_004528f0();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 8));
  }
  return;
}



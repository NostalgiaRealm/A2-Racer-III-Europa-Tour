
/* ==== FUN_00452dd0 @ 00452dd0 ==== 
 * signature: int * __fastcall FUN_00452dd0(int param_1)
 * body: 00452dd0-00452e57
 */

int * __fastcall FUN_00452dd0(int param_1)

{
  int *piVar1;
  int iVar2;
  int local_4;
  
  if (DAT_00510a78 == 0) {
    return (int *)0x0;
  }
  local_4 = param_1;
  FUN_00454880(*(int *)(param_1 + 0x38),0,DAT_00510a50 + -1);
  if (*(int *)(DAT_00510a5c + 0x30 + *(int *)(param_1 + 0x38) * 0x44) == 0) {
    return (int *)0x0;
  }
  piVar1 = *(int **)(DAT_00510a5c + *(int *)(param_1 + 0x38) * 0x44 + 0x28);
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1);
  FUN_004548d0((uint)(iVar2 == 0),(byte *)s__s___d__Getting_sound_status_fai_00499000);
  return &local_4;
}



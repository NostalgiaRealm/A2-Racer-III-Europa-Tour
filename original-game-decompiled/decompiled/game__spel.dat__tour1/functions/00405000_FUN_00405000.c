
/* ==== FUN_00405000 @ 00405000 ==== 
 * signature: undefined __cdecl FUN_00405000(float param_1)
 * body: 00405000-00405114
 */

void __cdecl FUN_00405000(float param_1)

{
  int iVar1;
  
  if (((int)param_1 < 0) || (0x1d < (int)param_1)) {
    FUN_00463cf0((byte *)s__s__d_Invalid_entry_in_the_FSM_t_00486db4);
  }
  iVar1 = (int)param_1 * 0xa8;
  switch(*(undefined4 *)(*(int *)(&DAT_004a2770 + iVar1) + *(int *)(&DAT_004a2768 + iVar1) * 8)) {
  case 0:
    FUN_00404480(param_1);
    break;
  case 1:
    FUN_004045c0(param_1);
    break;
  case 2:
    FUN_004046b0(param_1);
    break;
  case 3:
    FUN_00404610(param_1);
    break;
  case 4:
    FUN_00404d60(param_1);
    break;
  case 5:
    FUN_004043c0(param_1);
    break;
  case 6:
    FUN_00404cf0((int)param_1);
    break;
  case 7:
    FUN_00404ea0(param_1);
    break;
  case 8:
    FUN_00404670(param_1);
    break;
  default:
    FUN_00463cf0((byte *)s__s__d_Unknown_tactic_stage__d_00486e00);
  }
  if ((float)*(int *)(*(int *)(&DAT_004a2770 + iVar1) + 4 + *(int *)(&DAT_004a2768 + iVar1) * 8) <
      *(float *)(&DAT_004a276c + iVar1)) {
    *(undefined4 *)(&DAT_004a276c + iVar1) = 0;
    *(int *)(&DAT_004a2768 + iVar1) = *(int *)(&DAT_004a2768 + iVar1) + 1;
    *(undefined4 *)(&DAT_004a27e0 + iVar1) = 0;
  }
  return;
}




/* ==== FUN_0041b850 @ 0041b850 ==== 
 * signature: undefined __stdcall FUN_0041b850(LPCSTR param_1, LPCSTR param_2, int * param_3)
 * body: 0041b850-0041b9a2
 */

void FUN_0041b850(LPCSTR param_1,LPCSTR param_2,int *param_3)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  size_t unaff_EDI;
  byte *pbVar4;
  byte bVar5;
  byte local_80 [64];
  char local_40 [64];
  
  FUN_004654a0(param_1,param_2,(LPSTR)local_80,0x3f);
  iVar3 = -1;
  pbVar4 = local_80;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar5 = *pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (bVar5 != 0);
  FUN_004483d0((uint)(iVar3 != -2),(byte *)s__s__d__Can_t_find_car_sound_sett_00489e70);
  iVar3 = FUN_004654f0(local_80,(uint *)0x0);
  FUN_004483d0((uint)(iVar3 == 5),(byte *)s__s___d__Incorrect_number_of_argu_00489ed4);
  FUN_004656a0(0,local_40,(char *)0x3f,unaff_EDI);
  bVar5 = (byte)unaff_EDI;
  iVar3 = FUN_004534e0(&DAT_004da964,local_40);
  *param_3 = iVar3;
  iVar3 = FUN_00453380(&DAT_004da964,iVar3);
  pcVar1 = *(char **)(iVar3 + 0x1c);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "";
  }
  uVar2 = FUN_004688c0(pcVar1,0,bVar5);
  *(uint *)(iVar3 + 0x38) = uVar2;
  iVar3 = FUN_00465650(1);
  param_3[1] = iVar3;
  iVar3 = FUN_00465650(2);
  param_3[2] = iVar3;
  iVar3 = FUN_00465650(3);
  param_3[3] = iVar3;
  if ((iVar3 < 0) || (100 < iVar3)) {
    iVar3 = 0;
  }
  else {
    iVar3 = 1;
  }
  FUN_004483d0(iVar3,(byte *)s__s___d__Incorrect_value_for_mini_00489f5c);
  iVar3 = FUN_00465650(4);
  param_3[4] = iVar3;
  if ((iVar3 < 0) || (100 < iVar3)) {
    iVar3 = 0;
  }
  else {
    iVar3 = 1;
  }
  FUN_004483d0(iVar3,(byte *)s__s___d__Incorrect_value_for_maxi_00489fc4);
  return;
}



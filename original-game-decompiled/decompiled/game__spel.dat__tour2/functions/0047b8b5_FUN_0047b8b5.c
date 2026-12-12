
/* ==== FUN_0047b8b5 @ 0047b8b5 ==== 
 * signature: undefined __cdecl FUN_0047b8b5(uint param_1, int * param_2, ushort * param_3)
 * body: 0047b8b5-0047b984
 */

void __cdecl FUN_0047b8b5(uint param_1,int *param_2,ushort *param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  uint uVar3;
  uint local_5c [10];
  undefined8 local_34;
  uint local_24;
  
  param_3 = (ushort *)(uint)*param_3;
  iVar2 = *param_2;
  if (iVar2 == 1) {
LAB_0047b8fa:
    uVar3 = 8;
  }
  else if (iVar2 == 2) {
    uVar3 = 4;
  }
  else if (iVar2 == 3) {
    uVar3 = 0x11;
  }
  else if (iVar2 == 4) {
    uVar3 = 0x12;
  }
  else {
    if (iVar2 == 5) goto LAB_0047b8fa;
    if (iVar2 == 7) {
      *param_2 = 1;
      goto LAB_0047b950;
    }
    if (iVar2 != 8) goto LAB_0047b950;
    uVar3 = 0x10;
  }
  bVar1 = FUN_00479c17(uVar3,(double *)(param_2 + 6),(uint)param_3);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if (((param_1 == 0x10) || (param_1 == 0x16)) || (param_1 == 0x1d)) {
      local_34 = *(undefined8 *)(param_2 + 4);
      local_24 = local_24 & 0xffffffe3 | 3;
    }
    else {
      local_24 = local_24 & 0xfffffffe;
    }
    FUN_00479964(local_5c,(uint *)&param_3,uVar3,param_1,(undefined8 *)(param_2 + 2),
                 (undefined8 *)(param_2 + 6));
  }
LAB_0047b950:
  FUN_0047a0a1();
  if (((*param_2 != 8) && (DAT_004a06f0 == 0)) && (iVar2 = FUN_0047d538(), iVar2 != 0)) {
    return;
  }
  FUN_00479eb6(*param_2);
  return;
}



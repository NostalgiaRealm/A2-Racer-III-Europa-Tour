
/* ==== FUN_004138b0 @ 004138b0 ==== 
 * signature: undefined4 __cdecl FUN_004138b0(int param_1, int param_2)
 * body: 004138b0-00413933
 */

uint __cdecl FUN_004138b0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = 0;
  iVar4 = *(int *)(DAT_004e40e0 + 0x24 + param_1 * 0xc4);
  uVar1 = DAT_004e5df8;
  if (0 < param_2) {
    do {
      param_1 = uVar1;
      if (iVar4 == -1) break;
      iVar5 = 0;
      iVar4 = iVar4 * 0x50;
      if (0 < *(int *)(iVar4 + 0x24 + param_1)) {
        do {
          iVar2 = FUN_00449b70((void *)(iVar4 + param_1),iVar5);
          if ((iVar2 == DAT_004da8a0) && (iVar2 = FUN_004656f0(DAT_004d91a0), iVar2 != 0)) {
            return CONCAT31((int3)((uint)iVar2 >> 8),1);
          }
          iVar5 = iVar5 + 1;
          param_1 = DAT_004e5df8;
        } while (iVar5 < *(int *)(iVar4 + 0x24 + DAT_004e5df8));
      }
      iVar4 = *(int *)(iVar4 + 0x20 + param_1);
      iVar3 = iVar3 + 1;
      uVar1 = param_1;
    } while (iVar3 < param_2);
  }
  return param_1 & 0xffffff00;
}



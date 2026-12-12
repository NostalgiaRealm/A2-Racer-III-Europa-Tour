
/* ==== FUN_004028e0 @ 004028e0 ==== 
 * signature: ulonglong __cdecl FUN_004028e0(int param_1)
 * body: 004028e0-0040292d
 */

ulonglong __cdecl FUN_004028e0(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined3 extraout_var;
  undefined4 extraout_EDX;
  ulonglong uVar4;
  
  iVar1 = *(int *)(&DAT_004a2790 + param_1 * 0xa8);
  iVar2 = *(int *)(DAT_004e40e0 + 0x24 + iVar1 * 0xc4);
  bVar3 = FUN_00402530(param_1);
  uVar4 = CONCAT44(extraout_EDX,CONCAT31(extraout_var,bVar3));
  if (CONCAT31(extraout_var,bVar3) == 0) {
    uVar4 = FUN_0040ef20(iVar1,iVar2);
    if ((int)uVar4 == 1) {
      return uVar4;
    }
  }
  return uVar4 & 0xffffffff00000000;
}



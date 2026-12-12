
/* ==== FUN_00478334 @ 00478334 ==== 
 * signature: int __stdcall FUN_00478334(int * param_1)
 * body: 00478334-00478379
 */

int FUN_00478334(int *param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    iVar3 = FUN_0047522c();
    return iVar3;
  }
  if ((DAT_0051bbe0 != (FARPROC)0x0) &&
     (bVar2 = FUN_0047b89d(DAT_0051bbe0), CONCAT31(extraout_var,bVar2) != 0)) {
    iVar3 = (*DAT_0051bbe0)(param_1);
    return iVar3;
  }
  return 0;
}



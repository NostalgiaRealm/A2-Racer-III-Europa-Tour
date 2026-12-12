
/* ==== FUN_004700e4 @ 004700e4 ==== 
 * signature: undefined FUN_004700e4(void)
 * body: 004700e4-0047010b
 */

undefined4 FUN_004700e4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (-1 < param_2) {
    iVar1 = FUN_004486a8(*(int *)(param_1 + 8));
    if (param_2 < iVar1) {
      uVar2 = FUN_00448428(*(int *)(param_1 + 8),param_2);
      return uVar2;
    }
  }
  return 0;
}



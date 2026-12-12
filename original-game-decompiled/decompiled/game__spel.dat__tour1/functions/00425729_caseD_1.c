
/* ==== switchD_004256c5::caseD_1 @ 00425729 ==== 
 * signature: undefined4 __stdcall caseD_1(void)
 * body: 00425729-0042576b
 */

undefined4 switchD_004256c5::caseD_1(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  
  if (DAT_004da8a8 < 1) {
    DAT_004a8090 = 2;
    return 0;
  }
  bVar1 = FUN_0042ede0(2);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    iVar2 = 10;
    FUN_00435ed0(10);
    FUN_0042ecb0(2,200,iVar2);
    return 0;
  }
  return 0;
}



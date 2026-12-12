
/* ==== FUN_00420420 @ 00420420 ==== 
 * signature: undefined __cdecl FUN_00420420(int param_1, int param_2)
 * body: 00420420-0042049b
 */

void __cdecl FUN_00420420(int param_1,int param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  int *unaff_EDI;
  int local_8;
  int local_4;
  
  if (DAT_004a7578 != 0) {
    bVar1 = FUN_0044d180(param_1,param_2,(int)&local_8,&param_2,&local_4,&param_1,unaff_EDI);
    if (local_8 < param_2) {
      do {
        FUN_004204a0(local_8);
        local_8 = local_8 + 1;
      } while (local_8 < param_2);
    }
    if ((CONCAT31(extraout_var,bVar1) != 0) && (iVar2 = local_4, local_4 < param_1)) {
      do {
        FUN_004204a0(iVar2);
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_1);
    }
  }
  return;
}



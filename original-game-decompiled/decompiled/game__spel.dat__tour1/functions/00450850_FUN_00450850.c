
/* ==== FUN_00450850 @ 00450850 ==== 
 * signature: undefined __cdecl FUN_00450850(byte * param_1, int param_2, int param_3)
 * body: 00450850-00450892
 */

void __cdecl FUN_00450850(byte *param_1,int param_2,int param_3)

{
  int iVar1;
  char *unaff_ESI;
  
  iVar1 = FUN_004506e0(param_1);
  if (iVar1 == -1) {
    if (param_2 != 0) {
      if (param_3 != 0) {
        FUN_0045a140(param_1,unaff_ESI);
        return;
      }
      FUN_0045a4f0(param_1,unaff_ESI);
      return;
    }
    FUN_0045a800(param_1,unaff_ESI);
  }
  return;
}



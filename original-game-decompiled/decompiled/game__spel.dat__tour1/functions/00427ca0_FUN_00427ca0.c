
/* ==== FUN_00427ca0 @ 00427ca0 ==== 
 * signature: undefined __cdecl FUN_00427ca0(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 00427ca0-00427d22
 */

void __cdecl FUN_00427ca0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  longlong lVar3;
  
  FUN_004359f0();
  lVar3 = __ftol();
  iVar1 = *(int *)(DAT_00510b34 + *(int *)(&DAT_0048e788 + (uint)(DAT_004da454 == 0) * 0x3f0) * 0xc)
  ;
  iVar2 = (iVar1 * (int)lVar3) / 100;
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  if (iVar1 <= iVar2) {
    iVar2 = iVar1 + -1;
  }
  FUN_00428e30(param_1,0x36,iVar2,0,param_2,param_3,unaff_ESI);
  return;
}



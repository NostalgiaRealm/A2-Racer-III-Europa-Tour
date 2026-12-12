
/* ==== FUN_0046f600 @ 0046f600 ==== 
 * signature: undefined4 __cdecl FUN_0046f600(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0046f600-0046f672
 */

undefined4 __cdecl
FUN_0046f600(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0046f690(param_1);
  iVar1 = *(int *)(DAT_0051b180 + 8 + iVar1 * 0x1c);
  if ((iVar1 == -1) || (iVar1 = iVar1 * 0x1c, (&DAT_0051b188)[iVar1] == '\0')) {
    FUN_00463cf0((byte *)s__s__d_____dispatch_form_message__0049f544);
  }
  else if (*(code **)(&DAT_0051b1a0 + iVar1) != (code *)0x0) {
    uVar2 = (**(code **)(&DAT_0051b1a0 + iVar1))(param_1,param_2,param_3,param_4);
    return uVar2;
  }
  return 0;
}



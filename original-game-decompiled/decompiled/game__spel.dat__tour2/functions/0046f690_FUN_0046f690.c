
/* ==== FUN_0046f690 @ 0046f690 ==== 
 * signature: int __cdecl FUN_0046f690(int param_1)
 * body: 0046f690-0046f6d8
 */

int __cdecl FUN_0046f690(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar1 = *(int *)(DAT_0051b180 + 8);
  iVar3 = DAT_0051b180;
  while( true ) {
    if (iVar1 == -1) {
      FUN_00463cf0((byte *)s__s__d_____get_control_index__win_0049f5a8);
      return -1;
    }
    if (*(int *)(iVar3 + 0x18) == param_1) break;
    iVar1 = *(int *)(iVar3 + 0x24);
    iVar3 = iVar3 + 0x1c;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}



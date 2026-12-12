
/* ==== FUN_0046c970 @ 0046c970 ==== 
 * signature: undefined4 __stdcall FUN_0046c970(int param_1)
 * body: 0046c970-0046c9b9
 */

undefined4 FUN_0046c970(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x54);
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0xc);
  FUN_00463b40((byte *)s_mode__d__d__d_0049e6ec);
  iVar3 = FUN_0046c4f0(iVar2,iVar1,iVar3);
  if (iVar3 == -1) {
    return 1;
  }
  *(undefined4 *)(&DAT_0049bac8 + iVar3 * 0x14) = 1;
  return 1;
}



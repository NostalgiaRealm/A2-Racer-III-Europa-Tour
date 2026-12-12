
/* ==== FUN_00442a10 @ 00442a10 ==== 
 * signature: int __cdecl FUN_00442a10(undefined4 * param_1)
 * body: 00442a10-00442ac6
 */

int __cdecl FUN_00442a10(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  longlong lVar5;
  int unaff_retaddr;
  
  iVar1 = FUN_004429f0();
  if (iVar1 == -1) {
    return -1;
  }
  iVar3 = iVar1 * 0x28;
  puVar4 = (undefined4 *)(&DAT_004df7ac + iVar3);
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *param_1;
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar2 = *(int *)(&DAT_004df7c4 + iVar3);
  FUN_00449130(0x4e5de0);
  lVar5 = __ftol();
  *(int *)(&DAT_004df7b0 + iVar3) = (int)lVar5;
  iVar2 = *(int *)(&DAT_004df948 + iVar2 * 0x340);
  *(undefined4 *)(&DAT_004df7b4 + iVar3) = 0;
  if (iVar2 == 0) {
    FUN_00463cf0((byte *)s__s___d__Time_not_set_for_path__d_00496bf0);
  }
  (&DAT_004df7a8)[iVar1 * 10] = 1;
  FUN_004423a0(unaff_retaddr);
  return iVar1;
}




/* ==== FUN_004468e0 @ 004468e0 ==== 
 * signature: undefined4 __fastcall FUN_004468e0(int param_1)
 * body: 004468e0-0044693b
 */

undefined4 __fastcall FUN_004468e0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(DAT_0050af00 + iVar1 + iVar1 * 0xa8);
  iVar1 = DAT_0050af00 + iVar1 + iVar1 * 0xa8;
  if (iVar2 == 1) {
    return *(undefined4 *)(iVar1 + 0x99);
  }
  if (iVar2 != 2) {
    FUN_00463cf0((byte *)s___s___d_Invalid_object_type__0049765c);
    return 0;
  }
  return *(undefined4 *)
          (*(int *)(*(int *)(*(int *)(iVar1 + 4) * 9 + 4 + DAT_0050af98) + *(int *)(iVar1 + 8) * 4)
           * 0x10 + DAT_0050af50);
}



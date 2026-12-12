
/* ==== FUN_00467bc0 @ 00467bc0 ==== 
 * signature: int __cdecl FUN_00467bc0(int param_1)
 * body: 00467bc0-00467c13
 */

int __cdecl FUN_00467bc0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < DAT_00510a50) {
    iVar1 = 0;
    do {
      if ((*(int *)(iVar1 + 0x34 + DAT_00510a5c) == param_1) &&
         (*(int *)(iVar1 + 0x30 + DAT_00510a5c) == 0)) {
        return iVar2;
      }
      FUN_00463b40((byte *)s__d_used__d_0049d560);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x44;
    } while (iVar2 < DAT_00510a50);
  }
  return -1;
}



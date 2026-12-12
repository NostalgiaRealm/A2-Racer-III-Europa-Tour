
/* ==== FUN_00468190 @ 00468190 ==== 
 * signature: undefined4 __cdecl FUN_00468190(int param_1)
 * body: 00468190-00468217
 */

undefined4 __cdecl FUN_00468190(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  
  if (DAT_00510a78 == 0) {
    return 0;
  }
  if ((param_1 < 0) || (DAT_00510a50 < param_1)) {
    FUN_00463cf0((byte *)s__s__d____sound_buffer_index_ille_0049d870);
  }
  iVar2 = DAT_00510a5c + param_1 * 0x44;
  if (*(int *)(iVar2 + 0x30) == 0) {
    return 0;
  }
  piVar1 = *(int **)(iVar2 + 0x28);
  iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,&stack0x00000008);
  if (iVar2 != 0) {
    FUN_00467220(iVar2);
    FUN_00463cf0((byte *)s__s__d____sound_buffer_index_ille_0049d7f8);
  }
  return unaff_retaddr;
}



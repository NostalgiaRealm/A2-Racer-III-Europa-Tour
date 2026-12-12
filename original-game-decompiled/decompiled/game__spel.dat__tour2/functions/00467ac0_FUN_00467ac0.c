
/* ==== FUN_00467ac0 @ 00467ac0 ==== 
 * signature: undefined4 __cdecl FUN_00467ac0(int param_1)
 * body: 00467ac0-00467b44
 */

undefined4 __cdecl FUN_00467ac0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_00510a78 != 0) {
    if ((param_1 < 0) || (DAT_00510a50 < param_1)) {
      FUN_00463cf0((byte *)s__s__d____illegal_sound_buffer_in_0049d4fc);
    }
    iVar2 = param_1 * 0x44;
    if (*(int *)(iVar2 + 0x30 + DAT_00510a5c) != 0) {
      FUN_004678e0(param_1);
      piVar1 = *(int **)(iVar2 + 0x28 + DAT_00510a5c);
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(iVar2 + 0x30 + DAT_00510a5c) = 0;
      *(undefined4 *)(iVar2 + 0x38 + DAT_00510a5c) = 0;
    }
  }
  return 0;
}



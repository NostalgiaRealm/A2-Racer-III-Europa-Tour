
/* ==== FUN_00467840 @ 00467840 ==== 
 * signature: bool __cdecl FUN_00467840(int param_1)
 * body: 00467840-004678d2
 */

bool __cdecl FUN_00467840(int param_1)

{
  int *piVar1;
  int iVar2;
  byte unaff_retaddr;
  
  if (DAT_00510a78 == 0) {
    return false;
  }
  if ((param_1 < 0) || (DAT_00510a50 < param_1)) {
    FUN_00463cf0((byte *)s__s__d____illegal_sound_buffer_in_0049d4fc);
  }
  iVar2 = DAT_00510a5c + param_1 * 0x44;
  if (*(int *)(iVar2 + 0x30) == 0) {
    return false;
  }
  piVar1 = *(int **)(iVar2 + 0x28);
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,&stack0x00000008);
  if (iVar2 != 0) {
    FUN_00467220(iVar2);
    FUN_00463cf0((byte *)s__s__d____getting_sound_status_fa_0049d4cc);
  }
  return (bool)('\x01' - ((unaff_retaddr & 1) != 1));
}



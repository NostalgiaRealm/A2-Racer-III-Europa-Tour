
/* ==== FUN_004678e0 @ 004678e0 ==== 
 * signature: undefined4 __cdecl FUN_004678e0(int param_1)
 * body: 004678e0-004679e4
 */

undefined4 __cdecl FUN_004678e0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte unaff_retaddr;
  
  if (DAT_00510a78 == 0) {
    return 0;
  }
  if ((param_1 < 0) || (DAT_00510a50 < param_1)) {
    FUN_00463cf0((byte *)s__s__d____illegal_sound_buffer_in_0049d4fc);
  }
  iVar3 = param_1 * 0x44;
  if (*(int *)(iVar3 + 0x30 + DAT_00510a5c) == 0) {
    return 0;
  }
  piVar1 = *(int **)(iVar3 + 0x28 + DAT_00510a5c);
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,&stack0x00000008);
  if (iVar2 != 0) {
    FUN_00467220(iVar2);
    FUN_00463cf0((byte *)s__s__d____getting_sound_status_fa_0049d4cc);
  }
  if ((unaff_retaddr & 1) != 1) {
    return 0;
  }
  piVar1 = *(int **)(iVar3 + 0x28 + DAT_00510a5c);
  iVar2 = (**(code **)(*piVar1 + 0x48))(piVar1);
  if (iVar2 != 0) {
    FUN_00467220(iVar2);
    FUN_00463cf0((byte *)s__s__d____error_releasing_sound_b_0049d530);
  }
  piVar1 = *(int **)(iVar3 + 0x28 + DAT_00510a5c);
  iVar3 = (**(code **)(*piVar1 + 0x34))(piVar1,0);
  if (iVar3 != 0) {
    FUN_00467220(iVar3);
    FUN_00463cf0((byte *)s__s__d____error_releasing_sound_b_0049d530);
  }
  return 1;
}



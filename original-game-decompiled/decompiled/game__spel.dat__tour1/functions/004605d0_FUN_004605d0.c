
/* ==== FUN_004605d0 @ 004605d0 ==== 
 * signature: undefined __cdecl FUN_004605d0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004605d0-00460737
 */

void __cdecl FUN_004605d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 local_6c [6];
  undefined4 local_54;
  undefined4 local_4;
  
  puVar2 = local_6c;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_6c[0] = 0x6c;
  local_6c[1] = 0x47;
  local_4 = 0x20000;
  local_6c[2] = param_4;
  local_6c[3] = param_3;
  local_54 = param_2;
  if (param_1 == 2) {
    local_4 = 0x20800;
  }
  iVar1 = (**(code **)(*DAT_0050b764 + 0x18))(DAT_0050b764,local_6c,&DAT_0050b5a0,0);
  if (iVar1 != 0) {
    FUN_0045ea60(iVar1);
    FUN_00463cf0((byte *)s__s__d____D3DError_Z_buffer_creat_0049b020);
  }
  if (param_1 == 0) {
    iVar1 = (**(code **)(*DAT_0050b784 + 0xc))(DAT_0050b784,DAT_0050b5a0);
    if (iVar1 == 0) {
      DAT_0050b5a8 = 1;
      return;
    }
    FUN_0045ea60(iVar1);
    pcVar3 = s__s__d____D3DError_Z_buffer_attac_0049af48;
  }
  else if (param_1 == 1) {
    iVar1 = (**(code **)(*DAT_0050b788 + 0xc))(DAT_0050b788,DAT_0050b5a0);
    if (iVar1 == 0) {
      DAT_0050b5a8 = 1;
      return;
    }
    FUN_0045ea60(iVar1);
    pcVar3 = s__s__d____D3DError_Z_buffer_attac_0049af80;
  }
  else {
    if (param_1 != 2) {
      FUN_00463cf0((byte *)s__s__d____Illegal_focus_for_z_buf_0049aff8);
      DAT_0050b5a8 = 1;
      return;
    }
    iVar1 = (**(code **)(*DAT_0050b768 + 0xc))(DAT_0050b768,DAT_0050b5a0);
    if (iVar1 == 0) {
      DAT_0050b5a8 = 1;
      return;
    }
    FUN_0045ea60(iVar1);
    pcVar3 = s__s__d____D3DError_Z_buffer_attac_0049afbc;
  }
  FUN_00463cf0((byte *)pcVar3);
  DAT_0050b5a8 = 1;
  return;
}



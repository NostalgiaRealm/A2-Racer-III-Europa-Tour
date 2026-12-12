
/* ==== FUN_00414100 @ 00414100 ==== 
 * signature: undefined __cdecl FUN_00414100(int param_1)
 * body: 00414100-0041428e
 */

void __cdecl FUN_00414100(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  undefined4 unaff_retaddr;
  float fStack00000008;
  
  iVar3 = param_1 * 0xc4;
  *(undefined4 *)(iVar3 + 0x20 + DAT_004e40e0) = *(undefined4 *)(iVar3 + 0x1c + DAT_004e40e0);
  if (DAT_004da4a8 == 0) {
    if (DAT_004da510 != 1) {
      *(undefined4 *)(iVar3 + 0x30 + DAT_004e40e0) = 1;
      goto LAB_0041417b;
    }
  }
  else if (DAT_004da510 == 1) {
    *(undefined4 *)(iVar3 + 0x30 + DAT_004e40e0) = 1;
    goto LAB_0041417b;
  }
  *(undefined4 *)(iVar3 + 0x30 + DAT_004e40e0) = 0;
LAB_0041417b:
  iVar2 = iVar3 + DAT_004e40e0;
  iVar1 = FUN_004496d0(param_1,*(int *)(iVar3 + 0x30 + DAT_004e40e0));
  *(int *)(iVar2 + 0x24) = iVar1;
  *(code **)(iVar3 + 0x4c + DAT_004e40e0) = FUN_00403240;
  if (DAT_00486874 == -1) {
    FUN_00463cf0((byte *)s__s___d__Cop_names_not_initted_ye_00489530);
  }
  if (DAT_00486874 < 2) {
    FUN_00463cf0((byte *)s__s___d__Minimal__d_cops_need_to_b_00489578);
  }
  iVar2 = FUN_00414b70(&DAT_004a4ef0,0x4a1c98);
  iVar2 = *(int *)(iVar2 + 0x40);
  FUN_004189a0(param_1);
  FUN_00418960(param_1);
  fStack00000008 = (float)extraout_ST0_00;
  FUN_004459f0(param_1,0,0,unaff_retaddr,0,(float)iVar2,0.3,(float)extraout_ST0,fStack00000008);
  FUN_00448af0(param_1);
  FUN_00418f00(param_1);
  FUN_0041f8c0(param_1);
  FUN_00418f80(param_1,4);
  FUN_00448cd0(param_1);
  *(undefined4 *)(iVar3 + 0x48 + DAT_004e40e0) = 1;
  FUN_00436470(param_1,s_POLITIE_SIRENE_004895d0);
  return;
}



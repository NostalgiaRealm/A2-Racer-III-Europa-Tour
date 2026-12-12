
/* ==== FUN_00439c00 @ 00439c00 ==== 
 * signature: undefined __fastcall FUN_00439c00(int param_1)
 * body: 00439c00-00439c59
 */

void __fastcall FUN_00439c00(int param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_ESI;
  
  *(undefined4 *)(param_1 + 0x4c) = 1;
  *(undefined4 *)(param_1 + 0x58) = 0;
  (**(code **)(**(int **)(param_1 + 0x54) + 0xc))(*(int **)(param_1 + 0x54),param_1);
  piVar1 = *(int **)(*(int *)(*DAT_0050b5b0 + unaff_ESI * 4) + 0x2c);
  iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,*(undefined4 *)(param_1 + 0x50));
  if (iVar2 != 0) {
    FUN_0045ea60(iVar2);
    FUN_00463cf0((byte *)s__s__d____error_setting_material_a_004942e4);
  }
  return;
}



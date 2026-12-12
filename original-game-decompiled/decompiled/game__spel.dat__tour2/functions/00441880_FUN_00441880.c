
/* ==== FUN_00441880 @ 00441880 ==== 
 * signature: undefined4 __cdecl FUN_00441880(int param_1)
 * body: 00441880-00441983
 */

undefined4 __cdecl FUN_00441880(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  FUN_00463b40((byte *)s_Handling_init_cop_path_type_004966b4);
  iVar4 = FUN_004064f0(param_1);
  if (iVar4 == 0) {
    iVar4 = (&DAT_004dfc74)[param_1 * 0xd0];
    iVar5 = FUN_00442080(param_1);
    uVar1 = *(undefined4 *)(&DAT_004df954 + iVar5 * 0x340);
    iVar5 = FUN_00442080(param_1);
    uVar2 = *(undefined4 *)(&DAT_004df958 + iVar5 * 0x340);
    iVar5 = FUN_00442080(param_1);
    uVar3 = *(undefined4 *)(&DAT_004df95c + iVar5 * 0x340);
    iVar5 = iVar4 * 0xc4;
    iVar6 = DAT_0050af00 + *(int *)(iVar5 + 0xc + DAT_004e40e0) * 0xa9;
    *(undefined4 *)(iVar6 + 0x50) = uVar1;
    *(undefined4 *)(iVar6 + 0x54) = uVar2;
    *(undefined4 *)(iVar6 + 0x58) = uVar3;
    *(code **)(iVar5 + 0x50 + DAT_004e40e0) = FUN_0041a870;
    *(undefined4 *)(iVar5 + 0x3c + DAT_004e40e0) = 1;
    FUN_00414050(iVar4,1);
    FUN_004063a0(iVar4,param_1);
    return 1;
  }
  return 1;
}



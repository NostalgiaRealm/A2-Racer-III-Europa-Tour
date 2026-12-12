
/* ==== FUN_0041ee90 @ 0041ee90 ==== 
 * signature: undefined __cdecl FUN_0041ee90(int param_1, undefined4 param_2, int param_3)
 * body: 0041ee90-0041f1fe
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0041ee90(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_ESI;
  int iVar3;
  float fStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (param_1 < 0) {
    FUN_00463cf0((byte *)s__s__d____Illegal_car_type___d__0048b474);
  }
  iVar3 = param_3 * 0xc4;
  iVar2 = *(int *)(iVar3 + 0xc + DAT_004e40e0) * 0xa9;
  if (*(int *)(DAT_0050af98 + *(int *)(iVar2 + 4 + DAT_0050af00) * 9) < 4) {
    FUN_00463cf0((byte *)s__s__d____car_type___d__doesn_t_h_0048b4bc);
  }
  if (*(int *)(DAT_0050af98 + *(int *)(iVar2 + 4 + DAT_0050af00) * 9) < 5) {
    FUN_00463cf0((byte *)s__s__d____car_type___d__doesn_t_h_0048b514);
  }
  FUN_0041e3d0();
  FUN_004480b0(param_3,*(undefined4 *)(iVar2 + 4 + DAT_0050af00),3,-fStack_50,uStack_4c,uStack_48,0,
               _DAT_00499e98 * 0.5,0,unaff_ESI);
  iVar1 = FUN_004462b0((void *)(iVar3 + DAT_004e40e0),*(int *)(iVar3 + 0x80 + DAT_004e40e0) + -1);
  *(undefined4 *)(DAT_0050af00 + iVar1 * 0xa9 + 0xa5) = 2;
  FUN_004480b0(param_3,*(undefined4 *)(iVar2 + 4 + DAT_0050af00),3,fStack_50,uStack_4c,uStack_48,0,
               _DAT_00499e98 * 0.5,0,unaff_ESI);
  iVar1 = FUN_004462b0((void *)(DAT_004e40e0 + iVar3),*(int *)(DAT_004e40e0 + iVar3 + 0x80) + -1);
  *(undefined4 *)(DAT_0050af00 + iVar1 * 0xa9 + 0xa5) = 2;
  FUN_004480b0(param_3,*(undefined4 *)(iVar2 + 4 + DAT_0050af00),4,-fStack_44,uStack_40,uStack_3c,0,
               0,0,unaff_ESI);
  iVar1 = FUN_004462b0((void *)(iVar3 + DAT_004e40e0),*(int *)(iVar3 + 0x80 + DAT_004e40e0) + -1);
  *(undefined4 *)(DAT_0050af00 + iVar1 * 0xa9 + 0xa5) = 2;
  FUN_004480b0(param_3,*(undefined4 *)(iVar2 + 4 + DAT_0050af00),4,fStack_44,uStack_40,uStack_3c,0,0
               ,0,unaff_ESI);
  iVar2 = FUN_004462b0((void *)(iVar3 + DAT_004e40e0),*(int *)(iVar3 + 0x80 + DAT_004e40e0) + -1);
  *(undefined4 *)(DAT_0050af00 + iVar2 * 0xa9 + 0xa5) = 2;
  return;
}



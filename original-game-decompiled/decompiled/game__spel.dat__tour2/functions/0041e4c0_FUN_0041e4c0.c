
/* ==== FUN_0041e4c0 @ 0041e4c0 ==== 
 * signature: undefined __cdecl FUN_0041e4c0(int param_1, undefined4 param_2, int param_3)
 * body: 0041e4c0-0041e7c9
 */

void __cdecl FUN_0041e4c0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 unaff_ESI;
  int iVar2;
  float fStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (param_1 < 0) {
    FUN_00463cf0((byte *)s__s__d____Illegal_car_type___d__0048b328);
  }
  iVar2 = param_3 * 0xc4;
  iVar1 = *(int *)(iVar2 + 0xc + DAT_004e40e0) * 0xa9;
  if (*(int *)(DAT_0050af98 + *(int *)(iVar1 + 4 + DAT_0050af00) * 9) < 2) {
    FUN_00463cf0((byte *)s__s__d____car_type___d__doesn_t_h_0048b370);
  }
  FUN_0041e2e0();
  FUN_004480b0(param_3,*(undefined4 *)(iVar1 + 4 + DAT_0050af00),1,-fStack_50,uStack_4c,uStack_48,0,
               0,0,unaff_ESI);
  FUN_004480b0(param_3,*(undefined4 *)(iVar1 + 4 + DAT_0050af00),1,fStack_50,uStack_4c,uStack_48,0,0
               ,0,unaff_ESI);
  FUN_004480b0(param_3,*(undefined4 *)(iVar1 + 4 + DAT_0050af00),1,-fStack_44,uStack_40,uStack_3c,0,
               0,0,unaff_ESI);
  FUN_004480b0(param_3,*(undefined4 *)(iVar1 + 4 + DAT_0050af00),1,fStack_44,uStack_40,uStack_3c,0,0
               ,0,unaff_ESI);
  iVar1 = FUN_004462b0((void *)(iVar2 + DAT_004e40e0),0);
  FUN_00455810(DAT_0050af00 + iVar1 * 0xa9);
  iVar1 = FUN_004462b0((void *)(iVar2 + DAT_004e40e0),1);
  FUN_00455810(DAT_0050af00 + iVar1 * 0xa9);
  iVar1 = FUN_004462b0((void *)(iVar2 + DAT_004e40e0),2);
  FUN_00455810(DAT_0050af00 + iVar1 * 0xa9);
  iVar1 = FUN_004462b0((void *)(iVar2 + DAT_004e40e0),3);
  FUN_00455810(DAT_0050af00 + iVar1 * 0xa9);
  FUN_00420360();
  return;
}



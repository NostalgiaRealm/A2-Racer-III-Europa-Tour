
/* ==== FUN_0042a220 @ 0042a220 ==== 
 * signature: undefined __fastcall FUN_0042a220(int * param_1)
 * body: 0042a220-0042a2f6
 */

void __fastcall FUN_0042a220(int *param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_14 [20];
  
  iVar2 = FUN_00457490(&DAT_004e3a48,s_hiradar_pcx_0048f330);
  *param_1 = iVar2;
  param_1[1] = iVar2;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  piVar3 = (int *)FUN_00429970(local_14,0x41f00000,(float)(DAT_0049baa4 + -0x6e),0x42dc0000,
                               (float)(DAT_0049baa4 + -0x1e));
  iVar2 = *param_1;
  piVar5 = param_1 + 0x22;
  for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar5 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar5 = piVar5 + 1;
  }
  iVar4 = *(int *)(iVar2 * 0x48 + 0x24 + DAT_0050b1d8);
  param_1[0x34] = iVar4;
  param_1[0x35] = *(int *)(iVar2 * 0x48 + 0x28 + DAT_0050b1d8);
  fVar1 = (float)(iVar4 / 2);
  param_1[0x2c] = (int)fVar1;
  param_1[0x2d] = 0;
  param_1[0x2e] = (int)fVar1;
  return;
}



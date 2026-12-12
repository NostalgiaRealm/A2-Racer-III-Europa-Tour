
/* ==== FUN_00464534 @ 00464534 ==== 
 * signature: undefined __register FUN_00464534(int param_1, uint param_2, undefined4 param_3)
 * body: 00464534-00464736
 */

void FUN_00464534(int param_1,uint param_2,undefined4 param_3)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined3 uVar5;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 uVar4;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  undefined4 extraout_EDX_11;
  undefined4 extraout_EDX_12;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 *local_c;
  uint *local_8;
  
  puVar1 = PTR_DAT_00474fb0;
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  local_c = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_004034e0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  *(char *)(param_1 + 0x349) = (char)param_2;
  *(undefined1 *)(param_1 + 0x348) = *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x48) + 4);
  TLabel_set_Visible(*(int **)(param_1 + 0x2f0),0,param_3);
  iVar3 = FUN_00464980(param_1,extraout_EDX);
  FUN_00403c5c((int *)&local_c,(byte *)(iVar3 + 0x4c));
  FUN_00403d04((int *)&local_8,*(undefined4 **)(*(int *)PTR_DAT_00474d78 + 0x110),local_c);
  TAnimate_set_FileName(*(int **)(param_1 + 0x2f0),local_8);
  iVar3 = FUN_00470e20(*(int *)puVar1,
                       CONCAT31((int3)((uint)extraout_EDX_00 >> 8),*(undefined1 *)(param_1 + 0x348))
                      );
  iVar3 = FUN_004707e4(iVar3,param_2);
  FUN_00403c5c((int *)&local_8,(byte *)(iVar3 + 4));
  TLabel_set_Caption(*(int *)(param_1 + 0x33c),local_8);
  iVar3 = FUN_00470e20(*(int *)puVar1,
                       CONCAT31((int3)((uint)extraout_EDX_01 >> 8),*(undefined1 *)(param_1 + 0x348))
                      );
  iVar3 = FUN_004707e4(iVar3,param_2);
  FUN_00464448(param_1,*(undefined4 *)(iVar3 + 0x48));
  cVar2 = FUN_0046c614(*(int *)(param_1 + 0x358),param_2);
  uVar5 = (undefined3)((uint)extraout_EDX_02 >> 8);
  if (cVar2 == '\0') {
    iVar3 = FUN_00470e20(*(int *)puVar1,CONCAT31(uVar5,*(undefined1 *)(param_1 + 0x348)));
    iVar3 = FUN_004707e4(iVar3,param_2);
    TLabel_set_Caption(*(int *)(param_1 + 0x340),*(uint **)(iVar3 + 0xe8));
    TAnimate_set_Active(*(int **)(param_1 + 0x2f0),'\0');
    (**(code **)(**(int **)(param_1 + 0x330) + 0x60))(*(int **)(param_1 + 0x330),0);
    uVar4 = extraout_EDX_05;
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x330) + 0x60))(*(int **)(param_1 + 0x330),CONCAT31(uVar5,1));
    TLabel_set_Visible(*(int **)(param_1 + 0x2f0),CONCAT31((int3)((uint)extraout_EDX_03 >> 8),1),
                       extraout_ECX);
    TAnimate_set_Active(*(int **)(param_1 + 0x2f0),'\x01');
    uVar4 = extraout_EDX_04;
  }
  iVar3 = FUN_00470e20(*(int *)puVar1,
                       CONCAT31((int3)((uint)uVar4 >> 8),*(undefined1 *)(param_1 + 0x348)));
  iVar3 = FUN_004707e4(iVar3,CONCAT31((int3)((uint)extraout_EDX_06 >> 8),
                                      *(undefined1 *)(param_1 + 0x349)));
  TDaviStatusIndicator_set_Position(*(int **)(param_1 + 0x30c),*(int *)(iVar3 + 0xc4));
  iVar3 = FUN_00470e20(*(int *)puVar1,
                       CONCAT31((int3)((uint)extraout_EDX_07 >> 8),*(undefined1 *)(param_1 + 0x348))
                      );
  iVar3 = FUN_004707e4(iVar3,CONCAT31((int3)((uint)extraout_EDX_08 >> 8),
                                      *(undefined1 *)(param_1 + 0x349)));
  TDaviStatusIndicator_set_Position(*(int **)(param_1 + 0x310),*(int *)(iVar3 + 200));
  iVar3 = FUN_00470e20(*(int *)puVar1,
                       CONCAT31((int3)((uint)extraout_EDX_09 >> 8),*(undefined1 *)(param_1 + 0x348))
                      );
  iVar3 = FUN_004707e4(iVar3,CONCAT31((int3)((uint)extraout_EDX_10 >> 8),
                                      *(undefined1 *)(param_1 + 0x349)));
  TDaviStatusIndicator_set_Position(*(int **)(param_1 + 0x314),*(int *)(iVar3 + 0xd0));
  iVar3 = FUN_00470e20(*(int *)puVar1,
                       CONCAT31((int3)((uint)extraout_EDX_11 >> 8),*(undefined1 *)(param_1 + 0x348))
                      );
  iVar3 = FUN_004707e4(iVar3,CONCAT31((int3)((uint)extraout_EDX_12 >> 8),
                                      *(undefined1 *)(param_1 + 0x349)));
  TDaviStatusIndicator_set_Position(*(int **)(param_1 + 0x318),*(int *)(iVar3 + 0xcc));
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0046473e;
  pcStack_20 = (code *)0x464736;
  FUN_00403a60((int *)&local_c,2);
  return;
}



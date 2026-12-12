
/* ==== TfrmBonusCar.FormCreate @ 0045ea7c ==== 
 * signature: undefined __register TfrmBonusCar.FormCreate(int * param_1)
 * body: 0045ea7c-0045eb30
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmBonusCar_FormCreate(int *param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar4;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 unaff_EBX;
  
  TGameMenuScreen_FormCreate(param_1);
  uVar1 = *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x48) + 4);
  *(undefined1 *)(param_1 + 0xbd) = uVar1;
  iVar3 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),
                       CONCAT31((int3)((uint)unaff_EBX >> 8),uVar1));
  cVar2 = FUN_0046b910(iVar3,CONCAT31((int3)((uint)extraout_EDX >> 8),6));
  uVar4 = extraout_EDX_00;
  if (cVar2 != '\0') {
    FUN_00403a10("Entered Bonus Car screen, but car already unlocked.");
    uVar4 = extraout_EDX_01;
  }
  iVar3 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,
                       CONCAT31((int3)((uint)uVar4 >> 8),(char)param_1[0xbd]));
  iVar3 = FUN_0046fa74(iVar3,CONCAT31((int3)((uint)extraout_EDX_02 >> 8),6));
  FUN_004199d8(*(int **)(param_1[0xbc] + 0x118),*(undefined4 **)(iVar3 + 0x70));
  iVar3 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),
                       CONCAT31((int3)((uint)extraout_EDX_03 >> 8),(char)param_1[0xbd]));
  FUN_0046bce0(iVar3,CONCAT31((int3)((uint)extraout_EDX_04 >> 8),6),'\x01');
  FUN_0046b2b8(*(int *)(*(int *)PTR_DAT_004740ac + 0x54),
               CONCAT31((int3)((uint)extraout_EDX_05 >> 8),(char)param_1[0xbd]),
               CONCAT31((int3)((uint)extraout_ECX >> 8),6),'\x01');
  return;
}



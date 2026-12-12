
/* ==== TfrmMain.CarsAvailableClick @ 0046abec ==== 
 * signature: undefined TfrmMain.CarsAvailableClick(void)
 * body: 0046abec-0046ac38
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmMain_CarsAvailableClick(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 uVar4;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar5;
  
  puVar2 = PTR_DAT_004750ac;
  cVar1 = '\0';
  do {
    iVar3 = *(int *)(*(int *)puVar2 + 0x48);
    iVar3 = FUN_0046cc60(iVar3,CONCAT31((int3)((uint)param_2 >> 8),*(undefined1 *)(iVar3 + 4)));
    FUN_0046ca24(iVar3,CONCAT31((int3)((uint)extraout_EDX >> 8),cVar1),'\x01');
    uVar5 = 0;
    uVar4 = extraout_ECX;
    do {
      FUN_0046bf9c(*(int *)(*(int *)puVar2 + 0x54),uVar5,CONCAT31((int3)((uint)uVar4 >> 8),cVar1),1)
      ;
      uVar5 = uVar5 + 1;
      uVar4 = extraout_ECX_00;
    } while ((char)uVar5 != '\x03');
    cVar1 = cVar1 + '\x01';
    param_2 = extraout_EDX_00;
  } while (cVar1 != '\n');
  return;
}



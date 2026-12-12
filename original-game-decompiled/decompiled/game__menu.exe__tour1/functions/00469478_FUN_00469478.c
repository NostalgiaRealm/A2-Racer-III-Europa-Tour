
/* ==== FUN_00469478 @ 00469478 ==== 
 * signature: undefined FUN_00469478(void)
 * body: 00469478-00469599
 */

void FUN_00469478(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  byte abStack_14 [4];
  byte bStack_10;
  char cStack_f;
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  
  puStack_20 = &stack0xfffffffc;
  puStack_c = (undefined4 *)0x0;
  puStack_8 = (undefined4 *)0x0;
  puStack_24 = &UNK_0046959a;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  FUN_00408030(*(undefined **)(*(int *)(*(int *)PTR_DAT_00474d78 + 0x118) + 0x14),(int *)&puStack_c)
  ;
  FUN_00403d04((int *)&puStack_8,*(undefined4 **)(*(int *)PTR_DAT_00474d78 + 0x110),puStack_c);
  uVar2 = FUN_00407e10((undefined *)puStack_8);
  cVar1 = (char)uVar2;
  if (cVar1 == '\0') {
    cVar5 = 'c';
    do {
      bStack_10 = 1;
      cStack_f = cVar5;
      FUN_00402a48(abStack_14,&bStack_10);
      FUN_00402a18(abStack_14,&UNK_004695a8,2);
      FUN_00403c5c((int *)&puStack_c,abStack_14);
      FUN_00403d04((int *)&puStack_8,puStack_c,
                   *(undefined4 **)(*(int *)(*(int *)PTR_DAT_00474d78 + 0x118) + 0x14));
      uVar2 = FUN_00407e10((undefined *)puStack_8);
      cVar1 = (char)uVar2;
      if (cVar1 != '\0') break;
      cVar5 = cVar5 + '\x01';
    } while (cVar5 != '{');
  }
  if (cVar1 == '\0') {
    FUN_0046936c(param_1);
  }
  else {
    piVar3 = (int *)FUN_0044f6e0(0x46885c);
    iVar4 = FUN_00403010(piVar3,0x46885c);
    FUN_00403a90((int *)(iVar4 + 0x2ec),puStack_8);
    piVar3 = (int *)FUN_0044f6e0(0x46885c);
    piVar3 = (int *)FUN_00403010(piVar3,0x46885c);
    (**(code **)(*piVar3 + 0xe0))();
  }
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &UNK_004695a1;
  puStack_24 = (undefined *)0x469599;
  FUN_00403a60((int *)&puStack_c,2);
  return;
}



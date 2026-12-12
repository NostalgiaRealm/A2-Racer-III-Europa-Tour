
/* ==== FUN_00468848 @ 00468848 ==== 
 * signature: undefined __register FUN_00468848(undefined4 param_1)
 * body: 00468848-00468969
 */

void FUN_00468848(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  byte local_14 [4];
  byte local_10;
  char local_f;
  undefined4 *local_c;
  undefined4 *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  local_8 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_004034d0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  FUN_00408020(*(undefined **)(*(int *)(*(int *)PTR_DAT_00473d78 + 0x118) + 0x14),(int *)&local_c);
  FUN_00403cf4((int *)&local_8,*(undefined4 **)(*(int *)PTR_DAT_00473d78 + 0x110),local_c);
  uVar2 = FUN_00407e00((undefined *)local_8);
  cVar1 = (char)uVar2;
  if (cVar1 == '\0') {
    cVar5 = 'c';
    do {
      local_10 = 1;
      local_f = cVar5;
      FUN_00402a48(local_14,&local_10);
      FUN_00402a18(local_14,(byte *)FUN_00468978,2);
      FUN_00403c4c((int *)&local_c,local_14);
      FUN_00403cf4((int *)&local_8,local_c,
                   *(undefined4 **)(*(int *)(*(int *)PTR_DAT_00473d78 + 0x118) + 0x14));
      uVar2 = FUN_00407e00((undefined *)local_8);
      cVar1 = (char)uVar2;
      if (cVar1 != '\0') break;
      cVar5 = cVar5 + '\x01';
    } while (cVar5 != '{');
  }
  if (cVar1 == '\0') {
    FUN_00468744(param_1);
  }
  else {
    piVar3 = (int *)FUN_0044f48c((int)FUN_00467c44);
    iVar4 = FUN_00403000(piVar3,(int)FUN_00467c44);
    FUN_00403a80((int *)(iVar4 + 0x2ec),local_8);
    piVar3 = (int *)FUN_0044f48c((int)FUN_00467c44);
    piVar3 = (int *)FUN_00403000(piVar3,(int)FUN_00467c44);
    (**(code **)(*piVar3 + 0xe0))();
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00468971;
  pcStack_24 = (code *)0x468969;
  FUN_00403a50((int *)&local_c,2);
  return;
}



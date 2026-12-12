
/* ==== TMenuIni.vmt_000 @ 0044b7d8 ==== 
 * signature: undefined TMenuIni.vmt_000(void)
 * body: 0044b7d8-0044b9a5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMenuIni_vmt_000(uint param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined1 *puStack_2c;
  byte *pbStack_1c;
  uint *puStack_18;
  undefined4 uStack_14;
  int iStack_10;
  int *piStack_c;
  uint uStack_8;
  
  puStack_2c = &stack0xfffffffc;
  iStack_10 = 0;
  uStack_14 = 0;
  puStack_18 = (uint *)0x0;
  pbStack_1c = (byte *)0x0;
  puStack_30 = &UNK_0044b9a6;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  *(undefined1 *)(param_1 + 4) = 0;
  piStack_c = param_2;
  uStack_8 = param_1;
  iVar1 = FUN_004028c0();
  uVar4 = iVar1 == 0;
  if (0 < iVar1) {
    iVar3 = 1;
    do {
      FUN_00402920(iVar3,(int *)&pbStack_1c);
      FUN_0040791c(pbStack_1c,(int *)&puStack_18);
      FUN_00403dc8(puStack_18,(uint *)"FIRSTTIME");
      if ((bool)uVar4) {
LAB_0044b87d:
        *(undefined1 *)(uStack_8 + 4) = 1;
      }
      else {
        FUN_00402920(iVar3,(int *)&pbStack_1c);
        FUN_0040791c(pbStack_1c,(int *)&puStack_18);
        FUN_00403dc8(puStack_18,(uint *)"-FIRSTTIME");
        if ((bool)uVar4) goto LAB_0044b87d;
        FUN_00402920(iVar3,(int *)&pbStack_1c);
        FUN_0040791c(pbStack_1c,(int *)&puStack_18);
        FUN_00403dc8(puStack_18,(uint *)"/FIRSTTIME");
        if ((bool)uVar4) goto LAB_0044b87d;
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
      uVar4 = iVar1 == 0;
    } while (!(bool)uVar4);
  }
  uVar2 = (**(code **)(*piStack_c + 8))(piStack_c,"GENERAL","EXITCODE",0);
  *(undefined4 *)(uStack_8 + 8) = uVar2;
  uVar2 = (**(code **)(*piStack_c + 8))(piStack_c,"GENERAL","PREVIOUS",0);
  *(undefined4 *)(uStack_8 + 0xc) = uVar2;
  (**(code **)*piStack_c)(piStack_c,"FORMAT",&UNK_0044ba30,&puStack_18,0);
  FUN_00403a90((int *)(uStack_8 + 0x10),puStack_18);
  (**(code **)*piStack_c)(piStack_c,"GENERAL","INTROAVI",&puStack_18,0);
  FUN_00403a90((int *)(uStack_8 + 0x14),puStack_18);
  (**(code **)(**(int **)(uStack_8 + 0x18) + 0x40))();
  iVar1 = (**(code **)(*piStack_c + 8))(piStack_c,"MUSIC","COUNT",0);
  *(int *)(uStack_8 + 0x20) = iVar1;
  if (SBORROW4(iVar1,1)) {
    thunk_FUN_00402738(uStack_8);
  }
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      FUN_00407bd8(iVar3,&iStack_10);
      (**(code **)*piStack_c)(piStack_c,"MUSIC",iStack_10,&uStack_14,0);
      (**(code **)(**(int **)(uStack_8 + 0x18) + 0x34))(*(int **)(uStack_8 + 0x18),uStack_14);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  uVar5 = 0;
  uVar2 = (**(code **)(*piStack_c + 8))(piStack_c,"MUSIC",&UNK_0044ba84);
  *(undefined4 *)(uStack_8 + 0x1c) = uVar2;
  *in_FS_OFFSET = uVar5;
  FUN_00403a60((int *)&pbStack_1c,4);
  return;
}



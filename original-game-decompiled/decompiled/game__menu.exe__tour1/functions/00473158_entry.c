
/* ==== entry @ 00473158 ==== 
 * signature: undefined __register entry(void)
 * body: 00473158-00473330;00473338-00473352
 */

void entry(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  undefined4 uStackY_40;
  code *pcStackY_3c;
  undefined1 *puStackY_38;
  undefined *puVar6;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  byte *local_18;
  uint *local_14 [4];
  
  local_14[0] = (uint *)0x0;
  local_18 = (byte *)0x0;
  puStack_28 = (undefined1 *)0x473173;
  FUN_00405e84(FUN_00472e08);
  pcStack_2c = thunk_FUN_004034e0;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = &stack0xfffffffc;
  FUN_00443bc0();
  FUN_00403a90((int *)&DAT_00476bac,(undefined4 *)"Start het spel op met \"A2 Racer III.exe\".");
  FUN_004437fc(*(int *)PTR_DAT_00474f5c,(undefined4 *)"A2 Racer III Menu");
  puVar6 = &DAT_004733bc;
  puStackY_38 = (undefined1 *)0x4731c6;
  FUN_00472130(&DAT_004720f8,(undefined4 *)"A2 Racer III tour 1",(undefined4 *)&DAT_004733c8,
               (undefined4 *)&DAT_004733bc);
  bVar1 = false;
  DAT_00476ba8 = '\0';
  puStackY_38 = (undefined1 *)0x4731d4;
  iVar2 = FUN_004028c0();
  uVar5 = iVar2 == 0;
  if (0 < iVar2) {
    iVar4 = 1;
    bVar1 = false;
    do {
      puStackY_38 = (undefined1 *)0x4731e9;
      FUN_00402920(iVar4,(int *)&local_18);
      puStackY_38 = (undefined1 *)0x4731f4;
      FUN_0040791c(local_18,(int *)local_14);
      puStackY_38 = (undefined1 *)0x473201;
      FUN_00403dc8(local_14[0],(uint *)"/DEFAULT");
      if ((bool)uVar5) {
        bVar1 = true;
      }
      puStackY_38 = (undefined1 *)0x47320f;
      FUN_00402920(iVar4,(int *)&local_18);
      puStackY_38 = (undefined1 *)0x47321a;
      FUN_0040791c(local_18,(int *)local_14);
      puStackY_38 = (undefined1 *)0x473227;
      FUN_00403dc8(local_14[0],(uint *)"/FIRSTTIME");
      if ((bool)uVar5) {
        DAT_00476ba8 = '\x01';
      }
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + -1;
      uVar5 = iVar2 == 0;
    } while (!(bool)uVar5);
  }
  if ((!bVar1) && (DAT_00476ba8 == '\0')) {
    puStackY_38 = (undefined1 *)0x47324b;
    FUN_004468d4(DAT_00476bac);
    puStackY_38 = (undefined1 *)0x473257;
    FUN_00443d0c();
    *in_FS_OFFSET = puVar6;
    pcStack_2c = (code *)&DAT_0047335a;
    uStack_30 = 0x473352;
    FUN_00403a60((int *)&local_18,2);
    return;
  }
  puStackY_38 = (undefined1 *)0x473266;
  uVar3 = FUN_00407e10("MenuFont2.dat");
  if ((char)uVar3 != '\0') {
    puStackY_38 = (undefined1 *)0x473274;
    FUN_00407f08("MenuFont2.dat");
  }
  puStackY_38 = (undefined1 *)0x47327e;
  uVar3 = FUN_00407e10("MenuFont1.dat");
  if ((char)uVar3 != '\0') {
    puStackY_38 = (undefined1 *)0x47328c;
    FUN_00407f08("MenuFont1.dat");
  }
  pcStackY_3c = thunk_FUN_004034e0;
  uStackY_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_40;
  iVar2 = *(int *)PTR_DAT_00474f5c;
  *(undefined **)(iVar2 + 0xcc) = &DAT_004720f8;
  *(code **)(iVar2 + 200) = FUN_004721fc;
  puStackY_38 = &stack0xfffffffc;
  FUN_00443bd8(*(int *)PTR_DAT_00474f5c,(int)FUN_00468ff4,(undefined4 *)PTR_DAT_00474ea0);
  FUN_00443bd8(*(int *)PTR_DAT_00474f5c,(int)&PTR_TPersistent_vmt_000_0044d6e0,
               (undefined4 *)PTR_DAT_00474d78);
  FUN_00443bd8(*(int *)PTR_DAT_00474f5c,(int)FUN_0045addc,(undefined4 *)PTR_DAT_00474d14);
  TForm_set_Visible(*(int **)PTR_DAT_00474ea0,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                    extraout_ECX);
  FUN_00443c58(*(int *)PTR_DAT_00474f5c);
  *in_FS_OFFSET = uStackY_40;
  puStackY_38 = (undefined1 *)0x473338;
  pcStackY_3c = (code *)0x473330;
  FUN_004721e8();
  return;
}



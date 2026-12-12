
/* ==== entry @ 004723ac ==== 
 * signature: undefined __register entry(void)
 * body: 004723ac-00472584;0047258c-004725a6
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
  puStack_28 = (undefined1 *)0x4723c7;
  FUN_00405e74(FUN_0047205c);
  pcStack_2c = thunk_FUN_004034d0;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = &stack0xfffffffc;
  FUN_00443bb0();
  FUN_00403a80((int *)&DAT_00475bac,(undefined4 *)"Start het spel op met \"A2 Racer III.exe\".");
  FUN_004437ec(*(int *)PTR_DAT_00473f5c,(undefined4 *)"A2 Racer III Menu");
  puVar6 = &DAT_00472610;
  puStackY_38 = (undefined1 *)0x47241a;
  FUN_0047139c(&DAT_00471364,(undefined4 *)"A2 Racer III tour 2",(undefined4 *)&DAT_0047261c,
               (undefined4 *)&DAT_00472610);
  bVar1 = false;
  DAT_00475ba8 = '\0';
  puStackY_38 = (undefined1 *)0x472428;
  iVar2 = FUN_004028c0();
  uVar5 = iVar2 == 0;
  if (0 < iVar2) {
    iVar4 = 1;
    bVar1 = false;
    do {
      puStackY_38 = (undefined1 *)0x47243d;
      FUN_00402920(iVar4,(int *)&local_18);
      puStackY_38 = (undefined1 *)0x472448;
      FUN_0040790c(local_18,(int *)local_14);
      puStackY_38 = (undefined1 *)0x472455;
      FUN_00403db8(local_14[0],(uint *)"/DEFAULT");
      if ((bool)uVar5) {
        bVar1 = true;
      }
      puStackY_38 = (undefined1 *)0x472463;
      FUN_00402920(iVar4,(int *)&local_18);
      puStackY_38 = (undefined1 *)0x47246e;
      FUN_0040790c(local_18,(int *)local_14);
      puStackY_38 = (undefined1 *)0x47247b;
      FUN_00403db8(local_14[0],(uint *)"/FIRSTTIME");
      if ((bool)uVar5) {
        DAT_00475ba8 = '\x01';
      }
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + -1;
      uVar5 = iVar2 == 0;
    } while (!(bool)uVar5);
  }
  if ((!bVar1) && (DAT_00475ba8 == '\0')) {
    puStackY_38 = (undefined1 *)0x47249f;
    FUN_004468c4(DAT_00475bac);
    puStackY_38 = (undefined1 *)0x4724ab;
    FUN_00443cfc();
    *in_FS_OFFSET = puVar6;
    pcStack_2c = (code *)&DAT_004725ae;
    uStack_30 = 0x4725a6;
    FUN_00403a50((int *)&local_18,2);
    return;
  }
  puStackY_38 = (undefined1 *)0x4724ba;
  uVar3 = FUN_00407e00("MenuFont2.dat");
  if ((char)uVar3 != '\0') {
    puStackY_38 = (undefined1 *)0x4724c8;
    FUN_00407ef8("MenuFont2.dat");
  }
  puStackY_38 = (undefined1 *)0x4724d2;
  uVar3 = FUN_00407e00("MenuFont1.dat");
  if ((char)uVar3 != '\0') {
    puStackY_38 = (undefined1 *)0x4724e0;
    FUN_00407ef8("MenuFont1.dat");
  }
  pcStackY_3c = thunk_FUN_004034d0;
  uStackY_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_40;
  iVar2 = *(int *)PTR_DAT_00473f5c;
  *(undefined **)(iVar2 + 0xcc) = &DAT_00471364;
  *(code **)(iVar2 + 200) = FUN_00471468;
  puStackY_38 = &stack0xfffffffc;
  FUN_00443bc8(*(int *)PTR_DAT_00473f5c,(int)FUN_004683dc,(undefined4 *)PTR_DAT_00473ea0);
  FUN_00443bc8(*(int *)PTR_DAT_00473f5c,(int)&PTR_TPersistent_vmt_000_0044d51c,
               (undefined4 *)PTR_DAT_00473d78);
  FUN_00443bc8(*(int *)PTR_DAT_00473f5c,(int)&PTR_TWinControl_vmt_000_0045a71c,
               (undefined4 *)PTR_DAT_00473d14);
  TForm_set_Visible(*(int **)PTR_DAT_00473ea0,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                    extraout_ECX);
  FUN_00443c48(*(int *)PTR_DAT_00473f5c);
  *in_FS_OFFSET = uStackY_40;
  puStackY_38 = (undefined1 *)0x47258c;
  pcStackY_3c = (code *)0x472584;
  FUN_00471454();
  return;
}



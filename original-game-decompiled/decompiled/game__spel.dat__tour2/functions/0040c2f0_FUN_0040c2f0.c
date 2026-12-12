
/* ==== FUN_0040c2f0 @ 0040c2f0 ==== 
 * signature: undefined __cdecl FUN_0040c2f0(char * param_1)
 * body: 0040c2f0-0040c545
 */

/* WARNING: Removing unreachable block (ram,0x0040c40e) */

void __cdecl FUN_0040c2f0(char *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  float10 fVar9;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50 [16];
  undefined1 local_40 [4];
  undefined4 *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00480178;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004529b0(&local_68);
  local_4 = 0;
  uVar2 = (&DAT_004a3be0)[(int)param_1 * 0xd];
  fVar9 = FUN_00449130(0x4e5de0);
  *(float *)(&DAT_004a3c00 + (int)param_1 * 0x34) =
       (float)(fVar9 + (float10)*(float *)(&DAT_004a3c00 + (int)param_1 * 0x34));
  FUN_0040c210(param_1);
  uVar3 = FUN_00413940(uVar2);
  if (((char)uVar3 != '\0') && (DAT_00487dd8 == -1)) {
    piVar1 = (int *)(DAT_004e40e0 + 0x18 + uVar2 * 0xc4);
    DAT_00487dd8 = *piVar1;
    *piVar1 = DAT_00487ddc;
    goto LAB_0040c523;
  }
  if ((*(int *)(uVar2 * 0xc4 + 0x18 + DAT_004e40e0) != DAT_00487ddc) || ((char)uVar3 != '\0'))
  goto LAB_0040c523;
  iVar4 = FUN_00453380(&DAT_004da964,DAT_00487ddc);
  local_64 = *(undefined4 *)(iVar4 + 4);
  local_60 = *(undefined4 *)(iVar4 + 8);
  local_5c = *(undefined4 *)(iVar4 + 0xc);
  local_58 = *(undefined4 *)(iVar4 + 0x10);
  local_54 = *(undefined4 *)(iVar4 + 0x14);
  FUN_00405710(local_50,(void *)(iVar4 + 0x18),0,0xffffffff);
  uVar3 = *(uint *)(iVar4 + 0x30);
  if (local_40 == (undefined1 *)(iVar4 + 0x28)) {
    FUN_0040d6e0(local_40,uVar3,0xffffffff);
    FUN_0040d6e0(local_40,0,0);
  }
  else {
    if (uVar3 != 0) {
      puVar5 = *(undefined4 **)(iVar4 + 0x2c);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = &DAT_004812ac;
      }
      if (*(byte *)((int)puVar5 + -1) < 0xfe) {
        FUN_00405910(local_40,'\x01');
        local_3c = *(undefined4 **)(iVar4 + 0x2c);
        if (local_3c == (undefined4 *)0x0) {
          local_3c = &DAT_004812ac;
        }
        local_38 = *(undefined4 *)(iVar4 + 0x30);
        local_34 = *(undefined4 *)(iVar4 + 0x34);
        *(char *)((int)local_3c + -1) = *(char *)((int)local_3c + -1) + '\x01';
        goto LAB_0040c4bc;
      }
    }
    uVar6 = FUN_00405980(local_40,uVar3,'\x01');
    if ((char)uVar6 != '\0') {
      puVar5 = *(undefined4 **)(iVar4 + 0x2c);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = &DAT_004812ac;
      }
      puVar8 = local_3c;
      for (uVar7 = uVar3 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      }
      for (uVar7 = uVar3 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      FUN_00405960(local_40,uVar3);
    }
  }
LAB_0040c4bc:
  local_30 = *(undefined4 *)(iVar4 + 0x38);
  local_2c = *(undefined4 *)(iVar4 + 0x3c);
  local_28 = *(undefined4 *)(iVar4 + 0x40);
  local_24 = *(undefined4 *)(iVar4 + 0x44);
  local_20 = *(undefined4 *)(iVar4 + 0x48);
  local_1c = *(undefined4 *)(iVar4 + 0x4c);
  local_18 = *(undefined4 *)(iVar4 + 0x50);
  local_14 = *(undefined4 *)(iVar4 + 0x54);
  local_10 = *(undefined4 *)(iVar4 + 0x58);
  FUN_00452da0((int)&local_68);
  *(int *)(uVar2 * 0xc4 + 0x18 + DAT_004e40e0) = DAT_00487dd8;
  DAT_00487dd8 = -1;
LAB_0040c523:
  local_4 = 0xffffffff;
  FUN_00452a30(&local_68);
  ExceptionList = local_c;
  return;
}



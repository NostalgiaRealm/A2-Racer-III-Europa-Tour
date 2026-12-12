
/* ==== FUN_0043e380 @ 0043e380 ==== 
 * signature: undefined __fastcall FUN_0043e380(int param_1)
 * body: 0043e380-0043e450
 */

void __fastcall FUN_0043e380(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_40 [12];
  float local_10;
  float local_c;
  float local_8;
  
  piVar6 = *(int **)(param_1 + 0x98);
  if (piVar6 != (int *)0x0) {
    do {
      pfVar4 = (float *)FUN_0043d7d0((int)piVar6);
      fVar2 = *pfVar4;
      iVar5 = FUN_0043d7d0((int)piVar6);
      fVar3 = *(float *)(iVar5 + 4);
      iVar5 = FUN_0043d7d0((int)piVar6);
      fVar1 = *(float *)(iVar5 + 8);
      puVar7 = (undefined4 *)(param_1 + 0x10);
      puVar8 = local_40;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      local_10 = local_10 + fVar2;
      local_c = local_c + fVar3;
      local_8 = local_8 + fVar1;
      puVar7 = local_40;
      puVar8 = &DAT_0050b4a4;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      iVar5 = (**(code **)(*DAT_0050b4e4 + 0x68))(DAT_0050b4e4,1,&DAT_0050b4a4);
      if (iVar5 != 0) {
        FUN_0045ea60(iVar5);
        FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_tra_0048b810);
      }
      FUN_0043da40(piVar6);
      piVar6 = (int *)FUN_0043d810((int)piVar6);
    } while (piVar6 != (int *)0x0);
  }
  return;
}



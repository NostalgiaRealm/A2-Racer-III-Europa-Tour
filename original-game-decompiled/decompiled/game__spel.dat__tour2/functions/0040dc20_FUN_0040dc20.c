
/* ==== FUN_0040dc20 @ 0040dc20 ==== 
 * signature: undefined __cdecl FUN_0040dc20(int param_1)
 * body: 0040dc20-0040dda2
 */

void __cdecl FUN_0040dc20(int param_1)

{
  int iVar1;
  int iVar2;
  int extraout_EAX;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  longlong lVar7;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = param_1;
  local_10 = 0;
  local_c = 0;
  iVar5 = param_1 * 0xc4;
  local_8 = 0;
  iVar2 = FUN_004496d0(param_1,*(int *)(DAT_004e40e0 + 0x30 + iVar5));
  FUN_0040db70(param_1,iVar2);
  iVar2 = *(int *)(extraout_EAX * 0x50 + 0x24 + DAT_004e5df8);
  param_1 = 0;
  if (0 < iVar2) {
    do {
      iVar3 = FUN_00449b70((void *)(extraout_EAX * 0x50 + DAT_004e5df8),param_1);
      if (iVar3 != iVar1) {
        iVar4 = DAT_0050af00 + *(int *)(iVar3 * 0xc4 + 0xc + DAT_004e40e0) * 0xa9;
        lVar7 = FUN_00401c00(iVar1,*(float *)(iVar4 + 0x50),*(undefined4 *)(iVar4 + 0x54),
                             *(float *)(iVar4 + 0x58));
        iVar4 = (int)lVar7;
        if ((iVar4 < 0x200) || (0xe00 < iVar4)) {
          if (*(float *)(iVar3 * 0xc4 + 0x98 + DAT_004e40e0) <
              *(float *)(DAT_004e40e0 + 0x98 + iVar5)) {
            local_10 = local_10 + 1;
          }
        }
        else if ((iVar4 < 0x180) || (0x5ff < iVar4)) {
          if ((0xa00 < iVar4) && (iVar4 < 0xe81)) {
            local_c = local_c + 1;
          }
        }
        else {
          local_8 = local_8 + 1;
        }
      }
      param_1 = param_1 + 1;
    } while (param_1 < iVar2);
  }
  puVar6 = &DAT_004a4a50;
  do {
    FUN_0040d8f0(puVar6);
    puVar6 = puVar6 + 0xc;
  } while ((int)puVar6 < 0x4a4a8c);
  if (local_10 != 0) {
    DAT_004a4a68 = 0;
  }
  if (local_c != 0) {
    DAT_004a4a50 = 0;
    DAT_004a4a5c = 0;
  }
  if (local_8 != 0) {
    DAT_004a4a74 = 0;
    DAT_004a4a80 = 0;
  }
  return;
}



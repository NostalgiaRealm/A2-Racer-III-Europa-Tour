
/* ==== FUN_004480b0 @ 004480b0 ==== 
 * signature: undefined __cdecl FUN_004480b0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10)
 * body: 004480b0-004481be
 */

void __cdecl
FUN_004480b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_ESI;
  int iVar4;
  
  iVar4 = param_1 * 0xc4;
  iVar2 = *(int *)(iVar4 + 0x80 + DAT_004e40e0);
  if (9 < iVar2) {
    FUN_00463cf0((byte *)s__s__d____No_more_sub_objects_ava_00497a6c);
  }
  iVar3 = FUN_00455360(param_5,param_6,param_7,param_8,param_9,param_10,param_3,param_4,FUN_004556c0
                       ,unaff_ESI);
  iVar1 = iVar4 + DAT_004e40e0;
  if ((iVar2 < 0) || (9 < iVar2)) {
    FUN_00463cf0((byte *)s__s__d____illegal_sub_object_inde_004976ac);
  }
  *(int *)(iVar1 + 0x58 + iVar2 * 4) = iVar3;
  iVar3 = iVar3 * 0xa9;
  *(undefined4 *)(iVar3 + 0xa1 + DAT_0050af00) = 2;
  *(int *)(iVar3 + 0xc + DAT_0050af00) = param_1;
  *(int *)(iVar4 + 0x80 + DAT_004e40e0) = *(int *)(iVar4 + 0x80 + DAT_004e40e0) + 1;
  FUN_00455810(iVar3 + DAT_0050af00);
  return;
}



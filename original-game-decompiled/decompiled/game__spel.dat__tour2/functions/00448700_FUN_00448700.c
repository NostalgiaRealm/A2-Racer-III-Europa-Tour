
/* ==== FUN_00448700 @ 00448700 ==== 
 * signature: undefined __cdecl FUN_00448700(undefined4 param_1, undefined4 * param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: 00448700-0044875c
 */

void __cdecl
FUN_00448700(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            int param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_ESI;
  
  if (((int)param_2 < 0) || (DAT_004e5e44 < (int)param_2)) {
    FUN_00463cf0((byte *)s__rceng_get_waypoint_position__il_00497c10);
  }
  iVar4 = FUN_00448760((int)param_2,param_4,param_5,unaff_ESI);
  puVar1 = (undefined4 *)(iVar4 * 0x50 + 8 + DAT_004e5df8);
  uVar2 = puVar1[1];
  uVar3 = puVar1[2];
  *param_2 = *puVar1;
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  return;
}



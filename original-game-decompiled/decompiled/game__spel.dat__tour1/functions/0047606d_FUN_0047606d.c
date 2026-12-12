
/* ==== FUN_0047606d @ 0047606d ==== 
 * signature: undefined4 __cdecl FUN_0047606d(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7)
 * body: 0047606d-00476108
 */

undefined4 __cdecl
FUN_0047606d(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00481e68;
  pcStack_10 = FUN_00475154;
  local_14 = ExceptionList;
  DAT_0051bbbc = param_1;
  DAT_0051bbc0 = param_3;
  local_8 = 1;
  ExceptionList = &local_14;
  uVar1 = FUN_00472138(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_00476133();
  ExceptionList = local_14;
  return uVar1;
}



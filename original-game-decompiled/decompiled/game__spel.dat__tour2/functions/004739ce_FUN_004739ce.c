
/* ==== FUN_004739ce @ 004739ce ==== 
 * signature: int __cdecl FUN_004739ce(undefined1 * param_1, int param_2, byte * param_3, undefined4 * param_4)
 * body: 004739ce-00473a1d
 */

int __cdecl FUN_004739ce(undefined1 *param_1,int param_2,byte *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined1 *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  local_1c = param_1;
  local_24 = param_1;
  local_20 = param_2;
  local_18 = 0x42;
  iVar1 = FUN_004753ed((int *)&local_24,param_3,param_4);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_004752d8(0,(int *)&local_24);
  }
  else {
    *local_24 = 0;
  }
  return iVar1;
}



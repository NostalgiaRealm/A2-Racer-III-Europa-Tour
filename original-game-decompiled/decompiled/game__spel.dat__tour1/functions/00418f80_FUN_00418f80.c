
/* ==== FUN_00418f80 @ 00418f80 ==== 
 * signature: undefined __cdecl FUN_00418f80(undefined4 param_1, undefined4 param_2)
 * body: 00418f80-00418fa9
 */

void __cdecl FUN_00418f80(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00418f30();
  (&DAT_004a6678)[iVar1 * 3] = 1;
  (&DAT_004a667c)[iVar1 * 3] = param_1;
  (&DAT_004a6680)[iVar1 * 3] = param_2;
  return;
}



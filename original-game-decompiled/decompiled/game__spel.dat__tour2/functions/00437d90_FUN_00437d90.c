
/* ==== FUN_00437d90 @ 00437d90 ==== 
 * signature: undefined4 __cdecl FUN_00437d90(int param_1, int * param_2)
 * body: 00437d90-00437dba
 */

undefined4 __cdecl FUN_00437d90(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0044d300(param_1,DAT_004da8a0);
  if (iVar1 != 0) {
    *param_2 = DAT_004da8a0;
    return 1;
  }
  return 0;
}



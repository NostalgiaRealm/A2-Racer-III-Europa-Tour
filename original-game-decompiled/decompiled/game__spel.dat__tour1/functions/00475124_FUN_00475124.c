
/* ==== FUN_00475124 @ 00475124 ==== 
 * signature: undefined __cdecl FUN_00475124(char * param_1, int param_2)
 * body: 00475124-00475148
 */

void __cdecl FUN_00475124(char *param_1,int param_2)

{
  size_t sVar1;
  
  if (param_2 != 0) {
    sVar1 = _strlen(param_1);
    FUN_00472450((undefined4 *)(param_1 + param_2),(undefined4 *)param_1,sVar1 + 1);
  }
  return;
}



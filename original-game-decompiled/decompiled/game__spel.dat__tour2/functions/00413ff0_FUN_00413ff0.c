
/* ==== FUN_00413ff0 @ 00413ff0 ==== 
 * signature: undefined __cdecl FUN_00413ff0(int param_1, int param_2)
 * body: 00413ff0-0041404c
 */

void __cdecl FUN_00413ff0(int param_1,int param_2)

{
  int iVar1;
  
  if (DAT_004a4ed8 == 0) {
    FUN_00463cf0((byte *)s__s___d__Array_of_active_cops_not_004894dc);
  }
  if (param_2 == 0) {
    FUN_00413fb0(param_1);
  }
  else {
    iVar1 = FUN_00413fb0(param_1);
    if (iVar1 == -1) {
      iVar1 = FUN_00413f70();
      if (iVar1 != -1) {
        (&DAT_004a4e84)[iVar1] = param_1;
        return;
      }
    }
  }
  return;
}



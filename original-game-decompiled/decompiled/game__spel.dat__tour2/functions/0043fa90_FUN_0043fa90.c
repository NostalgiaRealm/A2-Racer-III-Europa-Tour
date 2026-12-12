
/* ==== FUN_0043fa90 @ 0043fa90 ==== 
 * signature: bool __cdecl FUN_0043fa90(int param_1)
 * body: 0043fa90-0043fab0
 */

bool __cdecl FUN_0043fa90(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  for (; param_1 != 0; param_1 = FUN_0043e000(param_1)) {
    iVar1 = iVar1 + 1;
  }
  return iVar1 < 100;
}




/* ==== FUN_0047a27c @ 0047a27c ==== 
 * signature: undefined __cdecl FUN_0047a27c(int param_1, int * param_2)
 * body: 0047a27c-0047a2b8
 */

void __cdecl FUN_0047a27c(int param_1,int *param_2)

{
  if (param_1 == 0) {
    if ((*(byte *)((int)param_2 + 0xd) & 0x10) != 0) {
      FUN_0047455d(param_2);
    }
  }
  else if ((*(byte *)((int)param_2 + 0xd) & 0x10) != 0) {
    FUN_0047455d(param_2);
    *(byte *)((int)param_2 + 0xd) = *(byte *)((int)param_2 + 0xd) & 0xee;
    param_2[6] = 0;
    *param_2 = 0;
    param_2[2] = 0;
    return;
  }
  return;
}



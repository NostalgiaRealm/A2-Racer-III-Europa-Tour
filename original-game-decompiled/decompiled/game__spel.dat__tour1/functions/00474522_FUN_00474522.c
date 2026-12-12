
/* ==== FUN_00474522 @ 00474522 ==== 
 * signature: int __cdecl FUN_00474522(int * param_1)
 * body: 00474522-0047455c
 */

int __cdecl FUN_00474522(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = flsall(0);
    return iVar1;
  }
  iVar1 = FUN_0047455d(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(byte *)((int)param_1 + 0xd) & 0x40) != 0) {
    iVar1 = FUN_0047ac65(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}




/* ==== FUN_0040538a @ 0040538a ==== 
 * signature: int __cdecl FUN_0040538a(int * param_1)
 * body: 0040538a-004053c4
 */

int __cdecl FUN_0040538a(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = flsall(0);
    return iVar1;
  }
  iVar1 = FUN_004053c5(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(byte *)((int)param_1 + 0xd) & 0x40) != 0) {
    iVar1 = FUN_00405b2b(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



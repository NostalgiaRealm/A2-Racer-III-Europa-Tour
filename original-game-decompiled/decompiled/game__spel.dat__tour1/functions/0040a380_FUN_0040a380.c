
/* ==== FUN_0040a380 @ 0040a380 ==== 
 * signature: int __cdecl FUN_0040a380(int param_1)
 * body: 0040a380-0040a3af
 */

int __cdecl FUN_0040a380(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_00489a58;
  do {
    if (param_1 == *piVar1) {
      iVar2 = iVar2 + 1;
    }
    piVar1 = piVar1 + 0x16;
  } while ((int)piVar1 < 0x489c68);
  if (param_1 == DAT_004da8e0) {
    iVar2 = iVar2 + 1;
  }
  if (iVar2 < 2) {
    return 0;
  }
  return iVar2 + -1;
}



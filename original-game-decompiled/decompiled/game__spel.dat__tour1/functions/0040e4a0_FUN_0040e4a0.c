
/* ==== FUN_0040e4a0 @ 0040e4a0 ==== 
 * signature: float10 __cdecl FUN_0040e4a0(int param_1)
 * body: 0040e4a0-0040e522
 */

float10 __cdecl FUN_0040e4a0(int param_1)

{
  int iVar1;
  int unaff_EDI;
  int iVar2;
  float10 fVar3;
  float local_4;
  
  local_4 = 3.4028235e+38;
  iVar2 = 6;
  do {
    iVar1 = FUN_00413a50(param_1,1,unaff_EDI);
    if (((iVar1 == -1) && (iVar1 = FUN_00413a50(param_1,0,unaff_EDI), iVar1 == -1)) &&
       (iVar1 = FUN_00413a50(param_1,2,unaff_EDI), iVar1 == -1)) {
      FUN_00463cf0((byte *)s__s__d_Waypoint__d_has_no_success_004882d4);
    }
    fVar3 = FUN_00413d10(param_1);
    if (fVar3 < (float10)local_4) {
      local_4 = (float)fVar3;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return (float10)local_4;
}



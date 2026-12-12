
/* ==== FUN_00404fc8 @ 00404fc8 ==== 
 * signature: undefined __register FUN_00404fc8(int param_1)
 * body: 00404fc8-00405025
 */

void FUN_00404fc8(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = DAT_00474010;
  if ((DAT_00474010 != (int *)0x0) && (DAT_00474010[1] == param_1)) {
    DAT_00474010 = (int *)*DAT_00474010;
    FUN_004026c4((int)piVar2);
    return;
  }
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return;
    }
    piVar1 = (int *)*piVar2;
    if ((piVar1 != (int *)0x0) && (piVar1[1] == param_1)) break;
    piVar2 = (int *)*piVar2;
  }
  *piVar2 = *piVar1;
  FUN_004026c4((int)piVar1);
  return;
}



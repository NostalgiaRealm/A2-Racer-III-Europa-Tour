
/* ==== FUN_00434a74 @ 00434a74 ==== 
 * signature: int * __register FUN_00434a74(POINT * param_1)
 * body: 00434a74-00434aa0
 */

int * FUN_00434a74(POINT *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = FUN_00426014(param_1);
  piVar2 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    piVar2 = FUN_0042abbc((int)piVar1,&param_1->x,'\0');
    if (piVar2 == (int *)0x0) {
      piVar2 = piVar1;
    }
  }
  return piVar2;
}



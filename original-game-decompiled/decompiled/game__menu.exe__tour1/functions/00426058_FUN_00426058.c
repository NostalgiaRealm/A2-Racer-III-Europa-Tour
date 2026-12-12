
/* ==== FUN_00426058 @ 00426058 ==== 
 * signature: int * __register FUN_00426058(POINT * param_1, char param_2)
 * body: 00426058-00426098
 */

int * FUN_00426058(POINT *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int aiStack_18 [2];
  
  piVar1 = FUN_00426024(param_1);
  piVar3 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    FUN_004270b0(piVar1,&param_1->x,aiStack_18);
    piVar2 = FUN_0042abcc((int)piVar1,aiStack_18,param_2);
    piVar3 = piVar1;
    if (piVar2 != (int *)0x0) {
      piVar3 = piVar2;
    }
  }
  return piVar3;
}



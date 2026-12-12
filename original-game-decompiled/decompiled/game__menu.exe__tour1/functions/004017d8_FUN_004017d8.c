
/* ==== FUN_004017d8 @ 004017d8 ==== 
 * signature: undefined __register FUN_004017d8(int param_1, int * param_2)
 * body: 004017d8-00401865
 */

void FUN_004017d8(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int local_18 [2];
  
  uVar2 = param_1 + 0x3fffU & 0xffffc000;
  piVar1 = DAT_00476464;
  do {
    for (; (int **)piVar1 != &DAT_00476464; piVar1 = (int *)*piVar1) {
      if ((int)uVar2 <= piVar1[3]) {
        FUN_004016c4(piVar1[2],uVar2,param_2);
        if (*param_2 == 0) {
          return;
        }
        piVar1[2] = piVar1[2] + param_2[1];
        piVar1[3] = piVar1[3] - param_2[1];
        if (piVar1[3] != 0) {
          return;
        }
        FUN_00401414(piVar1);
        return;
      }
    }
    FUN_00401530(uVar2,param_2);
    if (*param_2 == 0) {
      return;
    }
    FUN_0040142c((int *)&DAT_00476464,param_2,local_18);
    piVar1 = DAT_00476464;
  } while (local_18[0] != 0);
  FUN_0040160c((LPVOID)*param_2,param_2[1],local_18);
  *param_2 = 0;
  return;
}



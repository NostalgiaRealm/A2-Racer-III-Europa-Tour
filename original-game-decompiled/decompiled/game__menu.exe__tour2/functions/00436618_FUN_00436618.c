
/* ==== FUN_00436618 @ 00436618 ==== 
 * signature: undefined FUN_00436618(void)
 * body: 00436618-0043665d
 */

void FUN_00436618(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    iVar2 = FUN_00436588(*(int *)(param_1 + 0x58));
    if (param_2 < 0) {
      param_2 = 0;
    }
    if (iVar2 <= param_2) {
      param_2 = iVar2 + -1;
    }
    iVar2 = FUN_00436600(param_1);
    if (param_2 != iVar2) {
      piVar1 = *(int **)(param_1 + 0x58);
      FUN_0043691c(piVar1,param_1);
      FUN_00436724(piVar1,param_2,param_1);
    }
  }
  return;
}



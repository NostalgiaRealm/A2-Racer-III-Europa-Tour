
/* ==== FUN_0040ec88 @ 0040ec88 ==== 
 * signature: undefined4 __register FUN_0040ec88(char * param_1, undefined4 * param_2, int param_3, int param_4)
 * body: 0040ec88-0040ecc7
 */

undefined4 FUN_0040ec88(char *param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (-1 < param_4) {
    iVar3 = param_4 + 1;
    puVar2 = (undefined4 *)(param_3 + 4);
    do {
      iVar1 = FUN_00407978((char *)*puVar2,param_1);
      if (iVar1 == 0) {
        *param_2 = puVar2[-1];
        return 1;
      }
      puVar2 = puVar2 + 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return 0;
}



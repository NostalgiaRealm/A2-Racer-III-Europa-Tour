
/* ==== FUN_00472e05 @ 00472e05 ==== 
 * signature: undefined __cdecl FUN_00472e05(undefined1 * param_1, undefined1 * param_2, int param_3, undefined * param_4)
 * body: 00472e05-00472e52
 */

void __cdecl FUN_00472e05(undefined1 *param_1,undefined1 *param_2,int param_3,undefined *param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  for (; puVar2 = param_1, puVar3 = param_1, param_1 < param_2; param_2 = param_2 + -param_3) {
    while (puVar3 = puVar3 + param_3, puVar3 <= param_2) {
      iVar1 = (*(code *)param_4)(puVar3,puVar2);
      if (0 < iVar1) {
        puVar2 = puVar3;
      }
    }
    FUN_00472e53(puVar2,param_2,param_3);
  }
  return;
}



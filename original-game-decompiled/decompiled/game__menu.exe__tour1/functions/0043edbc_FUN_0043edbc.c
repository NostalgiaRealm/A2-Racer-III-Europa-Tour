
/* ==== FUN_0043edbc @ 0043edbc ==== 
 * signature: undefined __register FUN_0043edbc(int * param_1, int * param_2, undefined4 param_3)
 * body: 0043edbc-0043eddd
 */

void FUN_0043edbc(int *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = *(char *)((int)param_1 + 0x20e);
  TForm_set_ActiveControl(param_1,param_2,param_3);
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 0xb4))();
  }
  return;
}




/* ==== FUN_00403274 @ 00403274 ==== 
 * signature: int __register FUN_00403274(int param_1, undefined4 param_2, char * param_3)
 * body: 00403274-00403299
 */

int FUN_00403274(int param_1,undefined4 param_2,char *param_3)

{
  ULONG_PTR UStack_10;
  char *pcStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  if (1 < DAT_00474008) {
    UStack_10 = 0x403285;
    pcStack_c = param_3;
    uStack_8 = param_2;
    iStack_4 = param_1;
    FUN_00403254(param_1,param_2,param_3);
    RaiseException(0xeedfae1,0,1,&UStack_10);
    param_1 = iStack_4;
  }
  return param_1;
}



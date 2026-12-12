
/* ==== FUN_0041286c @ 0041286c ==== 
 * signature: int __register FUN_0041286c(int param_1, undefined4 param_2, uint param_3)
 * body: 0041286c-004128d6
 */

int FUN_0041286c(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int local_c;
  char local_8 [2];
  short local_6;
  
  uVar2 = FUN_00413764(param_1,param_2,param_3);
  cVar1 = (char)uVar2;
  if (cVar1 == '\x02') {
    FUN_00411f80(param_1,(undefined4 *)local_8,1);
    local_c = (int)local_8[0];
  }
  else if (cVar1 == '\x03') {
    FUN_00411f80(param_1,(undefined4 *)&local_6,2);
    local_c = (int)local_6;
  }
  else if (cVar1 == '\x04') {
    FUN_00411f80(param_1,&local_c,4);
  }
  else {
    FUN_00411b3c();
  }
  return local_c;
}



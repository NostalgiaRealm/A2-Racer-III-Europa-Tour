
/* ==== FUN_0041285c @ 0041285c ==== 
 * signature: int __register FUN_0041285c(int param_1, undefined4 param_2, uint param_3)
 * body: 0041285c-004128c6
 */

int FUN_0041285c(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int local_c;
  char local_8 [2];
  short local_6;
  
  uVar2 = FUN_00413754(param_1,param_2,param_3);
  cVar1 = (char)uVar2;
  if (cVar1 == '\x02') {
    FUN_00411f70(param_1,(undefined4 *)local_8,1);
    local_c = (int)local_8[0];
  }
  else if (cVar1 == '\x03') {
    FUN_00411f70(param_1,(undefined4 *)&local_6,2);
    local_c = (int)local_6;
  }
  else if (cVar1 == '\x04') {
    FUN_00411f70(param_1,&local_c,4);
  }
  else {
    FUN_00411b2c();
  }
  return local_c;
}




/* ==== FUN_00408838 @ 00408838 ==== 
 * signature: byte * __register FUN_00408838(byte * param_1, byte * param_2, byte * param_3, undefined4 param_4, undefined4 param_5)
 * body: 00408838-0040886b
 */

byte * FUN_00408838(byte *param_1,byte *param_2,byte *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  
  iVar1 = FUN_00408124((char *)param_3);
  iVar1 = FUN_0040840c(param_1,param_2,param_3,param_4,param_5,iVar1);
  param_1[iVar1] = 0;
  return param_1;
}



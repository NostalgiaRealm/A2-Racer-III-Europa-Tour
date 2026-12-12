
/* ==== FUN_004087f4 @ 004087f4 ==== 
 * signature: byte * __register FUN_004087f4(byte * param_1, byte * param_2, undefined4 param_3, undefined4 param_4)
 * body: 004087f4-00408827
 */

byte * FUN_004087f4(byte *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00408114((char *)param_2);
  iVar1 = FUN_004083fc(param_1,(byte *)0x7fffffff,param_2,param_4,param_3,iVar1);
  param_1[iVar1] = 0;
  return param_1;
}



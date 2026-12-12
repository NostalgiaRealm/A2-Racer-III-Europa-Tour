
/* ==== FUN_00437f45 @ 00437f45 ==== 
 * signature: undefined8 __fastcall FUN_00437f45(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 00437f45-00437f7b
 */

undefined8 __fastcall FUN_00437f45(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined8 uVar1;
  
  if (DAT_00493c50 == 1) {
    uVar1 = FUN_00444d70(&DAT_004e3b38,param_3);
    param_2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    if ((char)uVar1 != '\0') {
      DAT_00493c50 = 0;
    }
  }
  return CONCAT44(param_2,1);
}




/* ==== FUN_004776a4 @ 004776a4 ==== 
 * signature: uint __thiscall FUN_004776a4(void * this, uint param_1)
 * body: 004776a4-004776da
 */

uint __thiscall FUN_004776a4(void *this,uint param_1)

{
  uint uVar1;
  
  if (DAT_0049fe9c < 2) {
    uVar1 = (byte)PTR_DAT_0049fc90[param_1 * 2] & 4;
  }
  else {
    uVar1 = FUN_00477b18(this,param_1,4);
  }
  if (uVar1 == 0) {
    param_1 = (param_1 & 0xffffffdf) - 7;
  }
  return param_1;
}



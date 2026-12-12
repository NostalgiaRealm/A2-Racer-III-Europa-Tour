
/* ==== FUN_0047be68 @ 0047be68 ==== 
 * signature: uint __thiscall FUN_0047be68(void * this, int param_1)
 * body: 0047be68-0047be8f
 */

uint __thiscall FUN_0047be68(void *this,int param_1)

{
  uint uVar1;
  
  if (1 < DAT_0049fe9c) {
    uVar1 = FUN_00477b18(this,param_1,8);
    return uVar1;
  }
  return (byte)PTR_DAT_0049fc90[param_1 * 2] & 8;
}



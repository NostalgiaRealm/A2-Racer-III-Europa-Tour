
/* ==== FUN_004672ad @ 004672ad ==== 
 * signature: undefined4 __thiscall FUN_004672ad(void * this, int param_1)
 * body: 004672ad-004672af
 */

undefined4 __thiscall FUN_004672ad(void *this,int param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  char *in_EAX;
  int unaff_EDI;
  bool in_CF;
  
  if (!in_CF) {
    pbVar1 = (byte *)(unaff_EDI + -0x6affb98e);
    bVar2 = *pbVar1;
    *pbVar1 = *pbVar1 + (byte)this;
    if (!CARRY1(bVar2,(byte)this)) {
      pbVar1 = (byte *)((int)this + -0x58ffb98e);
      bVar2 = *pbVar1;
      bVar3 = (byte)((uint)in_EAX >> 8);
      *pbVar1 = *pbVar1 + bVar3;
      if (!CARRY1(bVar2,bVar3)) {
        *in_EAX = *in_EAX + (char)in_EAX;
      }
    }
  }
  if (DAT_00510a74 == 0) {
    DAT_00510a58 = LocalAlloc(0x40,param_1 * 0xd8);
    if (DAT_00510a58 == (HLOCAL)0x0) {
      FUN_00463cf0((byte *)s__s__d____not_enough_memory_to_re_0049d33c);
      return 2000;
    }
    DAT_00510a6c = param_1;
    DAT_00510a70 = 0;
    DAT_00510a74 = 1;
  }
  return 0;
}




/* ==== FUN_0040d920 @ 0040d920 ==== 
 * signature: undefined __thiscall FUN_0040d920(void * this, int param_1)
 * body: 0040d920-0040d96e
 */

void __thiscall FUN_0040d920(void *this,int param_1)

{
  int iVar1;
  
  *(undefined4 *)this = 0xffffffff;
  iVar1 = DAT_004da8a0;
  if (param_1 < 6) {
    iVar1 = (&DAT_004a2760)[param_1 * 0x2a];
  }
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(DAT_004e40e0 + 0x1c + iVar1 * 0xc4);
  *(undefined4 *)((int)this + 8) = 0xffffffff;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  return;
}



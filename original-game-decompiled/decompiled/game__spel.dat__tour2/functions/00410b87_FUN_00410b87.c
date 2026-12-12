
/* ==== FUN_00410b87 @ 00410b87 ==== 
 * signature: undefined __thiscall FUN_00410b87(void * this, undefined4 param_1)
 * body: 00410b87-00410b8f
 */

void __thiscall FUN_00410b87(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00410ff0(param_1);
  if (iVar1 != -1) {
    *(int *)((int)this + 0x184) = iVar1;
  }
  return;
}



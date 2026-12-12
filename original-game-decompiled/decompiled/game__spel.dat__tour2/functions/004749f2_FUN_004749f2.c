
/* ==== FUN_004749f2 @ 004749f2 ==== 
 * signature: undefined4 * __thiscall FUN_004749f2(void * this, undefined4 * param_1)
 * body: 004749f2-00474a2e
 */

undefined4 * __thiscall FUN_004749f2(void *this,undefined4 *param_1)

{
  size_t sVar1;
  uint *puVar2;
  
  *(undefined ***)this = &PTR_FUN_00481d50;
  sVar1 = _strlen((char *)*param_1);
  puVar2 = operator_new(sVar1 + 1);
  *(uint **)((int)this + 4) = puVar2;
  if (puVar2 != (uint *)0x0) {
    FUN_00477730(puVar2,(uint *)*param_1);
  }
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}



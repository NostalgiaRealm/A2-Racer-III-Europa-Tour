
/* ==== FUN_0043b480 @ 0043b480 ==== 
 * signature: undefined4 * __thiscall FUN_0043b480(void * this, undefined4 param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 0043b480-0043b530
 */

undefined4 * __thiscall
FUN_0043b480(void *this,undefined4 param_1,undefined4 param_2,undefined4 *param_3,
            undefined4 *param_4)

{
  int iVar1;
  float10 fVar2;
  longlong lVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0048052f;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0043d560(this,param_1,param_2,param_3,param_4);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_004815f4;
  iVar1 = FUN_00457630(&DAT_004e3a48,s_par_Bird_00495900);
  *(int *)((int)this + 0x60) = iVar1;
  FUN_0043fa60(0.0,(float)*(int *)(DAT_0050af98 + iVar1 * 9));
  lVar3 = __ftol();
  *(int *)((int)this + 100) = (int)lVar3;
  fVar2 = FUN_0043fa60(0.0,0.1);
  *(float *)((int)this + 0x70) = (float)fVar2;
  FUN_0043fa60(0.0,1.0);
  lVar3 = __ftol();
  *(int *)((int)this + 0x74) = (int)lVar3;
  ExceptionList = local_c;
  return this;
}




/* ==== FUN_004701c8 @ 004701c8 ==== 
 * signature: void * __thiscall FUN_004701c8(void * this, uint param_1, char param_2)
 * body: 004701c8-00470220
 */

void * __thiscall FUN_004701c8(void *this,uint param_1,char param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (-*(int *)((int)this + 8) - 1U <= param_1) {
    FUN_00471292();
  }
  if (param_1 != 0) {
    uVar2 = param_1 + *(int *)((int)this + 8);
    uVar1 = FUN_00405980(this,uVar2,'\0');
    if ((char)uVar1 != '\0') {
      _memset((void *)(*(int *)((int)this + 4) + *(int *)((int)this + 8)),(int)param_2,param_1);
      *(uint *)((int)this + 8) = uVar2;
      *(undefined1 *)(*(int *)((int)this + 4) + uVar2) = 0;
    }
  }
  return this;
}



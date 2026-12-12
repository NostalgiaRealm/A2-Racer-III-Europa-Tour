
/* ==== FUN_0044a090 @ 0044a090 ==== 
 * signature: undefined __thiscall FUN_0044a090(void * this, int * param_1)
 * body: 0044a090-0044a232
 */

void __thiscall FUN_0044a090(void *this,int *param_1)

{
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int *piStack00000008;
  int local_4;
  
  piVar2 = param_1;
  local_4 = 0;
  FUN_004730f3((char *)((int)this + 0x24),4,1,param_1);
  FUN_004730f3((char *)((int)this + 0x28),4,1,param_1);
  FUN_004730f3((char *)((int)this + 0x2c),4,1,param_1);
  pcVar3 = (char *)((int)this + 0xec);
  iVar4 = 2;
  do {
    FUN_004730f3(pcVar3,4,1,param_1);
    pcVar3 = pcVar3 + 4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  piVar1 = (int *)((int)this + 0xe0);
  FUN_004730f3((char *)piVar1,4,1,param_1);
  iVar4 = 0;
  if (0 < *piVar1) {
    param_1 = (int *)((int)this + 0xf4);
    do {
      FUN_004730f3((char *)&local_4,4,1,piVar2);
      iVar4 = iVar4 + 1;
      *param_1 = local_4;
      param_1 = param_1 + 1;
    } while (iVar4 < *piVar1);
  }
  piVar1 = (int *)((int)this + 0xe4);
  FUN_004730f3((char *)piVar1,4,1,piVar2);
  if (0xc < *piVar1) {
    FUN_00463cf0((byte *)s__s__d____chunk_waypoint_left_ove_004981d0);
  }
  iVar4 = 0;
  if (0 < *piVar1) {
    piStack00000008 = (int *)((int)this + 0x124);
    do {
      FUN_004730f3((char *)&local_4,4,1,piVar2);
      iVar4 = iVar4 + 1;
      *piStack00000008 = local_4;
      piStack00000008 = piStack00000008 + 1;
    } while (iVar4 < *piVar1);
  }
  piVar1 = (int *)((int)this + 0xe8);
  FUN_004730f3((char *)piVar1,4,1,piVar2);
  if (0xc < *piVar1) {
    FUN_00463cf0((byte *)s__s__d____chunk_waypoint_left_ove_004981d0);
  }
  iVar4 = 0;
  if (0 < *piVar1) {
    piStack00000008 = (int *)((int)this + 0x154);
    do {
      FUN_004730f3((char *)&local_4,4,1,piVar2);
      iVar4 = iVar4 + 1;
      *piStack00000008 = local_4;
      piStack00000008 = piStack00000008 + 1;
    } while (iVar4 < *piVar1);
  }
  *(undefined4 *)((int)this + 0x20) = 1;
  return;
}



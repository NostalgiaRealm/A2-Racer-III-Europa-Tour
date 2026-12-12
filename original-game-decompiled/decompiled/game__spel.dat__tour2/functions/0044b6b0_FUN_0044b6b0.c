
/* ==== FUN_0044b6b0 @ 0044b6b0 ==== 
 * signature: undefined __thiscall FUN_0044b6b0(void * this, float * param_1, undefined4 param_2, float param_3, int * param_4, undefined4 * param_5, int * param_6)
 * body: 0044b6b0-0044b957
 */

void __thiscall
FUN_0044b6b0(void *this,float *param_1,undefined4 param_2,float param_3,int *param_4,
            undefined4 *param_5,int *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int local_18;
  int local_14;
  int local_10;
  float *local_c;
  undefined4 local_8;
  float local_4;
  
  iVar3 = 0;
  iVar1 = *(int *)((int)this + 0xc);
  iVar4 = *(int *)((int)this + 8);
  local_c = param_1;
  local_8 = 0;
  local_4 = param_3;
  if (iVar4 < iVar1) {
    param_1 = (float *)((int)this + 0x388);
    do {
      local_18 = FUN_0044be90(DAT_004e5e88,iVar4,0);
      local_14 = FUN_0044be90(DAT_004e5e88,iVar4,1);
      local_10 = FUN_0044be90(DAT_004e5e88,iVar4,2);
      uVar2 = FUN_0044b5a0((float)local_c,local_8,local_4,(int)&local_18);
      if (((char)uVar2 == '\x01') && (0.4 < *param_1)) {
        *param_4 = iVar4;
        *param_5 = 0;
        *param_6 = iVar3;
        return;
      }
      iVar4 = iVar4 + 3;
      iVar3 = iVar3 + 1;
      param_1 = param_1 + 3;
    } while (iVar4 < iVar1);
  }
  iVar1 = *(int *)((int)this + 4);
  iVar4 = *(int *)this;
  iVar3 = 0;
  if (iVar4 < iVar1) {
    param_1 = (float *)((int)this + 0x188);
    do {
      local_18 = FUN_0044bf40(DAT_004e5e88,iVar4,0);
      local_14 = FUN_0044bf40(DAT_004e5e88,iVar4,1);
      local_10 = FUN_0044bf40(DAT_004e5e88,iVar4,2);
      uVar2 = FUN_0044b5a0((float)local_c,local_8,local_4,(int)&local_18);
      if (((char)uVar2 == '\x01') && (0.4 < *param_1)) {
        *param_4 = iVar4;
        *param_5 = 1;
        *param_6 = iVar3;
        FUN_00463b40((byte *)s_Found_road_plane___d__d_00498358);
        return;
      }
      iVar4 = iVar4 + 3;
      iVar3 = iVar3 + 1;
      param_1 = param_1 + 3;
    } while (iVar4 < iVar1);
  }
  iVar1 = *(int *)((int)this + 0x1c);
  iVar4 = *(int *)((int)this + 0x18);
  iVar3 = 0;
  if (iVar4 < iVar1) {
    pfVar5 = (float *)((int)this + 0x808);
    do {
      local_18 = FUN_0044c080(DAT_004e5e88,iVar4,0);
      local_14 = FUN_0044c080(DAT_004e5e88,iVar4,1);
      local_10 = FUN_0044c080(DAT_004e5e88,iVar4,2);
      uVar2 = FUN_0044b5a0((float)local_c,local_8,local_4,(int)&local_18);
      if (((char)uVar2 == '\x01') && (0.4 < *pfVar5)) {
        *param_4 = iVar4;
        *param_5 = 2;
        *param_6 = iVar3;
        FUN_00463b40((byte *)s_Found_extra_plane___d__d_0049833c);
        return;
      }
      iVar4 = iVar4 + 3;
      iVar3 = iVar3 + 1;
      pfVar5 = pfVar5 + 3;
    } while (iVar4 < iVar1);
  }
  *param_4 = -1;
  *param_5 = 0xffffffff;
  *param_6 = -1;
  return;
}



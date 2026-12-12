
/* ==== FUN_0044b380 @ 0044b380 ==== 
 * signature: undefined __thiscall FUN_0044b380(void * this, float * param_1, float * param_2)
 * body: 0044b380-0044b597
 */

void __thiscall FUN_0044b380(void *this,float *param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar1 = (float *)((int)this + 0x30);
  local_8 = 0.0;
  local_c = -(*(float *)((int)this + 0x2c) - param_2[2]) +
            -(param_1[2] - *(float *)((int)this + 0x2c));
  local_4 = (*param_1 - *(float *)((int)this + 0x24)) + (*(float *)((int)this + 0x24) - *param_2);
  *pfVar1 = local_c;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(float *)((int)this + 0x38) = local_4;
  *(undefined4 *)((int)this + 0x34) = 0;
  fVar5 = (float10)FUN_00409c10();
  fVar5 = SQRT(fVar5);
  pfVar2 = (float *)FUN_00409bf0(&local_c,(float)((float10)*pfVar1 / fVar5),
                                 (float)((float10)*(float *)((int)this + 0x34) / fVar5),
                                 (float)((float10)*(float *)((int)this + 0x38) / fVar5));
  *pfVar1 = *pfVar2;
  *(float *)((int)this + 0x34) = pfVar2[1];
  *(float *)((int)this + 0x38) = pfVar2[2];
  local_c = *param_2 - *(float *)((int)this + 0x24);
  local_8 = param_2[1] - *(float *)((int)this + 0x28);
  local_4 = param_2[2] - *(float *)((int)this + 0x2c);
  pfVar2 = (float *)((int)this + 0x48);
  *pfVar2 = local_c;
  *(float *)((int)this + 0x4c) = local_8;
  *(float *)((int)this + 0x50) = local_4;
  fVar5 = (float10)FUN_00409c10();
  fVar5 = SQRT(fVar5);
  pfVar3 = (float *)FUN_00409bf0(&local_c,(float)((float10)*pfVar2 / fVar5),
                                 (float)((float10)*(float *)((int)this + 0x4c) / fVar5),
                                 (float)((float10)*(float *)((int)this + 0x50) / fVar5));
  *pfVar2 = *pfVar3;
  *(float *)((int)this + 0x4c) = pfVar3[1];
  *(float *)((int)this + 0x50) = pfVar3[2];
  local_c = *(float *)((int)this + 0x38) * *(float *)((int)this + 0x4c) -
            *(float *)((int)this + 0x34) * *(float *)((int)this + 0x50);
  local_8 = *(float *)((int)this + 0x50) * *pfVar1 - *(float *)((int)this + 0x38) * *pfVar2;
  pfVar3 = (float *)((int)this + 0x3c);
  local_4 = *(float *)((int)this + 0x34) * *pfVar2 - *(float *)((int)this + 0x4c) * *pfVar1;
  *pfVar3 = local_c;
  *(float *)((int)this + 0x40) = local_8;
  *(float *)((int)this + 0x44) = local_4;
  fVar5 = (float10)FUN_00409c10();
  fVar5 = SQRT(fVar5);
  pfVar2 = (float *)FUN_00409bf0(&local_c,(float)((float10)*pfVar3 / fVar5),
                                 (float)((float10)*(float *)((int)this + 0x40) / fVar5),
                                 (float)((float10)*(float *)((int)this + 0x44) / fVar5));
  *pfVar3 = *pfVar2;
  *(float *)((int)this + 0x40) = pfVar2[1];
  *(float *)((int)this + 0x44) = pfVar2[2];
  *(float *)((int)this + 0xdc) =
       *pfVar3 * *(float *)((int)this + 0x24) +
       *(float *)((int)this + 0x28) * *(float *)((int)this + 0x40) +
       *(float *)((int)this + 0x44) * *(float *)((int)this + 0x2c);
  pfVar2 = (float *)&DAT_0050afe8;
  pfVar3 = (float *)((int)this + 0x5c);
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar3 + 1;
  }
  *(float *)((int)this + 0x5c) = *pfVar1;
  *(float *)((int)this + 0x60) = *pfVar1;
  *(float *)((int)this + 100) = *pfVar1;
  *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)((int)this + 0x40);
  *(undefined4 *)((int)this + 0x70) = *(undefined4 *)((int)this + 0x40);
  *(undefined4 *)((int)this + 0x74) = *(undefined4 *)((int)this + 0x40);
  *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)((int)this + 0x50);
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)((int)this + 0x50);
  *(undefined4 *)((int)this + 0x84) = *(undefined4 *)((int)this + 0x50);
  return;
}



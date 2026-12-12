
/* ==== FUN_00418390 @ 00418390 ==== 
 * signature: undefined __cdecl FUN_00418390(int param_1, float param_2, float param_3)
 * body: 00418390-00418501
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00418390(int param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  longlong lVar6;
  float local_1c;
  float local_c [3];
  
  lVar6 = __ftol();
  iVar5 = param_1 * 0xc4;
  if (*(float *)(iVar5 + 0x98 + DAT_004e40e0) < 0.0) {
    _DAT_004a58c8 = 4000.0;
  }
  pfVar4 = (float *)FUN_00418130(local_c,0,param_2,param_3);
  fVar2 = *pfVar4;
  fVar3 = pfVar4[1];
  local_1c = pfVar4[2];
  pfVar4 = (float *)FUN_00418200(local_c,param_1);
  local_1c = local_1c + pfVar4[2];
  _DAT_004a58c8 = (float)(int)lVar6;
  if (DAT_004da864 != 0) {
    fVar1 = *(float *)(iVar5 + 0x98 + DAT_004e40e0);
    if (*(float *)(iVar5 + 0x98 + DAT_004e40e0) <= 0.0) {
      if (fVar1 <= -10.0) {
        local_1c = local_1c + 30000.0;
        goto LAB_004184c1;
      }
    }
    else if (10.0 <= fVar1) {
      local_1c = local_1c - 30000.0;
      goto LAB_004184c1;
    }
    local_1c = local_1c - *(float *)(iVar5 + 0x98 + DAT_004e40e0) * 1000.0;
  }
LAB_004184c1:
  FUN_00417f70(param_1,fVar2 + *pfVar4,fVar3 + pfVar4[1],local_1c,0.0,0.0,0.0);
  return;
}



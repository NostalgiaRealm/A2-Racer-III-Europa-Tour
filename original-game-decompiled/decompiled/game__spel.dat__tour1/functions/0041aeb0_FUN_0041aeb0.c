
/* ==== FUN_0041aeb0 @ 0041aeb0 ==== 
 * signature: undefined __stdcall FUN_0041aeb0(void)
 * body: 0041aeb0-0041b10d
 */

void FUN_0041aeb0(void)

{
  char cVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 unaff_ESI;
  int unaff_EDI;
  float fVar7;
  bool bVar8;
  undefined4 in_stack_ffffff8c;
  undefined4 in_stack_ffffff90;
  int in_stack_ffffff94;
  char *in_stack_ffffff98;
  float fVar9;
  uint uVar10;
  code *pcVar11;
  code *pcVar12;
  float fVar13;
  undefined4 local_38;
  uint local_34;
  int local_30;
  uint local_2c;
  int *local_28;
  undefined1 local_1c [4];
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004803d8;
  local_c = ExceptionList;
  if (DAT_004da520 != 0) {
    if (DAT_004da4a8 == 0) {
      bVar8 = DAT_004da510 != 1;
    }
    else {
      bVar8 = DAT_004da510 == 1;
    }
    local_34 = (uint)bVar8;
    ExceptionList = &local_c;
    FUN_0041b220();
    FUN_0041b570();
    local_30 = 0;
    local_28 = &DAT_004a27d0;
    local_2c = 5;
    puVar6 = &DAT_00489a58;
    do {
      uVar3 = FUN_00448d10(DAT_004da46c - *puVar6);
      fVar7 = (float)(*puVar6 & 1);
      FUN_004527c0(local_1c,(byte *)s_RACER__d_00489d6c);
      local_4 = 0;
      iVar4 = FUN_00414b70(&DAT_004a4ef0,(int)local_1c);
      fVar2 = *(float *)(iVar4 + 0x44);
      switch(fVar2) {
      case 0.0:
        local_38 = 7;
        break;
      case 1.4013e-45:
        local_38 = 9;
        break;
      case 2.8026e-45:
        local_38 = 8;
        break;
      default:
        local_38 = 10;
        break;
      case 5.60519e-45:
        local_38 = 0xb;
        break;
      case 7.00649e-45:
        local_38 = 0xc;
        break;
      case 8.40779e-45:
        local_38 = 0xd;
      }
      fVar13 = 4.2039e-45;
      pcVar12 = FUN_00435330;
      pcVar11 = FUN_0040fc50;
      iVar4 = 1;
      uVar5 = uVar3;
      fVar9 = fVar7;
      uVar10 = local_34;
      FUN_00411fd0(&stack0xffffff8c,local_1c);
      uVar5 = FUN_00418b80(in_stack_ffffff8c,in_stack_ffffff90,in_stack_ffffff94,in_stack_ffffff98,
                           uVar5,fVar9,uVar10,iVar4,pcVar11,pcVar12,fVar13,unaff_EDI);
      uVar3 = FUN_00448760(uVar3,fVar7,local_34,(int)fVar7);
      FUN_00407a30(uVar5,local_38,uVar3,(int)fVar7,unaff_EDI,unaff_ESI);
      iVar4 = uVar5 * 0xc4;
      *(undefined4 *)(iVar4 + 0x40 + DAT_004e40e0) = 0;
      *(uint *)(iVar4 + 4 + DAT_004e40e0) = *(uint *)(iVar4 + 4 + DAT_004e40e0) | 3;
      FUN_0041e210(fVar2,uVar5);
      in_stack_ffffff98 = s_racer_car_added__object_nr_____d_00489d78;
      *(undefined4 *)(iVar4 + 0x48 + DAT_004e40e0) = 1;
      puVar6[1] = uVar5;
      puVar6[2] = 0;
      local_28[-0x1c] = uVar5;
      *local_28 = local_30;
      puVar6[3] = 0;
      in_stack_ffffff94 = 0x41b097;
      FUN_00463b40((byte *)s_racer_car_added__object_nr_____d_00489d78);
      local_4 = 0xffffffff;
      if (local_18 != 0) {
        cVar1 = *(char *)(local_18 + -1);
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_00471287((LPVOID)(local_18 + -1));
        }
        else {
          *(char *)(local_18 + -1) = cVar1 + -1;
        }
      }
      local_28 = local_28 + 0x2a;
      local_30 = local_30 + 1;
      puVar6 = puVar6 + 0x16;
      local_2c = local_2c - 1;
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
    } while (local_2c < 0x80000000);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  FUN_00463b40((byte *)s_Opponents_are_disabled__00489d50);
  ExceptionList = local_c;
  return;
}



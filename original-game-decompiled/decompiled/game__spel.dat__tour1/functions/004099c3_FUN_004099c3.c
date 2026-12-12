
/* ==== FUN_004099c3 @ 004099c3 ==== 
 * signature: undefined __cdecl FUN_004099c3(int param_1)
 * body: 004099c3-00409bbd
 */

void __cdecl FUN_004099c3(int param_1)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  iVar4 = param_1 * 0xc4;
  iVar3 = *(int *)(iVar4 + 0x10 + DAT_004e40e0);
  FUN_00463b40((byte *)s_FRAME___06d__00487afc);
  FUN_00463b40((byte *)s_Checking_collisions_for_object___00487b0c);
  iVar3 = iVar3 * 0x6c;
  if (*(int *)(iVar3 + 0x2c + DAT_004a3b10) == 1) {
    FUN_00463b40((byte *)s_AI_Collision__object__d__is_true_00487b30);
    FUN_00463b40((byte *)s_Ontrack____d__00487b54);
    iVar1 = iVar3 + DAT_004a3b10;
    if (*(int *)(iVar3 + 0x58 + DAT_004a3b10) == -1) {
      fVar5 = FUN_00449130(0x4e5de0);
      *(float *)(iVar1 + 0x50) = (float)(fVar5 + (float10)*(float *)(iVar1 + 0x50));
      if (5.0 < *(float *)(iVar3 + 0x50 + DAT_004a3b10)) {
        *(undefined4 *)(iVar3 + 0x58 + DAT_004a3b10) = 0;
        FUN_00409960(param_1);
        return;
      }
    }
    else {
      if (*(int *)(iVar4 + 0x44 + DAT_004e40e0) == 0) {
        FUN_00463b40((byte *)s_Object_collision_is_false__00487b64);
        pfVar2 = (float *)(iVar3 + 0x30 + DAT_004a3b10);
        fVar5 = FUN_00449130(0x4e5de0);
        *pfVar2 = (float)(fVar5 + (float10)*pfVar2);
        FUN_00463b40((byte *)s_New_timer_value____f__00487b80);
        FUN_00409860(param_1);
        if (0.5 < *(float *)(iVar3 + 0x30 + DAT_004a3b10)) {
          *(undefined4 *)(iVar4 + 0x40 + DAT_004e40e0) = 1;
          *(undefined4 *)(iVar3 + 0x2c + DAT_004a3b10) = 0;
          *(undefined4 *)(iVar3 + 0x30 + DAT_004a3b10) = 0;
          FUN_00409960(param_1);
          *(undefined4 *)(iVar3 + 0x58 + DAT_004a3b10) = 0;
          return;
        }
        *(undefined4 *)(iVar3 + 0x58 + DAT_004a3b10) = 0;
        return;
      }
      FUN_00463b40((byte *)s_Object__d_collision_is_true__Res_00487b98);
      *(undefined4 *)(iVar3 + 0x30 + DAT_004a3b10) = 0;
      *(int *)(iVar3 + 0x58 + DAT_004a3b10) = *(int *)(iVar3 + 0x58 + DAT_004a3b10) + 1;
      if (5 < *(int *)(iVar3 + 0x58 + DAT_004a3b10)) {
        *(undefined4 *)(iVar4 + 0x40 + DAT_004e40e0) = 1;
        *(undefined4 *)(iVar4 + 0x98 + DAT_004e40e0) = 0xc0400000;
        *(undefined4 *)(iVar3 + 0x58 + DAT_004a3b10) = 0xffffffff;
      }
    }
  }
  return;
}



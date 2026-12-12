
/* ==== FUN_004459f0 @ 004459f0 ==== 
 * signature: undefined __cdecl FUN_004459f0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, float param_6, float param_7, float param_8, float param_9)
 * body: 004459f0-00445ae7
 */

void __cdecl
FUN_004459f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,float param_6,float param_7,float param_8,float param_9)

{
  undefined4 *puVar1;
  
  FUN_00463b40((byte *)s_Init_physics_for_main_object___d_00497638);
  puVar1 = (undefined4 *)(DAT_004e40e0 + param_1 * 0xc4);
  *puVar1 = 1;
  if (0.1 <= param_6) {
    puVar1[0x21] = 1.0 / param_6;
    puVar1[0x22] = 1.0 / (param_6 * 0.083333336 * (param_9 * param_9 + param_8 * param_8));
  }
  else {
    puVar1[0x21] = 0;
    puVar1[0x22] = 0;
  }
  if ((param_7 < 0.0) || (1.0 < param_7)) {
    FUN_00463cf0((byte *)s__s__d____Invalid_coef__of_restit_0049760c);
  }
  puVar1[0x23] = param_8;
  puVar1[0x24] = param_3;
  puVar1[0x25] = param_4;
  puVar1[0x28] = param_6;
  puVar1[0x26] = param_5;
  return;
}



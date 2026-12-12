
/* ==== FUN_00417f70 @ 00417f70 ==== 
 * signature: undefined __cdecl FUN_00417f70(int param_1, float param_2, float param_3, float param_4, float param_5, float param_6, float param_7)
 * body: 00417f70-00418054
 */

void __cdecl
FUN_00417f70(int param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            float param_7)

{
  FUN_004470d0((void *)(param_1 * 0xc4 + DAT_004e40e0),param_2,param_3,param_4,0.0,0,
               *(float *)(&DAT_004a58e0 + DAT_004da8a4 * 0xac));
  FUN_004470d0((void *)(param_1 * 0xc4 + DAT_004e40e0),param_5,param_6,param_7,0.0,0,
               -*(float *)(&DAT_004a58e4 + DAT_004da8a4 * 0xac));
  return;
}



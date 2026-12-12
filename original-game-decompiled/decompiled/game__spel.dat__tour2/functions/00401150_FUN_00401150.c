
/* ==== FUN_00401150 @ 00401150 ==== 
 * signature: undefined __cdecl FUN_00401150(int param_1, int param_2, float param_3, undefined4 param_4, float param_5)
 * body: 00401150-004011e2
 */

void __cdecl FUN_00401150(int param_1,int param_2,float param_3,undefined4 param_4,float param_5)

{
  float fVar1;
  int iVar2;
  longlong lVar3;
  
  if (param_1 < 0x1e) {
    param_2 = (&DAT_004a2760)[param_1 * 0x2a];
  }
  else {
    FUN_00463cf0((byte *)(s__Out_of_FSM_array_index__Functio_0048672f + 1));
  }
  lVar3 = FUN_004170a0(param_2,param_3,param_4,param_5);
  iVar2 = (int)lVar3;
  if (iVar2 < 0xc9) {
    if (iVar2 < -200) {
      fVar1 = -100.0;
    }
    else {
      fVar1 = (float)iVar2 * 0.5;
    }
  }
  else {
    fVar1 = 100.0;
  }
  *(float *)(&DAT_004a27d4 + param_1 * 0xa8) = fVar1;
  return;
}



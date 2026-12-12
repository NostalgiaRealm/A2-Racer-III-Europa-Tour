
/* ==== FUN_0042d620 @ 0042d620 ==== 
 * signature: undefined __cdecl FUN_0042d620(undefined4 param_1, undefined4 param_2, undefined4 param_3, float param_4, undefined4 param_5, float param_6)
 * body: 0042d620-0042d69b
 */

void __cdecl
FUN_0042d620(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
            undefined4 param_5,float param_6)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  if ((DAT_004da4c4 != 0) && (fVar3 = FUN_00449130(0x4e5de0), (float10)12.0 <= (float10)1.0 / fVar3)
     ) {
    iVar2 = 0;
    do {
      iVar1 = FUN_0042d3f0();
      if (iVar1 == -1) {
        return;
      }
      FUN_0042d420(iVar1,param_1,param_2,param_3,param_4,param_5,param_6);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 2);
  }
  return;
}



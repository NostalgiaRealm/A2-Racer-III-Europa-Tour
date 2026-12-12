
/* ==== FUN_00412770 @ 00412770 ==== 
 * signature: undefined4 __cdecl FUN_00412770(int param_1, int param_2)
 * body: 00412770-004127cc
 */

undefined4 __cdecl FUN_00412770(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0xfffffffd;
  while( true ) {
    uVar1 = FUN_00448d10(uVar3 + param_2);
    if ((int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) < 2) {
      iVar2 = FUN_004125e0(uVar1,param_1);
    }
    else {
      iVar2 = FUN_00412680(uVar1,param_1);
    }
    if (iVar2 == 1) break;
    uVar3 = uVar3 + 1;
    if (3 < (int)uVar3) {
      return 1;
    }
  }
  return 0;
}



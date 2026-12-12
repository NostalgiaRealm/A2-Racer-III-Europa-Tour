
/* ==== FUN_00411a80 @ 00411a80 ==== 
 * signature: undefined __stdcall FUN_00411a80(void)
 * body: 00411a80-00411adc
 */

void FUN_00411a80(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_0042deb0();
  iVar1 = iVar1 + -0x1e;
  iVar2 = FUN_0042de90();
  iVar2 = iVar2 + -0x1e;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  uVar3 = FUN_00454170(&DAT_004da960,(uint *)s_MUSIC_COPS_00488cd8);
  FUN_00454760(&DAT_004da960,~uVar3,iVar1);
  uVar3 = FUN_00454170(&DAT_004da960,(uint *)s_MUSIC_00488ce4);
  FUN_00454760(&DAT_004da960,uVar3,iVar2);
  return;
}



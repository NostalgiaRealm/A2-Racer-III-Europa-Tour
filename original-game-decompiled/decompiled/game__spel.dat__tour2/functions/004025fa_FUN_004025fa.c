
/* ==== FUN_004025fa @ 004025fa ==== 
 * signature: undefined4 __cdecl FUN_004025fa(int param_1)
 * body: 004025fa-004026dc
 */

undefined4 __cdecl FUN_004025fa(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float local_4;
  
  if (DAT_004da494 == 0) {
    local_4 = DAT_004a3bac;
  }
  else {
    local_4 = DAT_004a3bb0;
  }
  iVar3 = param_1 * 0xa8;
  fVar4 = FUN_00449130(0x4e5de0);
  fVar1 = *(float *)(&DAT_004a27a4 + iVar3);
  *(float *)(&DAT_004a27a4 + iVar3) = (float)(fVar4 + (float10)fVar1);
  if ((float10)local_4 < fVar4 + (float10)fVar1) {
    *(undefined4 *)(&DAT_004a27a4 + iVar3) = 0;
    FUN_00414050((&DAT_004a2760)[param_1 * 0x2a],0);
    FUN_00423560(*(undefined4 *)(&DAT_004a2790 + iVar3));
    return 1;
  }
  iVar2 = FUN_00448d30(*(int *)(DAT_004e40e0 + 0x1c + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4),
                       *(int *)(DAT_004e40e0 + 0x1c + *(int *)(&DAT_004a2790 + iVar3) * 0xc4));
  if (DAT_004a3bb4 < iVar2) {
    FUN_00423560(*(undefined4 *)(&DAT_004a2790 + iVar3));
    return 1;
  }
  return 0;
}



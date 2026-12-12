
/* ==== FUN_00402260 @ 00402260 ==== 
 * signature: undefined4 __cdecl FUN_00402260(int param_1)
 * body: 00402260-004022c2
 */

undefined4 __cdecl FUN_00402260(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = param_1 * 0xa8;
  if (*(float *)(&DAT_004a27a4 + iVar1) < 4.0) {
    fVar2 = FUN_00449130(0x4e5de0);
    *(float *)(&DAT_004a27a4 + iVar1) = (float)(fVar2 + (float10)*(float *)(&DAT_004a27a4 + iVar1));
    return 0;
  }
  *(undefined4 *)(&DAT_004a27a4 + iVar1) = 0;
  FUN_00414050((&DAT_004a2760)[param_1 * 0x2a],0);
  return 1;
}



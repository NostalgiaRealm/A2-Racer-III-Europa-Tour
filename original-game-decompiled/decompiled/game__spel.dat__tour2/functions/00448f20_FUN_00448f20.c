
/* ==== FUN_00448f20 @ 00448f20 ==== 
 * signature: undefined __fastcall FUN_00448f20(int * param_1)
 * body: 00448f20-00449037
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00448f20(int *param_1)

{
  BOOL BVar1;
  int iVar2;
  int iVar3;
  LARGE_INTEGER local_8;
  
  BVar1 = QueryPerformanceFrequency(&local_8);
  *param_1 = BVar1;
  if (BVar1 == 0) {
    param_1[1] = 0x447a0000;
  }
  else {
    param_1[1] = (int)(float)(longlong)local_8;
  }
  if (DAT_004e5da4 != 0) {
    if (DAT_004e5da4 == 1) {
      FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
      FUN_00471287(DAT_004e5d98);
    }
    if (DAT_004e5da4 != 0) {
      FUN_00471287(DAT_004e5da8);
      DAT_004e5da4 = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  DAT_004e5d98 = operator_new(0x10);
  DAT_004e5d9c = 4;
  _DAT_004e5da0 = 0;
  DAT_004e5da8 = operator_new(4);
  FUN_00463b40((byte *)s_T_ARRAY___alloc___16_16s___16_16_00487c44);
  DAT_004e5da4 = 1;
  iVar3 = 0;
  do {
    iVar2 = iVar3 + 1;
    *(undefined1 *)((int)DAT_004e5da8 + iVar3) = 1;
    iVar3 = iVar2;
  } while (iVar2 < 4);
  iVar3 = 0;
  do {
    iVar2 = iVar3 + 4;
    *(undefined4 *)(iVar3 + (int)DAT_004e5d98) = 0x3dcccccd;
    iVar3 = iVar2;
  } while (iVar2 < 0x10);
  FUN_00449040(param_1);
  return;
}



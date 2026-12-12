
/* ==== FUN_00442120 @ 00442120 ==== 
 * signature: undefined __register FUN_00442120(int param_1)
 * body: 00442120-00442161
 */

void FUN_00442120(int param_1)

{
  BOOL BVar1;
  HFONT pHVar2;
  HGDIOBJ pvVar3;
  LOGFONTA local_40;
  
  BVar1 = SystemParametersInfoA(0x1f,0x3c,&local_40,0);
  if (BVar1 == 0) {
    pvVar3 = GetStockObject(0xd);
    FUN_004169dc(*(int **)(param_1 + 0x74),pvVar3);
  }
  else {
    pHVar2 = CreateFontIndirectA(&local_40);
    FUN_004169dc(*(int **)(param_1 + 0x74),pHVar2);
  }
  return;
}




/* ==== FUN_0044807c @ 0044807c ==== 
 * signature: undefined __register FUN_0044807c(int param_1, int param_2)
 * body: 0044807c-004480ba
 */

void FUN_0044807c(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 < 0) {
    FUN_00403a10("Cannot truncate below zero.");
  }
  while( true ) {
    iVar1 = FUN_0044814c(param_1);
    if (iVar1 <= param_2) break;
    iVar1 = FUN_0044814c(param_1);
    FUN_00448154(param_1,iVar1 + -1);
  }
  return;
}



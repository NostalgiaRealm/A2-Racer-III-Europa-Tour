
/* ==== FUN_0040305c @ 0040305c ==== 
 * signature: undefined __register FUN_0040305c(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040305c-00403070
 */

void FUN_0040305c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 in_ZF;
  
  FUN_0040302c(*param_1);
  if (!(bool)in_ZF) {
                    /* WARNING: Could not recover jumptable at 0x00403069. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1);
    return;
  }
  TStrings_vmt_00c();
  return;
}



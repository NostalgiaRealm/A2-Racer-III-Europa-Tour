
/* ==== FUN_0041e570 @ 0041e570 ==== 
 * signature: undefined __register FUN_0041e570(void)
 * body: 0041e570-0041e627
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041e570(void)

{
  uint uVar1;
  float10 fVar2;
  float10 in_stack_00000004;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined2 in_stack_00000018;
  
  if ((in_stack_00000004 != (float10)0.0) &&
     (((float10)CONCAT28(in_stack_00000018,CONCAT44(in_stack_00000014,in_stack_00000010)) !=
       (float10)0.0 || (in_stack_00000004 <= (float10)0.0)))) {
    fVar2 = in_stack_00000004;
    FUN_00402990();
    if ((fVar2 != (float10)0.0) || (_DAT_0041e62c < ABS(in_stack_00000004))) {
      log2(CONCAT28(in_stack_00000018,CONCAT44(in_stack_00000014,in_stack_00000010)));
      FUN_00402978();
    }
    else {
      uVar1 = FUN_004029b8();
      FUN_0041e530(uVar1);
    }
  }
  return;
}




/* ==== FUN_0044dc7c @ 0044dc7c ==== 
 * signature: undefined __register FUN_0044dc7c(int * param_1, char param_2, int * param_3, int param_4)
 * body: 0044dc7c-0044dcfc
 */

void FUN_0044dc7c(int *param_1,char param_2,int *param_3,int param_4)

{
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_30;
  code *pcStackY_2c;
  code *pcStackY_28;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined4 *local_c;
  int *local_8;
  
  local_c = (undefined4 *)0x0;
  if (param_2 != '\0') {
    pcStackY_28 = (code *)0x44dc95;
    param_1 = (int *)FUN_0040316c((int)param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
  }
  pcStackY_28 = (code *)0x44dca4;
  local_8 = param_3;
  FUN_00405190(param_3);
  pcStackY_2c = thunk_FUN_004034e0;
  uStackY_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_30;
  pcStackY_28 = (code *)&stack0xfffffffc;
  FUN_00402e50(param_1,'\0',extraout_ECX_00);
  FUN_00408030(*(undefined **)(param_4 + 0x24),(int *)&local_c);
  FUN_00403a90(param_1 + 2,local_c);
  FUN_00405174(param_1 + 1,local_8);
  *in_FS_OFFSET = uStackY_30;
  pcStackY_28 = FUN_0044dd04;
  pcStackY_2c = (code *)0x44dcf4;
  FUN_00403a3c((int *)&local_c);
  pcStackY_2c = (code *)0x44dcfc;
  FUN_0040515c((int *)&local_8);
  return;
}



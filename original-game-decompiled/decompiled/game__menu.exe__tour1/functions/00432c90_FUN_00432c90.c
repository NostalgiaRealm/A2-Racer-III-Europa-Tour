
/* ==== FUN_00432c90 @ 00432c90 ==== 
 * signature: undefined __register FUN_00432c90(int param_1, HIMAGELIST param_2)
 * body: 00432c90-00432cc6
 */

void FUN_00432c90(int param_1,HIMAGELIST param_2)

{
  int local_c;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0x28);
  local_c = *(int *)(param_1 + 0x24);
  ImageList_GetIconSize(param_2,&local_8,&local_c);
  *(int *)(param_1 + 0x28) = local_8;
  *(int *)(param_1 + 0x24) = local_c;
  FUN_00432bcc(param_1);
  return;
}



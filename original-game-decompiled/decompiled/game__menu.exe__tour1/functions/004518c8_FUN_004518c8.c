
/* ==== FUN_004518c8 @ 004518c8 ==== 
 * signature: undefined __register FUN_004518c8(int * param_1)
 * body: 004518c8-00451915
 */

void FUN_004518c8(int *param_1)

{
  RECT RStack_14;
  
  if ((char)param_1[0x4c] != '\0') {
    TBrush_set_Style(*(int **)(param_1[0x45] + 0x14),'\0');
    TBrush_set_Color(*(int **)(param_1[0x45] + 0x14),param_1[0x4a]);
    (**(code **)(*param_1 + 0x44))(param_1,&RStack_14);
    FUN_004176e8((int *)param_1[0x45],&RStack_14);
  }
  return;
}



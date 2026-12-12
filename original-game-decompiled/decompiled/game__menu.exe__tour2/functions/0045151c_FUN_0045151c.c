
/* ==== FUN_0045151c @ 0045151c ==== 
 * signature: undefined __register FUN_0045151c(int * param_1)
 * body: 0045151c-00451569
 */

void FUN_0045151c(int *param_1)

{
  RECT RStack_14;
  
  if ((char)param_1[0x4c] != '\0') {
    TBrush_set_Style(*(int **)(param_1[0x45] + 0x14),'\0');
    TBrush_set_Color(*(int **)(param_1[0x45] + 0x14),param_1[0x4a]);
    (**(code **)(*param_1 + 0x44))(param_1,&RStack_14);
    FUN_004176d8((int *)param_1[0x45],&RStack_14);
  }
  return;
}



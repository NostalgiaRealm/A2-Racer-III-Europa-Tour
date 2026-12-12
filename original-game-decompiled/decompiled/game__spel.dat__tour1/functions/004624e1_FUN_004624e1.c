
/* ==== FUN_004624e1 @ 004624e1 ==== 
 * signature: int __fastcall FUN_004624e1(int * param_1, int param_2)
 * body: 004624e1-004624e3
 */

/* WARNING: Instruction at (ram,0x0046250a) overlaps instruction at (ram,0x00462509)
    */

int __fastcall FUN_004624e1(int *param_1,int param_2)

{
  int *unaff_ESI;
  bool in_OF;
  int iStack00000004;
  int in_stack_00000014;
  
  if ((!in_OF) ||
     (*(char *)(param_2 + -0x5cffb9dc) = *(char *)(param_2 + -0x5cffb9dc) + (char)param_1,
     unaff_ESI = param_1, param_1[3] == 0)) {
    param_1 = unaff_ESI;
    FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
  }
  if ((in_stack_00000014 < 0) || (param_1[1] <= in_stack_00000014)) {
    iStack00000004 = param_1[1];
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(param_1[4] + in_stack_00000014) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  return in_stack_00000014 * 0xb0 + *param_1;
}



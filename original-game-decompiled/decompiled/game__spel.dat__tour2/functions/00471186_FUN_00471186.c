
/* ==== FUN_00471186 @ 00471186 ==== 
 * signature: void * __fastcall FUN_00471186(void * param_1)
 * body: 00471186-004711ac
 */

void * __fastcall FUN_00471186(void *param_1)

{
  int iVar1;
  
  if (*(FILE **)((int)param_1 + 0x50) != (FILE *)0x0) {
    iVar1 = FUN_00472a15(*(FILE **)((int)param_1 + 0x50));
    if (iVar1 == 0) {
      FUN_004711ad(param_1,0,2);
      return param_1;
    }
  }
  return (void *)0x0;
}



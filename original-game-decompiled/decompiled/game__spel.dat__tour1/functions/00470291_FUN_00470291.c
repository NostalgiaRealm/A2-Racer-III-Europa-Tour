
/* ==== FUN_00470291 @ 00470291 ==== 
 * signature: void * __fastcall FUN_00470291(void * param_1)
 * body: 00470291-004702b7
 */

void * __fastcall FUN_00470291(void *param_1)

{
  int iVar1;
  
  if (*(FILE **)((int)param_1 + 0x50) != (FILE *)0x0) {
    iVar1 = FUN_00472a15(*(FILE **)((int)param_1 + 0x50));
    if (iVar1 == 0) {
      FUN_004702b8(param_1,0,2);
      return param_1;
    }
  }
  return (void *)0x0;
}




/* ==== FUN_00470330 @ 00470330 ==== 
 * signature: undefined __fastcall FUN_00470330(void * param_1)
 * body: 00470330-0047035b
 */

void __fastcall FUN_00470330(void *param_1)

{
  char cVar1;
  
  if (((*(int *)((int)param_1 + 4) != 0) &&
      (cVar1 = *(char *)(*(int *)((int)param_1 + 4) + -1), cVar1 != '\0')) && (cVar1 != -1)) {
    FUN_00405980(param_1,*(uint *)((int)param_1 + 8),'\0');
  }
  if (*(int *)((int)param_1 + 4) != 0) {
    *(undefined1 *)(*(int *)((int)param_1 + 4) + -1) = 0xff;
  }
  return;
}



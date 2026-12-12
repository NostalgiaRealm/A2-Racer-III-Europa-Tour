
/* ==== FUN_0045c174 @ 0045c174 ==== 
 * signature: undefined FUN_0045c174(void)
 * body: 0045c174-0045c18d
 */

void FUN_0045c174(char *param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  char unaff_BH;
  int unaff_ESI;
  
  cVar2 = (char)param_1;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  pcVar1 = (char *)(param_2 + -0x3bdbffbb + (int)param_1 * 8);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  *(char *)(unaff_ESI + 0x7b0045c2) = *(char *)(unaff_ESI + 0x7b0045c2) + unaff_BH;
  return;
}



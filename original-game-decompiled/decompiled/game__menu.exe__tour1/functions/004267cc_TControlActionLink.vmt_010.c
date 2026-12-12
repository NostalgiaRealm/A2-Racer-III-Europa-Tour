
/* ==== TControlActionLink.vmt_010 @ 004267cc ==== 
 * signature: undefined TControlActionLink.vmt_010(void)
 * body: 004267cc-004267f6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TControlActionLink_vmt_010
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  char cVar2;
  
  cVar2 = (**(code **)(*param_1 + 8))();
  if (cVar2 != '\0') {
    iVar1 = param_1[4];
    *(undefined4 *)(iVar1 + 0x104) = param_4;
    *(undefined4 *)(iVar1 + 0x108) = param_5;
  }
  return;
}



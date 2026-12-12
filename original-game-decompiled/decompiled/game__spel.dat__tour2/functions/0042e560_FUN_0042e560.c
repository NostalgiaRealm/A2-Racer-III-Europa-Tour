
/* ==== FUN_0042e560 @ 0042e560 ==== 
 * signature: undefined __stdcall FUN_0042e560(void)
 * body: 0042e560-0042e5dd
 */

void FUN_0042e560(void)

{
  int unaff_retaddr;
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  switch(DAT_0048fbf8) {
  case 0:
  case 1:
  case 2:
  case 5:
    FUN_00466100(s_Pallow_pcx_0048fc4c,1,unaff_retaddr);
    pcVar3 = s_loading_lowres_pallet__s_004908dc;
    break;
  case 3:
  case 4:
    FUN_00466100(s_Palhigh_pcx_0048fc5c,1,unaff_retaddr);
    pcVar3 = s_loading_hires_pallet__s_004908f8;
    break;
  default:
    goto switchD_0042e56a_default;
  }
  FUN_00463b40((byte *)pcVar3);
switchD_0042e56a_default:
  pcVar3 = s_Locking_Pallette_00490914;
  FUN_00463b40((byte *)s_Locking_Pallette_00490914);
  iVar2 = 0;
  iVar1 = DAT_0051072c;
  FUN_00465ea0(DAT_0051072c,0,0xff,(int)pcVar3);
  FUN_00466020(DAT_0051072c,0,0xff,0x40,1,iVar1,iVar2);
  return;
}



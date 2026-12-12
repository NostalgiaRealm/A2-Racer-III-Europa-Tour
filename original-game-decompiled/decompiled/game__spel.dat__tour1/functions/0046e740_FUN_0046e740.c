
/* ==== FUN_0046e740 @ 0046e740 ==== 
 * signature: LRESULT __stdcall FUN_0046e740(HWND param_1, uint param_2, uint param_3, int param_4)
 * body: 0046e740-0046eb6c
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

LRESULT FUN_0046e740(HWND param_1,uint param_2,uint param_3,int param_4)

{
  BOOL BVar1;
  LRESULT LVar2;
  int iVar3;
  code *pcVar4;
  tagRECT local_50;
  tagPAINTSTRUCT local_40;
  
  if (param_2 < 0x114) {
    if (param_2 == 0x113) {
      FUN_0046f4f0(param_3);
      goto switchD_0046e78d_caseD_3;
    }
    if (param_2 < 0x21) {
      if (param_2 == 0x20) {
        if (((DAT_00510c24 == 0) || (iVar3 = FUN_0046d540(), iVar3 == 0)) ||
           (iVar3 = FUN_0046d370(), iVar3 == 2)) {
          SetCursor((HCURSOR)0x0);
        }
        if (DAT_00510de0 != (code *)0x0) {
          (*DAT_00510de0)(param_1,0x20,param_3,param_4);
          return 0;
        }
switchD_0046e78d_caseD_14:
        return 1;
      }
      switch(param_2) {
      case 2:
        FUN_00463b40((byte *)s__s__d____DESTROY_MESSAGE_0049f1c0);
        PostQuitMessage(0);
        break;
      case 6:
        _DAT_00510da4 = param_3 >> 0x10;
        _DAT_00510da0 = param_3 & 0xffff;
        return 0;
      case 7:
        pcVar4 = DAT_00510ddc;
        goto joined_r0x0046e863;
      case 8:
        pcVar4 = DAT_00510dd8;
        goto LAB_0046ea6b;
      case 0xf:
        pcVar4 = DAT_00510de4;
        if (DAT_00510de4 == (code *)0x0) {
          BVar1 = GetUpdateRect(param_1,&local_50,0);
          if (BVar1 == 0) {
            return 0;
          }
          BeginPaint(param_1,&local_40);
          EndPaint(param_1,&local_40);
          return 0;
        }
        goto LAB_0046e7f2;
      case 0x12:
        FUN_00463b40((byte *)s__s__d____QUIT_MESSAGE_0049f1a8);
        break;
      case 0x14:
        goto switchD_0046e78d_caseD_14;
      case 0x1c:
        _DAT_00510dac = param_3 >> 0x10;
        DAT_00510da8 = param_3 & 0xffff;
        return 0;
      }
      goto switchD_0046e78d_caseD_3;
    }
    switch(param_2) {
    case 0x2b:
      pcVar4 = DAT_00510df4;
      if (DAT_00510df4 == (code *)0x0) {
        if (*(int *)(param_4 + 0x14) != DAT_0050b77c) {
          LVar2 = FUN_0046f600(*(int *)(param_4 + 0x14),param_2,param_3,param_4);
          return LVar2;
        }
        goto switchD_0046e78d_caseD_3;
      }
      goto LAB_0046e7f2;
    case 0x2c:
      pcVar4 = DAT_00510df8;
      break;
    default:
      goto switchD_0046e78d_caseD_3;
    case 0x100:
      pcVar4 = DAT_00510de8;
      goto joined_r0x0046e989;
    case 0x102:
      pcVar4 = DAT_00510db8;
      break;
    case 0x104:
      pcVar4 = DAT_00510dc0;
      break;
    case 0x106:
      pcVar4 = DAT_00510dbc;
      goto joined_r0x0046e989;
    case 0x111:
      pcVar4 = DAT_00510db4;
joined_r0x0046e863:
      if (pcVar4 == (code *)0x0) goto switchD_0046e78d_caseD_3;
      goto LAB_0046e7f2;
    }
    goto LAB_0046ea6b;
  }
  if (0x138 < param_2) {
    if (0x30f < param_2) {
      if ((param_2 != 0x311) || (pcVar4 = DAT_00510dfc, DAT_00510dfc == (code *)0x0))
      goto switchD_0046e78d_caseD_3;
      goto LAB_0046ea7e;
    }
    if (param_2 == 0x30f) {
      if (DAT_00510e00 != (code *)0x0) {
        param_2 = 0x30f;
        pcVar4 = DAT_00510e00;
        goto LAB_0046e7f2;
      }
      goto switchD_0046e78d_caseD_3;
    }
    switch(param_2) {
    case 0x200:
      pcVar4 = DAT_00510dc4;
      break;
    case 0x201:
      pcVar4 = DAT_00510dc8;
      goto joined_r0x0046e989;
    case 0x202:
      pcVar4 = DAT_00510dcc;
      break;
    default:
      goto switchD_0046e78d_caseD_3;
    case 0x204:
      pcVar4 = DAT_00510dd0;
      goto joined_r0x0046e989;
    case 0x205:
      pcVar4 = DAT_00510dd4;
    }
    goto LAB_0046ea6b;
  }
  if (param_2 == 0x138) {
    if (DAT_00510e1c != (code *)0x0) {
      (*DAT_00510e1c)(param_1,0x138,param_3,param_4);
      return 0;
    }
    goto switchD_0046e78d_caseD_3;
  }
  switch(param_2) {
  case 0x116:
    pcVar4 = DAT_00510dec;
    goto joined_r0x0046e989;
  default:
    goto switchD_0046e78d_caseD_3;
  case 0x11f:
    pcVar4 = DAT_00510df0;
    break;
  case 0x132:
    if (DAT_00510e14 != (code *)0x0) {
      (*DAT_00510e14)(param_1,param_2,param_3,param_4);
      return 0;
    }
    goto switchD_0046e78d_caseD_3;
  case 0x133:
    pcVar4 = DAT_00510e0c;
    goto joined_r0x0046e989;
  case 0x134:
    pcVar4 = DAT_00510e10;
    break;
  case 0x135:
    pcVar4 = DAT_00510e04;
joined_r0x0046e989:
    if (pcVar4 != (code *)0x0) {
LAB_0046e7f2:
      (*pcVar4)(param_1,param_2,param_3,param_4);
      return 0;
    }
    goto switchD_0046e78d_caseD_3;
  case 0x136:
    pcVar4 = DAT_00510e08;
    break;
  case 0x137:
    pcVar4 = DAT_00510e18;
  }
LAB_0046ea6b:
  if (pcVar4 != (code *)0x0) {
LAB_0046ea7e:
    (*pcVar4)(param_1,param_2,param_3,param_4);
    return 0;
  }
switchD_0046e78d_caseD_3:
  LVar2 = DefWindowProcA(param_1,param_2,param_3,param_4);
  return LVar2;
}



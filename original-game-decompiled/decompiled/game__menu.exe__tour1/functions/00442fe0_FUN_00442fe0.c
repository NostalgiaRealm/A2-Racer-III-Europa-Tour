
/* ==== FUN_00442fe0 @ 00442fe0 ==== 
 * signature: undefined FUN_00442fe0(void)
 * body: 00442fe0-00443088;004430c1-00443648;0044365e-00443664
 */

/* WARNING: Heritage AFTER dead removal. Example location: EAX : 0x0044340b */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Exceeded maximum restarts with more pending */

void FUN_00442fe0(int param_1,int *param_2)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  LRESULT LVar4;
  HMODULE pHVar5;
  FARPROC pFVar6;
  DWORD DVar7;
  undefined4 uVar8;
  HWND pHVar9;
  BOOL BVar10;
  HWND hWnd;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  int iVar11;
  int iVar12;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar13;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = &stack0xfffffffc;
  puVar13 = &stack0xfffffffc;
  puStack_20 = &DAT_00443649;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  param_2[3] = 0;
  iVar11 = *(int *)(*(int *)(param_1 + 0x90) + 8);
  if (-1 < iVar11 + -1) {
    iVar12 = 0;
    puStack_1c = &stack0xfffffffc;
    do {
      puVar3 = (undefined4 *)FUN_0040f128(*(int **)(param_1 + 0x90),iVar12);
      (*(code *)*puVar3)(puVar3[1],param_2);
      if ((char)puVar3 != '\0') {
        *in_FS_OFFSET = uStack_24;
        return;
      }
      iVar12 = iVar12 + 1;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  FUN_00442f08(param_1,param_2);
  iVar11 = *param_2;
  if (iVar11 < 0x113) {
    if (iVar11 == 0x112) {
      if ((param_2[1] & 0xfff0U) == 0xf020) {
        FUN_004436a8(param_1);
      }
      else if ((param_2[1] & 0xfff0U) == 0xf120) {
        FUN_004436f0(param_1);
      }
      else {
        FUN_00442f58();
      }
      goto LAB_0044363f;
    }
    if (iVar11 < 0x16) {
      if (iVar11 == 0x15) {
        if (((DAT_004767bc != 0) && (DAT_004767bc != -1)) && (DAT_004767d8 != (code *)0x0)) {
          (*DAT_004767d8)();
        }
        goto LAB_0044363f;
      }
      switch(iVar11) {
      case 7:
        PostMessageA(*(HWND *)(param_1 + 0x24),0xb01a,0,0);
        FUN_00442f58();
        break;
      default:
        goto switchD_00443082_caseD_1;
      case 10:
        if (param_2[1] == 0) {
          FUN_00442f58();
          if (*(int *)(param_1 + 0x94) == 0) {
            uVar8 = FUN_0043aa8c(*(undefined4 *)(param_1 + 0x24));
            *(undefined4 *)(param_1 + 0x94) = uVar8;
          }
          FUN_00442e74(param_1);
        }
        else {
          FUN_00442e7c(param_1,extraout_EDX,extraout_ECX);
          if (*(undefined4 **)(param_1 + 0x94) != (undefined4 *)0x0) {
            FUN_0043ab40(*(undefined4 **)(param_1 + 0x94));
            *(undefined4 *)(param_1 + 0x94) = 0;
          }
          FUN_00442f58();
        }
        break;
      case 0xf:
        BVar10 = IsIconic(*(HWND *)(param_1 + 0x24));
        if (BVar10 == 0) {
          FUN_00442f58();
        }
        else {
          FUN_00442f94();
        }
        break;
      case 0x10:
        if (*(int **)(param_1 + 0x30) != (int *)0x0) {
          FUN_00440470(*(int **)(param_1 + 0x30),extraout_EDX,extraout_ECX);
        }
        break;
      case 0x14:
        *param_2 = 0x27;
        FUN_00442f58();
      }
      goto LAB_0044363f;
    }
    if (iVar11 < 0x1d) {
      if (iVar11 == 0x1c) {
        FUN_00442f58();
        *(bool *)(param_1 + 0x85) = param_2[1] != 0;
        if (param_2[1] == 0) {
          FUN_00442e6c(param_1);
          PostMessageA(*(HWND *)(param_1 + 0x24),0xb001,0,0);
        }
        else {
          FUN_00442e7c(param_1,param_1,puVar13);
          PostMessageA(*(HWND *)(param_1 + 0x24),0xb000,0,0);
        }
        goto LAB_0044363f;
      }
      if (iVar11 == 0x16) {
        if (param_2[1] != 0) {
          FUN_004038f0();
        }
        goto LAB_0044363f;
      }
      if (iVar11 == 0x1a) {
        FUN_004314ec(*(int *)PTR_DAT_00475064,param_2[1]);
        FUN_00442f58();
        goto LAB_0044363f;
      }
    }
    else {
      if (iVar11 == 0x37) {
        iVar11 = FUN_0044368c(param_1);
        param_2[3] = iVar11;
        goto LAB_0044363f;
      }
      if (iVar11 == 0x4a) {
        if ((*(int *)param_2[2] == -0x21acbbac) && (*(char *)(param_1 + 0x86) != '\0')) {
          if (*(int *)(param_1 + 0x88) == 0) {
            pHVar5 = LoadLibraryA("vcltest3.dll");
            *(HMODULE *)(param_1 + 0x88) = pHVar5;
            if (pHVar5 == (HMODULE)0x0) {
              DVar7 = GetLastError();
              param_2[3] = DVar7;
              *(undefined4 *)(param_1 + 0x88) = 0;
            }
            else {
              param_2[3] = 0;
              pFVar6 = GetProcAddress(*(HMODULE *)(param_1 + 0x88),"RegisterAutomation");
              if (pFVar6 != (FARPROC)0x0) {
                (*pFVar6)(pFVar6,param_2);
              }
            }
          }
          else {
            param_2[3] = 0;
          }
        }
        goto LAB_0044363f;
      }
    }
  }
  else if (iVar11 < 0xb01b) {
    if (iVar11 == 0xb01a) {
      BVar10 = IsIconic(*(HWND *)(param_1 + 0x24));
      if (((BVar10 == 0) && (pHVar9 = GetFocus(), pHVar9 == *(HWND *)(param_1 + 0x24))) &&
         (pHVar9 = (HWND)FUN_0043abdc(0), pHVar9 != (HWND)0x0)) {
        SetFocus(pHVar9);
      }
      goto LAB_0044363f;
    }
    if (iVar11 < 0xb002) {
      if (iVar11 == 0xb001) {
        if (*(short *)(param_1 + 0xf2) != 0) {
          (**(code **)(param_1 + 0xf0))(*(undefined4 *)(param_1 + 0xf4),param_1);
        }
        goto LAB_0044363f;
      }
      if (iVar11 - 0x132U < 7) {
        LVar4 = SendMessageA((HWND)param_2[2],iVar11 + 0xbc00,param_2[1],(LPARAM)param_2[2]);
        param_2[3] = LVar4;
        goto LAB_0044363f;
      }
      if (iVar11 - 0x132U == 0xaece) {
        if (*(short *)(param_1 + 0xfa) != 0) {
          (**(code **)(param_1 + 0xf8))(*(undefined4 *)(param_1 + 0xfc),param_1);
        }
        goto LAB_0044363f;
      }
    }
    else {
      if (iVar11 == 0xb016) {
        uVar8 = FUN_004439c0(param_1,param_2,extraout_ECX);
        if ((char)uVar8 != '\0') {
          param_2[3] = 1;
        }
        goto LAB_0044363f;
      }
      if (iVar11 == 0xb017) {
        piVar1 = *(int **)(param_1 + 0x30);
        if ((piVar1 != (int *)0x0) && (iVar11 = FUN_0042d24c(piVar1), iVar11 != 0)) {
          pHVar9 = (HWND)FUN_0042d24c(piVar1);
          BVar10 = IsWindowEnabled(pHVar9);
          if (BVar10 != 0) {
            pHVar9 = (HWND)FUN_0042d24c(piVar1);
            BVar10 = IsWindowVisible(pHVar9);
            if (BVar10 != 0) {
              DAT_004748b0 = 0;
              pHVar9 = GetFocus();
              hWnd = (HWND)FUN_0042d24c(piVar1);
              SetFocus(hWnd);
              FUN_00428524((int)piVar1,0x112,param_2[1],param_2[2]);
              SetFocus(pHVar9);
              DAT_004748b0 = 1;
              param_2[3] = 1;
            }
          }
        }
        goto LAB_0044363f;
      }
    }
  }
  else {
    if (iVar11 == 0xb01f) {
      FUN_00443fe0(param_1,*(ushort *)(param_2 + 1),param_2[2]);
      goto LAB_0044363f;
    }
    if (iVar11 == 0xb020) {
      if (param_2[1] == 0) {
        FUN_00443ae8(param_1,extraout_EDX,extraout_ECX,*(undefined4 *)param_2[2],
                     ((undefined4 *)param_2[2])[1]);
      }
      else {
        FUN_00443b44(param_1,extraout_EDX,extraout_ECX,*(int *)param_2[2],((int *)param_2[2])[1]);
      }
      goto LAB_0044363f;
    }
    if (iVar11 == 0xb031) {
      if (param_2[1] == 1) {
        param_2[3] = *(int *)(param_1 + 0x98);
      }
      else {
        *(int *)(param_1 + 0x98) = param_2[2];
      }
      goto LAB_0044363f;
    }
    if (iVar11 - 0xb03fU < 2) {
      bVar2 = FUN_00444c94(param_1,iVar11,(int *)param_2[2]);
      param_2[3] = bVar2 & 0x7f;
      goto LAB_0044363f;
    }
  }
switchD_00443082_caseD_1:
  FUN_00442f58();
LAB_0044363f:
  *in_FS_OFFSET = uStack_24;
  return;
}



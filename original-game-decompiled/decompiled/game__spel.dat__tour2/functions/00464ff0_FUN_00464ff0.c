
/* ==== FUN_00464ff0 @ 00464ff0 ==== 
 * signature: undefined4 __cdecl FUN_00464ff0(HINSTANCE param_1, int param_2, LPCSTR param_3, LPCSTR param_4)
 * body: 00464ff0-004652e4
 */

undefined4 __cdecl FUN_00464ff0(HINSTANCE param_1,int param_2,LPCSTR param_3,LPCSTR param_4)

{
  int iVar1;
  int nWidth;
  int *piVar2;
  HWND hWndParent;
  HMENU hMenu;
  LPVOID lpParam;
  int local_2c;
  WNDCLASSA local_28;
  
  FUN_004734dc(&local_2c);
  FUN_00471e97(local_2c);
  if (DAT_0050b7a0 == 0) {
    local_28.style = 3;
    local_28.lpfnWndProc = FUN_0046e740;
    local_28.cbClsExtra = 0;
    local_28.cbWndExtra = 0;
    local_28.hInstance = param_1;
    local_28.hIcon = LoadIconA(param_1,(LPCSTR)0x7f00);
    local_28.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_28.hbrBackground = (HBRUSH)0x0;
    local_28.lpszMenuName = (LPCSTR)0x0;
    local_28.lpszClassName = param_3;
    RegisterClassA(&local_28);
    FUN_00463b40((byte *)s_____init_xvgalib_______version___0049c920);
    lpParam = (LPVOID)0x0;
    hMenu = (HMENU)0x0;
    hWndParent = (HWND)0x0;
    iVar1 = GetSystemMetrics(1);
    nWidth = GetSystemMetrics(0);
    DAT_0050b77c = CreateWindowExA(0x40000,param_3,param_4,0x80000000,0,0,nWidth,iVar1,hWndParent,
                                   hMenu,param_1,lpParam);
    if (DAT_0050b77c == (HWND)0x0) {
      FUN_00463b40((byte *)s_failure_to_make_window_0049c908);
      return 0;
    }
    FUN_00463b40((byte *)s_window_defined_0049c8f8);
    ShowWindow(DAT_0050b77c,param_2);
    UpdateWindow(DAT_0050b77c);
    DAT_0050b7a0 = 1;
  }
  FUN_00463b40((byte *)s_starting_direct_draw_driver_sear_0049c8d4);
  FUN_0046c840();
  FUN_00463b40((byte *)s_Finished_search_0049c8c0);
  if (DAT_0050b7a4 == 0) {
    FUN_00463b40((byte *)s_create_direct_draw_object_0049c8a4);
    iVar1 = FUN_0046c860(DAT_0049bab4);
    iVar1 = DirectDrawCreate(iVar1,&DAT_0050b764,0);
    if (iVar1 != 0) {
      FUN_00463f40(iVar1);
      FUN_00463cf0((byte *)s__s__d____could_not_create_dd_obj_0049c878);
    }
    DAT_0050b7a4 = 1;
  }
  if (DAT_0050b7b4 == 0) {
    FUN_00463b40((byte *)s_set_cooperative_level_0049c860);
    iVar1 = (**(code **)(*DAT_0050b764 + 0x50))(DAT_0050b764,DAT_0050b77c,DAT_0049baac);
    if (iVar1 != 0) {
      FUN_00463f40(iVar1);
      FUN_00463cf0((byte *)s__s__d____could_not_set_cooperati_0049c830);
    }
    DAT_0050b7b4 = 1;
  }
  iVar1 = (**(code **)*DAT_0050b764)(DAT_0050b764,&DAT_004823d0,&DAT_0050b76c);
  if (iVar1 != 0) {
    FUN_00463f40(iVar1);
    FUN_00463cf0((byte *)s__s__d____could_not_query_interfa_0049c7fc);
  }
  FUN_0046c9c0();
  iVar1 = FUN_0046ca20(DAT_0049ba9c);
  if (iVar1 == 0) {
    FUN_00463b40((byte *)s_could_not_find_mode_0049c7e4);
  }
  FUN_00463b40((byte *)s_set_display_mode__dx_dx_d_0049c7c8);
  piVar2 = DAT_0050b76c;
  iVar1 = (**(code **)(*DAT_0050b76c + 0x54))
                    (DAT_0050b76c,DAT_0049baa0,DAT_0049baa4,DAT_0049baa8,0,0);
  if (iVar1 != 0) {
    FUN_00463f40(iVar1);
    FUN_00463cf0((byte *)s__s__d____could_not_set_display_m_0049c79c);
  }
  FUN_00469470(0,0,DAT_0049baa0,DAT_0049baa4,(int)piVar2);
  FUN_00464ae0();
  FUN_00463b40((byte *)s_screen_update_0049c78c);
  FUN_00464890();
  FUN_00463b40((byte *)s_init_input_0049c780);
  FUN_00463b40((byte *)s_system_info_0049c770);
  FUN_0046c320();
  return 1;
}



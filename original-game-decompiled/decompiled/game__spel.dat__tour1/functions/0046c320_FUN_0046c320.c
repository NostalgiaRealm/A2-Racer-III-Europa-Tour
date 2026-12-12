
/* ==== FUN_0046c320 @ 0046c320 ==== 
 * signature: undefined4 __stdcall FUN_0046c320(void)
 * body: 0046c320-0046c4ed
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0046c320(void)

{
  BOOL BVar1;
  int iVar2;
  char *pcVar3;
  DWORD local_48;
  _MEMORYSTATUS local_44;
  _SYSTEM_INFO local_24;
  
  FUN_00463b40((byte *)s_Getting_system_information_0049e5a4);
  local_48 = 0x27;
  BVar1 = GetComputerNameA(&DAT_00510b64,&local_48);
  if (BVar1 != 0) {
    FUN_00463b40((byte *)s_Computername____s_0049e590);
  }
  local_48 = 0x27;
  BVar1 = GetUserNameA(&DAT_00510b94,&local_48);
  if (BVar1 != 0) {
    FUN_00463b40((byte *)s_Username____s_0049e580);
  }
  FUN_0046c190(0x1b);
  GlobalMemoryStatus(&local_44);
  DAT_00510bd4 = local_44.dwTotalPhys;
  DAT_00510bdc = local_44.dwMemoryLoad;
  DAT_00510bd8 = local_44.dwAvailPhys;
  FUN_00463b40((byte *)s_Total_Physical_Memory____d_Kb_0049e55c);
  FUN_00463b40((byte *)s_Available_Physical_Memory____d_K_0049e538);
  FUN_00463b40((byte *)s_Memory_Load__of_total_____d_0049e518);
  GetSystemInfo(&local_24);
  _DAT_00510bd0 = local_24.dwProcessorType;
  if (local_24.dwProcessorType == 0x182) {
    pcVar3 = s_386_processor_installed_0049e4a0;
  }
  else if (local_24.dwProcessorType == 0x1e6) {
    pcVar3 = s_486_processor_installed_0049e4bc;
  }
  else if (local_24.dwProcessorType == 0x24a) {
    pcVar3 = s_Pentium_processor_installed_0049e4d8;
  }
  else {
    pcVar3 = s_Unknown_processor_installed_0049e4f8;
  }
  FUN_00463b40((byte *)pcVar3);
  iVar2 = GetSystemMetrics(0x43);
  if (iVar2 == 0) {
    _DAT_00510bcc = 0;
    pcVar3 = s_Startup___Normal_Boot_0049e444;
  }
  else if (iVar2 == 1) {
    _DAT_00510bcc = 1;
    pcVar3 = s_Startup___Safe_Mode_Boot_0049e45c;
  }
  else {
    if (iVar2 != 2) goto LAB_0046c495;
    _DAT_00510bcc = 1;
    pcVar3 = s_Startup___Safe_Mode_Boot_With_Ne_0049e478;
  }
  FUN_00463b40((byte *)pcVar3);
LAB_0046c495:
  iVar2 = GetSystemMetrics(0x13);
  if (iVar2 != 0) {
    FUN_00463b40((byte *)s_Mouse_is_present_0049e430);
    _DAT_00510bc0 = 1;
  }
  iVar2 = GetSystemMetrics(0x3f);
  if (iVar2 != 0) {
    FUN_00463b40((byte *)s_Network_is_present_0049e41c);
    _DAT_00510bc4 = 1;
  }
  iVar2 = GetSystemMetrics(0x49);
  if (iVar2 != 0) {
    FUN_00463b40((byte *)s_Windows_95_thinks_this_is_a_slow_0049e3f0);
    _DAT_00510bc8 = 1;
  }
  return 0;
}



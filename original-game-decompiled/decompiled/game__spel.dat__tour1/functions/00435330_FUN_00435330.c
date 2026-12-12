
/* ==== FUN_00435330 @ 00435330 ==== 
 * signature: undefined4 __cdecl FUN_00435330(int param_1)
 * body: 00435330-004355c6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00435330(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 auStack_24 [9];
  
  iVar1 = FUN_0040b480(DAT_0050ae28);
  if (iVar1 != -1) {
    (&DAT_004a3be4)[iVar1 * 0xd] = 3;
    *(undefined4 *)(&DAT_004a3c00 + iVar1 * 0x34) = 0x40000000;
    *(undefined4 *)(DAT_004e40e0 + 0x40 + DAT_0050ae28 * 0xc4) = 0;
  }
  iVar2 = FUN_0040b480(DAT_0050ae2c);
  iVar1 = DAT_004e40e0;
  if (iVar2 != -1) {
    (&DAT_004a3be4)[iVar2 * 0xd] = 3;
    *(undefined4 *)(&DAT_004a3c00 + iVar2 * 0x34) = 0x40000000;
    *(undefined4 *)(iVar1 + 0x40 + DAT_0050ae2c * 0xc4) = 0;
  }
  iVar2 = FUN_004064c0(DAT_0050ae28);
  iVar1 = DAT_0050ae2c;
  if ((iVar2 != -1) && (DAT_0050ae2c == DAT_004da8a0)) {
    *(float *)(&DAT_004a27b0 + iVar2 * 0xa8) = _DAT_0050ae48 * 0.0001;
  }
  iVar1 = FUN_004064c0(iVar1);
  if ((iVar1 != -1) && (DAT_0050ae28 == DAT_004da8a0)) {
    *(float *)(&DAT_004a27b0 + iVar1 * 0xa8) = _DAT_0050ae48 * 0.0001;
  }
  FUN_00463b40((byte *)s_Entering__>_mesh_damage_collisio_004935e8);
  if (DAT_0050ae20 == 0) {
    FUN_00463cf0((byte *)s__s__d___collision_not_active_err_0049363c);
  }
  if (DAT_0050ae24 == 0) {
    FUN_00463b40((byte *)s_World_type_collision__0049373c);
    pcVar3 = s_Handling_damage_for_object__d__00493754;
    FUN_00463b40((byte *)s_Handling_damage_for_object__d__00493754);
    FUN_00434a40(param_1,7.409304e-39,(float)pcVar3);
    FUN_00463b40((byte *)s_Passing_control_to_player_car_co_00493774);
    if (DAT_0050ae28 != DAT_004da8a0) goto LAB_004355b0;
  }
  else {
    if (DAT_0050ae24 != 1) goto LAB_004355b0;
    FUN_00463b40((byte *)s_Object_type_collision__00493660);
    FUN_00463b40((byte *)s_Struct_object1____d__Struct_obje_00493678);
    if (*(code **)(DAT_004e40e0 + 0x54 + DAT_0050ae28 * 0xc4) == FUN_00435330) {
      pcVar3 = s_Handling_damage_for_object1___d__004936a4;
      FUN_00463b40((byte *)s_Handling_damage_for_object1___d__004936a4);
      FUN_00434a40(DAT_0050ae28,7.409304e-39,(float)pcVar3);
    }
    if (*(code **)(DAT_004e40e0 + 0x54 + DAT_0050ae2c * 0xc4) == FUN_00435330) {
      FUN_00463b40((byte *)s_Object2_has_collision_function___004936c8);
      FUN_00434f60(auStack_24,&DAT_0050ae20);
      pcVar3 = s_Handling_damage_for_object2___d__004936ec;
      FUN_00463b40((byte *)s_Handling_damage_for_object2___d__004936ec);
      FUN_00434a40(DAT_0050ae2c,(float)auStack_24,(float)pcVar3);
    }
    FUN_00463b40((byte *)s_Passing_control_to_player_car_co_00493710);
    if ((DAT_0050ae28 != DAT_004da8a0) && (DAT_0050ae2c != DAT_004da8a0)) goto LAB_004355b0;
  }
  FUN_004357e0(DAT_004da8a0);
LAB_004355b0:
  FUN_00463b40((byte *)s_Returning__004937a0);
  return 1;
}



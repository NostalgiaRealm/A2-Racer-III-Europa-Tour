
/* ==== FUN_0040a190 @ 0040a190 ==== 
 * signature: undefined __cdecl FUN_0040a190(float param_1)
 * body: 0040a190-0040a310
 */

void __cdecl FUN_0040a190(float param_1)

{
  if ((DAT_004da480 != 0) && (DAT_004da45c != 0)) {
    if ((int)param_1 < 0) {
      FUN_00463cf0((byte *)s___s___d__Illegal_entry_in_FSM_Ta_00487d8c);
    }
    switch(*(undefined4 *)(&DAT_004a2764 + (int)param_1 * 0xa8)) {
    case 0:
    case 1:
      FUN_00410400(param_1);
      break;
    case 2:
      FUN_0040ebb0((int)param_1);
      break;
    case 3:
      FUN_0040eba0(param_1);
      break;
    case 4:
      FUN_0040edc0((int)param_1);
      break;
    case 5:
      FUN_004054d0((int)param_1);
      break;
    case 6:
      FUN_004055a0((int)param_1);
      break;
    case 7:
      FUN_0040f0e0((int)param_1);
      break;
    case 8:
      FUN_00405260((int)param_1);
      return;
    case 9:
      FUN_0040ec90((int)param_1);
      break;
    case 10:
      FUN_00410480(param_1);
      break;
    case 0xb:
      FUN_0040efc0(param_1);
      break;
    default:
      FUN_00463cf0((byte *)s_Illegal_state__Function__HandleA_00487db0);
      break;
    case 0xe:
      FUN_0040f610(param_1);
      break;
    case 0xf:
      FUN_00405140(param_1);
      break;
    case 0x10:
      FUN_0040f180(param_1);
      break;
    case 0x11:
      FUN_0040f3c0(param_1);
      break;
    case 0x12:
      FUN_0040f830((int)param_1);
      break;
    case 0x13:
      FUN_0040f8c0((int)param_1);
      break;
    case 0x14:
      FUN_00410570(param_1);
      break;
    case 0x15:
      FUN_00410600(param_1);
      break;
    case 0x16:
    case 0x17:
      FUN_004107a0(param_1);
      break;
    case 0x18:
      FUN_00405000(param_1);
      break;
    case 0x19:
      FUN_00405160(param_1);
      break;
    case 0x1a:
      FUN_004053d0((int)param_1);
      if ((&DAT_004a2760)[(int)param_1 * 0x2a] == -1) {
        return;
      }
    }
    if (-1 < (int)(&DAT_004a2760)[(int)param_1 * 0x2a]) {
      FUN_0040d970((int)param_1);
    }
    if ((int)param_1 < 6) {
      FUN_0040a030((int)param_1);
      return;
    }
    FUN_0040a0d0((int)param_1);
  }
  return;
}



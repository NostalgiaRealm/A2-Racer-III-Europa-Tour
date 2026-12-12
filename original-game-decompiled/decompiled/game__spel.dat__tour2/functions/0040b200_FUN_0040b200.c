
/* ==== FUN_0040b200 @ 0040b200 ==== 
 * signature: float10 __cdecl FUN_0040b200(undefined4 param_1, byte param_2)
 * body: 0040b200-0040b306
 */

float10 __cdecl FUN_0040b200(undefined4 param_1,byte param_2)

{
  switch(param_1) {
  case 4:
    if ((param_2 & 4) != 0) {
      return (float10)DAT_004a3bc4 - (float10)5.0;
    }
    if ((param_2 & 8) != 0) {
      return (float10)DAT_004a3bc4 + (float10)5.0;
    }
    if ((param_2 & 0x10) == 0) {
      return (float10)DAT_004a3bc4;
    }
    goto LAB_0040b241;
  case 5:
    if ((param_2 & 4) != 0) {
      return (float10)DAT_004a3bc8 - (float10)10.0;
    }
    if ((param_2 & 8) != 0) {
      return (float10)DAT_004a3bc8 + (float10)10.0;
    }
    break;
  case 6:
    if ((param_2 & 4) != 0) {
      return (float10)DAT_004a3bcc - (float10)15.0;
    }
    if ((param_2 & 8) != 0) {
      return (float10)DAT_004a3bcc + (float10)15.0;
    }
    if ((param_2 & 0x10) != 0) {
      return (float10)DAT_004a3bcc + (float10)35.0;
    }
LAB_0040b241:
    return (float10)DAT_004a3bcc;
  default:
    if ((param_2 & 4) != 0) {
      return (float10)DAT_004a3bc4 - (float10)5.0;
    }
    if (((param_2 & 8) == 0) && ((param_2 & 0x10) != 0)) {
      return (float10)DAT_004a3bcc + (float10)20.0;
    }
    goto LAB_0040b300;
  case 8:
    if ((param_2 & 4) != 0) {
      return (float10)DAT_004a3bc4 - (float10)5.0;
    }
    if ((param_2 & 8) != 0) goto LAB_0040b300;
  }
  if ((param_2 & 0x10) != 0) {
    return (float10)DAT_004a3bcc + (float10)20.0;
  }
LAB_0040b300:
  return (float10)DAT_004a3bc8;
}



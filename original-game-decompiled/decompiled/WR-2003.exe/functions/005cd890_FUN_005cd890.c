
/* ==== FUN_005cd890 @ 005cd890 ==== 
 * signature: undefined FUN_005cd890(void)
 * body: 005cd890-005cd90a
 */

undefined4 __thiscall FUN_005cd890(int param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    if (((*(byte *)(*(int *)(param_1 + 0xf0) + 0x144) & 1) != 0) &&
       ((*(byte *)(*(int *)(param_1 + 0xf0) + 0x148) & 1) != 0)) {
      return 2;
    }
    break;
  case 1:
    if (((*(byte *)(*(int *)(param_1 + 0xf0) + 0x144) & 0x40) != 0) &&
       ((*(byte *)(*(int *)(param_1 + 0xf0) + 0x148) & 0x80) != 0)) {
      return 2;
    }
    break;
  case 2:
    if (((*(byte *)(*(int *)(param_1 + 0xf0) + 0x144) & 2) != 0) &&
       ((*(byte *)(*(int *)(param_1 + 0xf0) + 0x148) & 4) != 0)) {
      return 2;
    }
    break;
  case 4:
    if (*(char *)(param_1 + 0x1f98) != '\0') {
      return 2;
    }
  }
  return 0;
}



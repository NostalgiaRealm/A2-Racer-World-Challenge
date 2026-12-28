
/* ==== FUN_004c4f50 @ 004c4f50 ==== 
 * signature: undefined FUN_004c4f50(void)
 * body: 004c4f50-004c5045
 */

void __thiscall FUN_004c4f50(int param_1,undefined4 param_2)

{
  if (((*(char *)(param_1 + 4) != '\0') && (*(char *)(param_1 + 0xd4) != '\0')) &&
     (*(char *)(param_1 + 0xd5) == '\0')) {
    if (*(int *)(param_1 + 0xec) != 0) {
      FUN_004af170(param_2);
    }
    if (*(char *)(param_1 + 0xd9) != '\0') {
      FUN_004af170(param_2);
      FUN_004af170(param_2);
    }
    if ((*(char *)(param_1 + 0xda) != '\0') && (*(char *)(param_1 + 0x34) != '\0')) {
      FUN_004b2280(param_2);
    }
    if (((*(char *)(param_1 + 0xd7) == '\0') && (*(char *)(param_1 + 0xdb) != '\0')) &&
       (*(char *)(param_1 + 0x7c) != '\0')) {
      FUN_004af170(param_2);
    }
    if (*(char *)(param_1 + 0xdc) != '\0') {
      (**(code **)(*(int *)(param_1 + 0x9c) + 0xc))(param_2);
    }
    if (*(char *)(param_1 + 0xde) != '\0') {
      (**(code **)(*(int *)(param_1 + 0xa8) + 0xc))(param_2);
    }
    if ((*(char *)(param_1 + 0xd6) == '\0') && (*(char *)(param_1 + 0xdf) != '\0')) {
      (**(code **)(*(int *)(param_1 + 0xc0) + 0xc))(param_2);
    }
  }
  return;
}



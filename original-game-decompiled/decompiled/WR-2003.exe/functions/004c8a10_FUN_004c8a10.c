
/* ==== FUN_004c8a10 @ 004c8a10 ==== 
 * signature: undefined FUN_004c8a10(void)
 * body: 004c8a10-004c8b23
 */

void __thiscall FUN_004c8a10(int param_1,undefined4 *param_2)

{
  if (((*(char *)(param_1 + 4) != '\0') && (*(char *)(param_1 + 0xd4) != '\0')) &&
     (*(char *)(param_1 + 0xd5) == '\0')) {
    *(undefined4 *)(param_1 + 0xf4) = *param_2;
    *(undefined4 *)(param_1 + 0xf8) = param_2[1];
    *(undefined4 *)(param_1 + 0xfc) = param_2[2];
    if (*(int *)(param_1 + 0xec) != 0) {
      FUN_004b1d20(param_2);
    }
    if (*(int *)(param_1 + 0xec) != 0) {
      FUN_004b1d20(param_2);
    }
    if (*(char *)(param_1 + 0xd9) != '\0') {
      FUN_004b1d20(param_2);
      FUN_004b1d20(param_2);
    }
    if ((*(char *)(param_1 + 0xda) != '\0') && (*(char *)(param_1 + 0x34) != '\0')) {
      FUN_004b5270(param_2);
    }
    if (((*(char *)(param_1 + 0xd7) == '\0') && (*(char *)(param_1 + 0xdb) != '\0')) &&
       (*(char *)(param_1 + 0x7c) != '\0')) {
      FUN_004b1d20(param_2);
    }
    (**(code **)(*(int *)(param_1 + 0x9c) + 8))(param_2);
    if (*(char *)(param_1 + 0xde) != '\0') {
      (**(code **)(*(int *)(param_1 + 0xa8) + 8))(param_2);
    }
    if ((*(char *)(param_1 + 0xd6) == '\0') && (*(char *)(param_1 + 0xdf) != '\0')) {
      (**(code **)(*(int *)(param_1 + 0xc0) + 8))(param_2);
    }
  }
  return;
}



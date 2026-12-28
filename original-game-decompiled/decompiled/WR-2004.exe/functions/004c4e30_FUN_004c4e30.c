
/* ==== FUN_004c4e30 @ 004c4e30 ==== 
 * signature: undefined FUN_004c4e30(void)
 * body: 004c4e30-004c4f43
 */

void __thiscall FUN_004c4e30(int param_1,undefined4 *param_2)

{
  if (((*(char *)(param_1 + 4) != '\0') && (*(char *)(param_1 + 0xd4) != '\0')) &&
     (*(char *)(param_1 + 0xd5) == '\0')) {
    *(undefined4 *)(param_1 + 0xf4) = *param_2;
    *(undefined4 *)(param_1 + 0xf8) = param_2[1];
    *(undefined4 *)(param_1 + 0xfc) = param_2[2];
    if (*(int *)(param_1 + 0xec) != 0) {
      FUN_004af140(param_2);
    }
    if (*(int *)(param_1 + 0xec) != 0) {
      FUN_004af140(param_2);
    }
    if (*(char *)(param_1 + 0xd9) != '\0') {
      FUN_004af140(param_2);
      FUN_004af140(param_2);
    }
    if ((*(char *)(param_1 + 0xda) != '\0') && (*(char *)(param_1 + 0x34) != '\0')) {
      FUN_004b2210(param_2);
    }
    if (((*(char *)(param_1 + 0xd7) == '\0') && (*(char *)(param_1 + 0xdb) != '\0')) &&
       (*(char *)(param_1 + 0x7c) != '\0')) {
      FUN_004af140(param_2);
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




/* ==== FUN_005c2190 @ 005c2190 ==== 
 * signature: undefined FUN_005c2190(void)
 * body: 005c2190-005c2206
 */

undefined4 __thiscall FUN_005c2190(int param_1,undefined4 param_2)

{
  byte bVar1;
  
  switch(param_2) {
  case 0:
    if ((*(byte *)(*(int *)(param_1 + 0xf0) + 0x144) & 1) == 0) {
      return 0;
    }
    bVar1 = *(byte *)(*(int *)(param_1 + 0xf0) + 0x148) & 1;
    goto LAB_005c2200;
  case 1:
    if (((*(byte *)(*(int *)(param_1 + 0xf0) + 0x144) & 0x40) != 0) &&
       (*(char *)(*(int *)(param_1 + 0xf0) + 0x148) < '\0')) {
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
    bVar1 = *(byte *)(param_1 + 0x1f98);
LAB_005c2200:
    if (bVar1 != 0) {
      return 2;
    }
  }
  return 0;
}



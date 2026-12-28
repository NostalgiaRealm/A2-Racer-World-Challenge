
/* ==== FUN_005118f0 @ 005118f0 ==== 
 * signature: undefined FUN_005118f0(void)
 * body: 005118f0-00511a75
 */

void __thiscall FUN_005118f0(int param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (DAT_0064a1ac != '\0') {
    if (((0.0 < *(float *)(param_1 + 0xa0)) && (*(int *)(param_1 + 0xdc) != -0x40800000)) &&
       (*(float *)(param_1 + 0xa0) < *param_2 - *(float *)(param_1 + 0xdc))) {
      FUN_00512040();
    }
    if (((0.0 < *(float *)(param_1 + 0xa4)) && (*(int *)(param_1 + 0xe0) != -0x40800000)) &&
       (*(float *)(param_1 + 0xa4) < *param_2 - *(float *)(param_1 + 0xe0))) {
      FUN_00512040();
    }
    FUN_00511fb0();
    FUN_00511700(param_2);
    if ((*(int *)(param_1 + 0xc0) != 0) && (*(int *)(*(int *)(param_1 + 0xc0) + 8) != 0)) {
      if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 0x6c);
      }
      FUN_004e9040(iVar1 + 0x84);
      if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 0x6c);
      }
      puVar3 = (undefined4 *)(iVar1 + 0x60);
      puVar4 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0xc0) + 8) + 0x124);
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      FUN_004a0380(param_2);
    }
    if ((*(int *)(param_1 + 0xc4) != 0) && (*(int *)(*(int *)(param_1 + 0xc4) + 8) != 0)) {
      FUN_004a0380(param_2);
    }
    if ((*(int *)(param_1 + 200) != 0) && (*(int *)(*(int *)(param_1 + 200) + 8) != 0)) {
      FUN_004a0380(param_2);
    }
    if ((*(int *)(param_1 + 0xcc) != 0) && (*(int *)(*(int *)(param_1 + 0xcc) + 8) != 0)) {
      FUN_004a0380(param_2);
    }
    FUN_004a2c90(param_2);
    if (*(int *)(param_1 + 0x2c) != 0) {
      FUN_0049faf0(param_1);
    }
  }
  return;
}


